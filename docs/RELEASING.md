# MIME Shield – Releasing

Release process decided in the security audit (audit I-05 decision 2026-10-03): releases are
signed annotated Git tags built by a green CI run, distributed through Packagist, and installed by
version constraint. `dev-main` is for development only.

## 1. Checklist

> **Public Packagist precondition (first publication only):** `packagist.org` indexes public
> packages from a public VCS URL. Before the initial submission, make the GitHub repository public.
> If the repository must remain private, use Private Packagist instead. After initial setup, confirm
> that Packagist reports the package as **auto-updated** so later tags are synchronized automatically.

1. **CI is green** on `main` for the commit to be released (`.github/workflows/ci.yml`: PHPUnit on
   PHP 8.1–8.5 with the Roundcube library, `php -l`, `node --check`, PHPStan level 6). Run the
   release checks CI cannot run (E2E, browser UI, interop; see docs/TESTING.md) and record them there.
   Do not tag a release while the latest post-change E2E, browser UI or interoperability checks are still recorded as not run.
   Run `composer validate --strict` on the exact release commit before tagging (CI runs it too).
1a. **Platform security releases** (audit V-01, V-14): check <https://roundcube.net/news/> and the
   core CHANGELOG for the newest 1.7.x security release, and the PHP (<https://www.php.net/releases/>)
   and OpenSSL (<https://openssl-library.org/news/>) announcements. Update together:
   `Tool::MIN_SECURE_ROUNDCUBE` / `Tool::LATEST_KNOWN_ROUNDCUBE` and `composer.json`
   `extra.roundcube.min-version`, `Tool::PHP_MIN_PATCH`, `Tool::PHP_SECURITY_EOL`,
   `Tool::OPENSSL_SECURITY_EOL`, `Tool::CVE_2026_35189_FIXED`, README section 1 and SECURITY.md.
   Do not rely on `composer audit` for this: the Packagist advisory feed does not carry the Roundcube
   CVEs, and Roundcube is not a Composer dependency of the plugin. When a Roundcube release allows
   masterminds/html5 >= 2.12, remove `HTML5_ADVISORIES` and the two steps that use it from
   `.github/workflows/ci.yml` (its version check fails CI as soon as another version is resolved).
2. **CHANGELOG.md**: rename `## [Unreleased]` to `## [X.Y.Z] – YYYY-MM-DD` (semantic versioning;
   any security fix is at least a patch release), add a new empty `## [Unreleased]`, commit – in the
   same commit as the version in `mimeshield.php` (`'version' => 'X.Y.Z'`) and the version badge of
   the README, a file of the repository whose name carries the version:
   `curl -fsS -o .github/badges/packagist-vX.Y.Z.svg https://img.shields.io/badge/packagist-vX.Y.Z-007ec6.svg`,
   then the file name in the badge URL of README line 4. The README links committed files because
   GitHub's image proxy does not reliably fetch shields.io, and a new name per release because
   packagist.org shows README images through rawcdn.githack.com, which caches a URL for a year; the
   badges of earlier versions stay (the READMEs of earlier releases link them through `main`).
   `ReadmeBadgesTest` compares the badge with `mimeshield.php`.
3. **Signed annotated tag** on that commit:

   ```sh
   # GPG key
   git tag -s vX.Y.Z -m "MIME Shield X.Y.Z"
   # or an SSH signing key (Git >= 2.34)
   git config gpg.format ssh
   git config user.signingkey ~/.ssh/id_ed25519.pub
   git tag -s vX.Y.Z -m "MIME Shield X.Y.Z"
   ```

   Never use a lightweight or unsigned tag for a release.
4. **Verify** before publishing: `git tag -v vX.Y.Z` (for SSH signatures configure
   `gpg.ssh.allowedSignersFile`, see section 3).
5. **Push the tag**: `git push origin vX.Y.Z` (the commit must already be on `main`).
6. **GitHub release** from the tag (`gh release create vX.Y.Z --verify-tag --notes-file <notes>`),
   notes = the CHANGELOG section of the version.
7. **Packagist**:
   - **first publication only**: after the repository is public, submit
     `https://github.com/takenek/mimeshield` once at packagist.org and configure/confirm GitHub
     synchronization until the package page reports **"This package is auto-updated"**;
   - **every release**: check that version `X.Y.Z` appears at
     `packagist.org/packages/takenek/mimeshield` and resolves to the exact tag commit.
   Stable versions are immutable on Packagist, so never move or recreate a published release tag.

## 2. Installation by version

Administrators install a tagged release, never `dev-main`:

```sh
composer require "takenek/mimeshield:^X.Y"
```

`composer update` then stays within the major version; review CHANGELOG.md before upgrading.

## 3. Verifying a tag signature

```sh
git clone https://github.com/takenek/mimeshield && cd mimeshield
git tag -v vX.Y.Z          # GPG: import the maintainer's public key first
# SSH-signed tags: list the maintainer's public signing key in an allowed-signers file
echo "<maintainer e-mail> ssh-ed25519 AAAA..." > allowed_signers
git -c gpg.ssh.allowedSignersFile=allowed_signers tag -v vX.Y.Z
```

Obtain the maintainer's key from a channel independent of the repository (e.g. the key published
in the maintainer's GitHub profile, `https://github.com/<user>.gpg` / `.keys`), and compare the
tagged commit with the one Composer installed (`composer show takenek/mimeshield`, field "source").

## 4. Release archive contents

The archive GitHub and Packagist serve (`git archive`) honours `export-ignore` in `.gitattributes`:
the test suite (including the TEST-ONLY PKI), CI configuration (`.github/`), developer tooling
configuration and security audit working documents are not part of a release. Check with
`git archive vX.Y.Z | tar -t` before publishing.
