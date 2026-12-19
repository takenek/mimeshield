<?php

declare(strict_types=1);

namespace MimeShield\Tests\Unit;

use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;

/**
 * Roundcube includes localization/<lang>.inc as PHP code for every request in that language
 * (rcube::read_localization_file()), so a translation must contain nothing but literal string
 * assignments. Roundcube loads en_US.inc first and merges the user's language over it: every file
 * must have exactly the keys of en_US.inc (a missing key silently shows English, an extra key is
 * dead text) and keep the placeholders of each entry ($size, $email, ...), which the plugin fills in.
 *
 * @license GPL-3.0-or-later
 */
final class LocalizationFilesTest extends TestCase
{
    private const PLACEHOLDER = '/\$[a-z_]+/';
    private const FORBIDDEN_CHARS = '/[\x00-\x08\x0B-\x1F\x7F\x{80}-\x{9F}\x{180E}\x{200B}\x{2028}\x{2029}\x{202A}-\x{202E}\x{2060}\x{2066}-\x{2069}\x{FEFF}\x{E0000}-\x{E007F}]/u';

    private static function dir(): string
    {
        return dirname(__DIR__, 2) . '/localization';
    }

    /** @return array<string, array{string}> */
    public static function files(): array
    {
        $out = [];
        foreach (glob(self::dir() . '/*.inc') ?: [] as $file) {
            $out[basename($file, '.inc')] = [$file];
        }
        return $out;
    }

    public function testEnglishAndTheMaintainedTranslationsArePresent(): void
    {
        $files = self::files();
        self::assertArrayHasKey('en_US', $files);
        self::assertArrayHasKey('pl_PL', $files);
        foreach (array_keys($files) as $lang) {
            self::assertMatchesRegularExpression('/^[a-z]{2,3}(_[A-Z]{2}|_[0-9]{3})?$/', (string) $lang, 'file name must be a Roundcube language code');
        }
    }

    #[DataProvider('files')]
    public function testFileContainsOnlyLiteralStringAssignments(string $file): void
    {
        self::assertLiteralAssignmentsOnly($file);
    }

    #[DataProvider('files')]
    public function testFileHasTheKeysAndPlaceholdersOfEnglish(string $file): void
    {
        [$enLabels, $enMessages] = self::load(self::dir() . '/en_US.inc');
        [$labels, $messages] = self::load($file);

        foreach (['labels' => [$enLabels, $labels], 'messages' => [$enMessages, $messages]] as $kind => [$en, $tr]) {
            $missing = array_diff(array_keys($en), array_keys($tr));
            $extra = array_diff(array_keys($tr), array_keys($en));
            self::assertSame([], array_values($missing), basename($file) . ": \${$kind} keys missing");
            self::assertSame([], array_values($extra), basename($file) . ": \${$kind} keys not in en_US.inc");
            foreach ($en as $key => $english) {
                $value = $tr[$key];
                self::assertNotSame('', trim($value), basename($file) . ": \${$kind}['{$key}'] is empty");
                self::assertSame(self::placeholders($english), self::placeholders($value), basename($file) . ": \${$kind}['{$key}'] placeholders differ from en_US.inc");
            }
        }
    }

    /**
     * Token-level check: an opening tag, then only `$labels = [];`, `$messages = [];` and
     * `$labels['key'] = '...';` / `$messages['key'] = '...';` statements with single-quoted
     * literals, plus whitespace and comments. No closing tag, no inline HTML, nothing else.
     */
    private static function assertLiteralAssignmentsOnly(string $file): void
    {
        $name = basename($file);
        $code = (string) file_get_contents($file);
        self::assertTrue(mb_check_encoding($code, 'UTF-8'), $name . ' must be UTF-8');
        self::assertStringStartsWith("<?php\n", $code, $name . ' must start with <?php');
        // The whole file, header and comments included. ZWNJ/ZWJ (U+200C/U+200D) are allowed because
        // Persian, Sinhala and other scripts need them; LRM/RLM are marks, not embeddings or overrides.
        self::assertDoesNotMatchRegularExpression(self::FORBIDDEN_CHARS, str_replace("\n", '', $code), $name . ' contains a control character, a zero-width space, a word joiner, a tag character or a bidi embedding, override or isolate');

        $tokens = [];
        foreach (token_get_all($code) as $t) {
            if (is_array($t) && in_array($t[0], [T_WHITESPACE, T_COMMENT, T_DOC_COMMENT], true)) {
                continue;
            }
            $tokens[] = is_array($t) ? [$t[0], $t[1]] : [0, $t];
        }
        self::assertSame(T_OPEN_TAG, $tokens[0][0] ?? null, $name . ': opening tag');

        $isVar = static fn (array $t): bool => $t[0] === T_VARIABLE && in_array($t[1], ['$labels', '$messages'], true);
        $isLiteral = static fn (array $t): bool => $t[0] === T_CONSTANT_ENCAPSED_STRING && str_starts_with($t[1], "'");
        $is = static fn (array $t, string $s): bool => $t[0] === 0 && $t[1] === $s;

        $i = 1;
        $n = count($tokens);
        $statements = 0;
        while ($i < $n) {
            $s = array_slice($tokens, $i, 7);
            if (count($s) >= 5 && $isVar($s[0]) && $is($s[1], '=') && $is($s[2], '[') && $is($s[3], ']') && $is($s[4], ';')) {
                $i += 5;
            } elseif (count($s) === 7 && $isVar($s[0]) && $is($s[1], '[') && $isLiteral($s[2]) && $is($s[3], ']')
                && $is($s[4], '=') && $isLiteral($s[5]) && $is($s[6], ';')) {
                $i += 7;
            } else {
                self::fail($name . ': unexpected PHP near token ' . $i . ': ' . implode(' ', array_column($s, 1)));
            }
            $statements++;
        }
        self::assertGreaterThan(2, $statements, $name . ' has no entries');
    }

    /** @return array{array<string, string>, array<string, string>} */
    private static function load(string $file): array
    {
        self::assertLiteralAssignmentsOnly($file); // never include a file that could run code
        $labels = [];
        $messages = [];
        include $file;
        /** @var array<string, string> $labels */
        /** @var array<string, string> $messages */
        return [$labels, $messages];
    }

    /** @return list<string> */
    private static function placeholders(string $text): array
    {
        preg_match_all(self::PLACEHOLDER, $text, $m);
        $out = $m[0];
        sort($out);
        return $out;
    }
}
