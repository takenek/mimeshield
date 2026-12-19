MIME Shield 1.0.4 adds the user interface in every language of Roundcube 1.7 and raises the
supported Roundcube minimum to the current security release.

- Translations: European Portuguese (`pt_PT`), contributed by Jorge Lobo, and machine translations
  into 85 further languages of Roundcube 1.7. The machine translations were each checked by
  reviewers from two AI model families but not by native speakers, and their headers say so;
  corrections are welcome as pull requests. `tzl` (Talossan) has the lowest confidence.
- Supported Roundcube minimum is 1.7.7 (`min-version`, `diag`): 1.7.7 of 2026-11-23 fixes bypasses
  of the HTML sanitiser (washtml attribute allow-list, CSS scoping) and of the remote-content
  blocking, which the plugin relies on for decrypted mail; 1.7.6 fixed CSRF, SSRF and injection
  flaws. Composer refuses to install this release on an older Roundcube.
- `diag` warns for PHP below 8.2.37 / 8.3.38 / 8.4.29 / 8.5.14 (security releases of 2026-12-17)
  and knows the end of upstream support of OpenSSL 3.5, 4.0 and 4.1.
- A new test checks every localization file before it is included (only literal string
  assignments, the keys and placeholders of `en_US.inc`, no hidden or bidi control characters).
- SECURITY.md: security problems are reported through GitHub's private vulnerability reporting.

Upgrade: update Roundcube to 1.7.7 or later, replace the plugin files and run
`bin/mimeshield.sh diag`. No database migration and no configuration change is required. Not
re-run for this release: the E2E, browser UI and interoperability suites (see docs/TESTING.md).
Details: CHANGELOG.md.
