<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Czech localization (cs_CZ)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certifikáty S/MIME';
$labels['mykeystitle'] = 'Vaše certifikáty S/MIME a soukromé klíče';
$labels['contactcerts'] = 'Kontakty S/MIME';
$labels['contactcertstitle'] = 'Veřejné certifikáty S/MIME vašich korespondentů';
$labels['importtitle'] = 'Importovat certifikát';
$labels['importkey'] = 'Import certifikátu se soukromým klíčem';
$labels['importcert'] = 'Import veřejného certifikátu';
$labels['importkeyintro'] = 'Nahrajte soubor PKCS#12 (.p12/.pfx) nebo soubor PEM, který obsahuje váš certifikát a soukromý klíč.';
$labels['importcertintro'] = 'Nahrajte veřejný certifikát korespondenta (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Soubor s certifikátem';
$labels['certfile'] = 'Soubor s certifikátem';
$labels['p12password'] = 'Heslo k souboru';
$labels['passwordnotstored'] = 'Heslo se nyní použije pouze k otevření souboru. Nikdy se neukládá.';
$labels['maxsize'] = 'Maximální velikost souboru: $size';
$labels['import'] = 'Importovat';
$labels['keyprops'] = 'Podrobnosti certifikátu';
$labels['certprops'] = 'Podrobnosti certifikátu';
$labels['keystorednotice'] = 'Váš soukromý klíč je na serveru uložen v zašifrované podobě a používá se pouze na serveru k podepisování a dešifrování zpráv. Nikdy se neodesílá do vašeho prohlížeče a nelze jej exportovat.';
$labels['exportpublic'] = 'Stáhnout veřejný certifikát';
$labels['deletekey'] = 'Smazat certifikát a soukromý klíč';
$labels['deletecert'] = 'Smazat certifikát';
$labels['signidentities'] = 'Používat k podepisování zpráv odesílaných z identit';
$labels['signidentitieshint'] = 'Vybrat lze pouze identity, jejichž e-mailová adresa je obsažena v tomto certifikátu.';
$labels['savebindings'] = 'Uložit';
$labels['unsavedchanges'] = 'Změny ještě nebyly uloženy.';
$labels['unsavedhint'] = 'Pokud je nastavení správné, klikněte na Uložit.';
$labels['bind_notusable'] = '(platnost certifikátu vypršela, certifikát ještě není platný nebo jej nelze použít k podepisování)';
$labels['bind_wrongaddress'] = '(adresa není v certifikátu)';
$labels['preferredcert'] = 'Certifikát používaný k šifrování';
$labels['makepreferred'] = 'Použít tento certifikát';
$labels['certsforaddress'] = 'Počet certifikátů uložených pro tuto adresu: $n';
$labels['nokeys'] = 'Zatím nebyly importovány žádné certifikáty';
$labels['nocerts'] = 'Zatím nejsou uloženy žádné certifikáty kontaktů';
$labels['error'] = 'Chyba';
$labels['replacetitle'] = 'Změna certifikátu';
$labels['replacebutton'] = 'Uložit nový certifikát';
$labels['oldfingerprint'] = 'Uložený certifikát (SHA-256)';
$labels['newfingerprint'] = 'Nový certifikát (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Ve výchozím stavu podepisovat všechny zprávy pomocí S/MIME';
$labels['prefencryptdefault'] = 'Ve výchozím stavu šifrovat všechny zprávy pomocí S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Vydavatel';
$labels['emailaddress'] = 'E-mailová adresa';
$labels['serial'] = 'Sériové číslo';
$labels['fingerprint'] = 'Otisk SHA-256';
$labels['validfrom'] = 'Platný od';
$labels['validuntil'] = 'Platný do';
$labels['keyusage'] = 'Použití klíče';
$labels['extkeyusage'] = 'Rozšířené použití klíče';
$labels['keyalgorithm'] = 'Algoritmus klíče';
$labels['signaturealg'] = 'Algoritmus podpisu';
$labels['chainstatus'] = 'Stav řetězce';
$labels['chain'] = 'Řetězec certifikátů';
$labels['usage'] = 'Možné použití';
$labels['usage_sign'] = 'podepisování';
$labels['usage_encrypt'] = 'šifrování';
$labels['trust'] = 'Důvěryhodnost';
$labels['source'] = 'Zdroj';
$labels['added'] = 'Přidáno';
$labels['digest'] = 'Hashovací algoritmus';
$labels['signingtime'] = 'Čas podpisu (udávaný podepisujícím)';
$labels['notrestricted'] = 'bez omezení';
$labels['legacyemailshort'] = 'zastaralé: pouze emailAddress v subjektu';
$labels['certdetails'] = 'Podrobnosti certifikátu';
$labels['savesendercert'] = 'Uložit certifikát odesílatele do kontaktů S/MIME';

$labels['badge_valid'] = 'platný';
$labels['badge_expired'] = 'vypršelý';
$labels['badge_notyet'] = 'dosud neplatný';
$labels['badge_signing'] = 'podepisování';
$labels['badge_preferred'] = 'preferovaný';
$labels['trust_verified'] = 'řetězec ověřen';
$labels['trust_untrusted'] = 'nedůvěryhodný vydavatel';
$labels['trust_observed'] = 'zaznamenaný (neověřený)';
$labels['source_import'] = 'vámi importovaný';
$labels['source_message'] = 'uložený z podepsané zprávy';

$labels['chainstatus_trusted'] = 'Důvěryhodný (řetězec vede k nakonfigurované kotvě důvěry)';
$labels['chainstatus_untrusted_root'] = 'Nedůvěryhodný kořenový certifikát';
$labels['chainstatus_incomplete'] = 'Neúplný řetězec (neznámý vydavatel)';
$labels['chainstatus_expired'] = 'Platnost certifikátu v řetězci vypršela';
$labels['chainstatus_not_yet_valid'] = 'Certifikát v řetězci ještě není platný';
$labels['chainstatus_bad_purpose'] = 'Řetězec není platný pro S/MIME';
$labels['chainstatus_no_trust_store'] = 'Není nakonfigurováno úložiště důvěryhodných certifikátů';
$labels['chainwarn_untrusted_root'] = 'Certifikát vydala certifikační autorita, které tento server nedůvěřuje.';
$labels['chainwarn_incomplete'] = 'Vydavatel tohoto certifikátu je neznámý, řetězec nelze sestavit.';
$labels['chainwarn_expired'] = 'Platnost certifikátu v řetězci vypršela.';
$labels['chainwarn_not_yet_valid'] = 'Certifikát v řetězci ještě není platný.';
$labels['chainwarn_bad_purpose'] = 'Řetězec certifikátů není platný pro ochranu e-mailu.';
$labels['chainwarn_no_trust_store'] = 'Na tomto serveru není nakonfigurováno úložiště důvěryhodných certifikátů CA; certifikáty nelze ověřit.';

// compose
$labels['smimeoptions'] = 'Možnosti S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Podepsat S/MIME';
$labels['encrypt'] = 'Šifrovat S/MIME';
$labels['status'] = 'Stav S/MIME';
$labels['nocertificate'] = 'pro tuto identitu chybí certifikát';
$labels['id_nocert'] = 'pro tuto identitu chybí certifikát';
$labels['id_mismatch'] = 'certifikát neobsahuje tuto adresu';
$labels['id_expired'] = 'platnost certifikátu vypršela dne $date';
$labels['id_notyet'] = 'certifikát není platný před $date';
$labels['id_usage'] = 'certifikát nelze použít k podepisování';
$labels['expiresat'] = 'platný do $date';
$labels['certvalid'] = 'certifikát je platný';
$labels['signingcert'] = 'Certifikát:';
$labels['recipientsstatus'] = 'Certifikáty příjemců:';
$labels['recipient_ok'] = 'certifikát je k dispozici';
$labels['recipient_untrusted'] = 'certifikát je k dispozici, vydavatel není důvěryhodný';
$labels['recipient_missing'] = 'žádný certifikát';
$labels['recipient_expired'] = 'platnost certifikátu vypršela';
$labels['recipient_invalid'] = 'certifikát nelze použít';
$labels['recipient_checking'] = 'kontroluji...';
$labels['recipient_revocationunknown'] = 'certifikát je k dispozici, stav odvolání se nepodařilo zkontrolovat';
$labels['missingtitle'] = 'Chybějící certifikáty příjemců';
$labels['missingintro'] = 'Zprávu nelze pro tyto příjemce zašifrovat:';
$labels['sendwithoutencrypt'] = 'Zpráva NEBYLA odeslána. Můžete akci zrušit a importovat chybějící certifikáty, nebo zprávu vědomě odeslat bez šifrování.';
$labels['encryptlocked'] = 'Správce vyžaduje šifrování: zprávu lze odeslat pouze zašifrovanou.';
$labels['decryptedwarning'] = 'Citovaný nebo přeposílaný obsah pochází ze ZAŠIFROVANÉ zprávy: odesláním bez šifrování jej zpřístupníte jako nešifrovaný text.';
$labels['sendunencrypted'] = 'Odeslat bez šifrování';
$labels['cancel'] = 'Zrušit';
$labels['bccwarning'] = 'Ostatní příjemci budou moci ze zašifrované zprávy zjistit, kdo je uveden ve skryté kopii.';
$labels['forceencryptwarning'] = 'Původní zpráva byla zašifrovaná. Odesláním bez šifrování prozradíte citovaný obsah.';
$labels['signdisabledidentity'] = 'Vybraná identita nemá použitelný certifikát S/MIME – podepisování bylo vypnuto.';
$labels['enigmaconflict'] = 'PGP (Enigma) a S/MIME nelze použít pro tutéž zprávu.';
$labels['confirmdeletekey'] = 'Smazat tento certifikát A jeho soukromý klíč? Zprávy zašifrované pro tento certifikát (včetně starých zpráv) již nebude možné dešifrovat. Tuto akci nelze vrátit zpět.';
$labels['confirmdeletecert'] = 'Smazat tento certifikát kontaktu?';
$labels['confirmreplace'] = 'Pro tuto adresu již máte jiný certifikát. Uložit nový certifikát a od této chvíle jej používat?';
$labels['fingerprintold'] = 'Uložený certifikát (SHA-256):';
$labels['fingerprintnew'] = 'Nový certifikát (SHA-256):';
$labels['confirmuntrusted'] = 'Tento certifikát NEBYL vydán důvěryhodnou certifikační autoritou. Před uložením porovnejte jeho otisk s otiskem, který vám sdělí odesílatel (např. telefonicky): zprávy na tuto adresu budou šifrovány pro tento certifikát.';
$labels['saving'] = 'Ukládám...';
$labels['loading'] = 'Načítám...';
$labels['importkey'] = 'Import certifikátu se soukromým klíčem';
$labels['importcert'] = 'Import veřejného certifikátu';

// message view status
$labels['severity_ok'] = 'V pořádku';
$labels['severity_warning'] = 'Varování';
$labels['severity_error'] = 'Chyba';
$labels['badge_ok'] = 'S/MIME: podpis ověřen (podrobnosti níže)';
$labels['badge_ok_enc'] = 'S/MIME: dešifrováno, podpis ověřen (podrobnosti níže)';
$labels['badge_warning'] = 'S/MIME: zkontrolujte podrobnosti níže';
$labels['badge_error'] = 'S/MIME: problém – viz podrobnosti níže';
$labels['badge_partial'] = 'S/MIME: chráněna je pouze část této zprávy';
$labels['badge_none'] = 'Nepodepsáno pomocí S/MIME';
$labels['status_sig_ok'] = 'Podpis S/MIME je platný. Certifikát je důvěryhodný. Adresa odesílatele odpovídá.';
$labels['badge_norevocation'] = 'S/MIME: podpis ověřen; odvolání nezkontrolováno';
$labels['status_sig_norevocation'] = 'Podpis S/MIME je platný. Certifikát je důvěryhodný. Adresa odesílatele odpovídá. Odvolání certifikátu nebylo zkontrolováno.';
$labels['status_sig_norevocation_enc'] = 'Zašifrovaná zpráva. Podpis S/MIME je platný, certifikát je důvěryhodný, adresa odesílatele odpovídá. Odvolání certifikátu nebylo zkontrolováno.';
$labels['status_sig_ok_enc'] = 'Zašifrovaná zpráva. Podpis S/MIME je platný, certifikát je důvěryhodný, adresa odesílatele odpovídá.';
$labels['status_sig_untrusted'] = 'Podpis je kryptograficky platný, ale důvěryhodnost řetězce certifikátů nelze potvrdit.';
$labels['status_sig_untrusted_enc'] = 'Zašifrovaná zpráva. Podpis je kryptograficky platný, ale důvěryhodnost řetězce certifikátů nelze potvrdit.';
$labels['status_sig_expired'] = 'Podpis je platný, ale platnost certifikátu vypršela.';
$labels['status_sig_expired_enc'] = 'Zašifrovaná zpráva. Podpis je platný, ale platnost certifikátu vypršela.';
$labels['status_sig_notyet'] = 'Podpis je platný, ale certifikát ještě není platný.';
$labels['status_sig_notyet_enc'] = 'Zašifrovaná zpráva. Podpis je platný, ale certifikát ještě není platný.';
$labels['status_sig_warning'] = 'Podpis je kryptograficky platný, ale s varováními.';
$labels['status_sig_warning_enc'] = 'Zašifrovaná zpráva. Podpis je kryptograficky platný, ale s varováními.';
$labels['status_sig_invalid'] = 'Podpis S/MIME je neplatný nebo byla zpráva změněna.';
$labels['status_sig_invalid_enc'] = 'Zašifrovaná zpráva. Podpis S/MIME je neplatný nebo byla zpráva změněna.';
$labels['status_sig_mismatch'] = 'Podpisový certifikát neodpovídá adrese odesílatele.';
$labels['status_sig_mismatch_enc'] = 'Zašifrovaná zpráva. Podpisový certifikát neodpovídá adrese odesílatele.';
$labels['status_sig_revoked'] = 'Podpisový certifikát byl odvolán.';
$labels['status_sig_revoked_enc'] = 'Zašifrovaná zpráva. Podpisový certifikát byl odvolán.';
$labels['status_sig_badcert'] = 'Podpisový certifikát není platný pro podepisování e-mailů.';
$labels['status_sig_badcert_enc'] = 'Zašifrovaná zpráva. Podpisový certifikát není platný pro podepisování e-mailů.';
$labels['status_encrypted'] = 'Tato zpráva byla zašifrována pomocí S/MIME a byla dešifrována.';
$labels['status_decrypt_failed'] = 'Tato zpráva je zašifrována pomocí S/MIME a nepodařilo se ji dešifrovat.';
$labels['status_encrypted_nested'] = 'Tato zpráva obsahuje zašifrovanou část, která nebyla dešifrována.';

$labels['sig_cryptovalid'] = 'Podpis je kryptograficky platný (obsah nebyl změněn).';
$labels['sig_modified'] = 'Podpis neodpovídá obsahu: zpráva byla po podepsání změněna.';
$labels['sig_unsupported'] = 'Podpis používá nepodporovaný algoritmus.';
$labels['sig_nosigner'] = 'Certifikát podepisujícího není ve zprávě obsažen.';
$labels['sig_malformed'] = 'Struktura S/MIME je poškozená.';
$labels['sig_notverifiable'] = 'Podepsanou část se nepodařilo ověřit (je vnořená do jiného obsahu).';
$labels['sig_toomany'] = 'Tato zpráva obsahuje příliš mnoho podpisů; tento podpis nebyl ověřen.';
$labels['sig_multiplesigners'] = 'Počet podpisů ve zprávě: $count; zde se vyhodnocuje pouze první z nich.';
$labels['enc_weakcipher'] = 'Algoritmus $cipher použitý k zašifrování obsahu je zastaralý.';
$labels['sig_forbiddendigest'] = 'Podpis používá nebezpečný hashovací algoritmus $digest, a proto nebyl přijat.';
$labels['sig_weakdigest'] = 'Podpis používá zastaralý hashovací algoritmus $digest.';
$labels['sig_digestunverified'] = 'Algoritmus podpisu se nepodařilo zkontrolovat vůči nastaveným pravidlům.';
$labels['sig_partial'] = 'Podepsána je pouze část této zprávy; ostatní části nejsou chráněny.';
$labels['sig_canonicalized'] = 'Konce řádků zprávy byly během přenosu převedeny (podle kanonického tvaru S/MIME je to přípustné).';
$labels['chain_trusted'] = 'Certifikát vydala důvěryhodná certifikační autorita ($issuer).';
$labels['chain_untrusted'] = 'Tento server vydavateli ($issuer) nedůvěřuje.';
$labels['chain_incomplete'] = 'Řetězec certifikátů nelze sestavit (vydavatel $issuer je neznámý).';
$labels['chain_expiredpath'] = 'Platnost certifikátu v řetězci vypršela.';
$labels['chain_notyetpath'] = 'Certifikát v řetězci ještě není platný.';
$labels['chain_badpurpose'] = 'Řetězec certifikátů není platný pro ochranu e-mailu.';
$labels['chain_notruststore'] = 'Není nakonfigurováno úložiště důvěryhodných certifikátů CA – řetězec nebyl zkontrolován.';
$labels['cert_expired'] = 'Platnost certifikátu vypršela dne $date.';
$labels['cert_expired_signedwhilevalid'] = 'Platnost certifikátu vypršela dne $date (čas podpisu udávaný podepisujícím: $signed, kdy byl certifikát ještě platný).';
$labels['cert_notyetvalid'] = 'Certifikát není platný před $date.';
$labels['cert_badpurpose'] = 'Certifikát nepovoluje podepisování e-mailů (použití klíče / rozšířené použití klíče).';
$labels['cert_smallkey'] = 'Certifikát používá slabý klíč RSA o délce $bits bitů.';
$labels['identity_match'] = 'Adresa odesílatele odpovídá certifikátu ($email).';
$labels['identity_senderonly'] = 'Adresa v hlavičce From neodpovídá certifikátu ($email); odpovídá pouze hlavička Sender.';
$labels['identity_mismatch'] = 'Certifikát ($email) NEODPOVÍDÁ adrese odesílatele ($from).';
$labels['identity_noemail'] = 'Certifikát neobsahuje žádnou e-mailovou adresu: odesílatele nelze potvrdit.';
$labels['identity_nofrom'] = 'Adresu odesílatele se nepodařilo zjistit.';
$labels['identity_legacyemail'] = 'E-mailová adresa je převzata ze zastaralého pole emailAddress v subjektu.';
$labels['revocation_good'] = 'Stav odvolání: neodvolán (CRL zkontrolován).';
$labels['revocation_revoked'] = 'Stav odvolání: ODVOLÁN dne $date ($reason).';
$labels['revocation_unknown'] = 'Stav odvolání: neznámý (nepodařilo se zkontrolovat).';
$labels['revocation_notchecked'] = 'Stav odvolání: nezkontrolováno.';
$labels['enc_decrypted'] = 'Dešifrováno ($cipher).';
$labels['enc_notsigned'] = 'Zpráva není podepsána: odesílatele nelze ověřit.';
$labels['enc_unauthenticated'] = 'Šifrování nechrání integritu a zpráva nemá platný podpis: obsah mohl být pozměněn.';
$labels['enc_notdecrypted'] = 'Zašifrované části uvnitř přeposlaného nebo smíšeného obsahu se automaticky nedešifrují.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield není nainstalován úplně (chybí schéma databáze). Kontaktujte prosím správce.';
$messages['protectionunavailable'] = 'Tato zpráva vyžaduje ochranu S/MIME, ale MIME Shield není k dispozici (schéma databáze chybí nebo je zastaralé). Zpráva nebyla odeslána. Kontaktujte prosím správce.';
$messages['ratelimited'] = 'Příliš mnoho pokusů. Počkejte prosím několik minut a zkuste to znovu.';
$messages['keystoreunavailable'] = 'Úložiště klíčů S/MIME není na tomto serveru nakonfigurováno (chybí hlavní klíč). Kontaktujte prosím správce.';
$messages['keystorecorrupt'] = 'Uložený soukromý klíč se nepodařilo odemknout (kontrola integrity selhala). Kontaktujte prosím správce.';
$messages['internalerror'] = 'Operace S/MIME selhala. Zpráva nebyla odeslána.';
$messages['tempdirunavailable'] = 'S/MIME není k dispozici: dočasný adresář serveru nelze použít. Zpráva nebyla odeslána ani zpracována. Požádejte prosím správce o opravu dočasného adresáře.';
$messages['dberror'] = 'Chyba databáze.';
$messages['notfound'] = 'Položka nebyla nalezena.';
$messages['notloggedin'] = 'Platnost relace vypršela.';
$messages['invalidrequest'] = 'Neplatný požadavek.';
$messages['keyimported'] = 'Certifikát a soukromý klíč byly importovány.';
$messages['keyimportedbound'] = 'Certifikát a soukromý klíč byly importovány. Certifikát byl automaticky přiřazen k odpovídající identitě.';
$messages['keyimportedboundmulti'] = 'Certifikát a soukromý klíč byly importovány. Certifikát byl automaticky přiřazen k odpovídajícím identitám.';
$messages['keydeleted'] = 'Certifikát a soukromý klíč byly smazány.';
$messages['keyexists'] = 'Tento certifikát již byl importován.';
$messages['certimported'] = 'Certifikát byl importován.';
$messages['certimporteduntrusted'] = 'Certifikát byl uložen, ale tento server jeho vydavateli nedůvěřuje.';
$messages['certupdated'] = 'Řetězec certifikátů byl aktualizován.';
$messages['certdeleted'] = 'Certifikát byl smazán.';
$messages['certexists'] = 'Tento certifikát je již uložen.';
$messages['certsaved'] = 'Certifikát odesílatele byl uložen.';
$messages['bindingssaved'] = 'Přiřazení certifikátu k identitám bylo uloženo.';
$messages['preferredsaved'] = 'Uloženo.';
$messages['fingerprintchanged'] = 'VAROVÁNÍ: pro tuto adresu již máte jiný certifikát. Otisk certifikátu se změnil. Před uložením se ujistěte, že nový certifikát skutečně patří vašemu korespondentovi.';
$messages['badpassword'] = 'Nesprávné heslo k souboru s certifikátem.';
$messages['p12legacy'] = 'Tento soubor PKCS#12 používá zastaralý šifrovací algoritmus (RC2, typický pro export ve Windows s volbou „TripleDES-SHA1“), který není podporován. Exportujte certifikát znovu se šifrováním „AES256-SHA256“ (průvodce exportem certifikátu ve Windows) nebo jej převeďte: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Soubor není platný soubor PKCS#12.';
$messages['p12nokey'] = 'Soubor neobsahuje soukromý klíč.';
$messages['importnocert'] = 'Soubor neobsahuje certifikát k soukromému klíči.';
$messages['keymismatch'] = 'Certifikát neodpovídá soukromému klíči.';
$messages['keyinvalid'] = 'Soukromý klíč se nepodařilo načíst.';
$messages['keytooweak'] = 'Soukromý klíč je příliš slabý ($bits bitů).';
$messages['keyunsupported'] = 'Nepodporovaný typ klíče.';
$messages['certinvalid'] = 'Certifikát se nepodařilo načíst.';
$messages['certnoemail'] = 'Certifikát neobsahuje žádnou e-mailovou adresu.';
$messages['certnoentity'] = 'Soubor obsahuje pouze certifikáty CA. Import certifikátů CA je vyhrazen správci.';
$messages['certnotsmime'] = 'Certifikát nelze použít pro S/MIME.';
$messages['publiccontainskey'] = 'Soubor obsahuje soukromý klíč. Vlastní certifikát importujte v sekci „Certifikáty S/MIME“.';
$messages['importempty'] = 'Nebyl nahrán žádný soubor.';
$messages['importtoolarge'] = 'Soubor je příliš velký.';
$messages['importtoomany'] = 'Soubor obsahuje příliš mnoho certifikátů.';
$messages['importbadtype'] = 'Nepodporovaný typ souboru.';
$messages['toomanykeys'] = 'Bylo dosaženo maximálního počtu certifikátů ($max).';
$messages['toomanycerts'] = 'Bylo dosaženo maximálního počtu certifikátů kontaktů ($max).';
$messages['warn_cannotsign'] = 'Tento certifikát nelze použít k podepisování.';
$messages['warn_cannotencrypt'] = 'Tento certifikát nelze použít k šifrování.';
$messages['warn_expired'] = 'Platnost tohoto certifikátu vypršela. Zůstává uložen k dešifrování starších zpráv, ale nelze jej použít k podepisování.';
$messages['warn_notyetvalid'] = 'Tento certifikát ještě není platný.';
$messages['warn_noemail'] = 'Tento certifikát neobsahuje žádnou e-mailovou adresu a nelze jej přiřadit k identitě.';
$messages['savecertrefused'] = 'Certifikát lze uložit pouze ze zprávy s platným podpisem, který odpovídá odesílateli.';
// sending
$messages['signnocert'] = 'K identitě $email není přiřazen žádný certifikát S/MIME. Zpráva nebyla odeslána.';
$messages['signaddressmismatch'] = 'Certifikát S/MIME neobsahuje adresu $email. Zpráva nebyla odeslána.';
$messages['signcertexpired'] = 'Platnost vašeho certifikátu S/MIME vypršela dne $date. Zpráva nebyla odeslána.';
$messages['signcertnotyet'] = 'Váš certifikát S/MIME není platný před $date. Zpráva nebyla odeslána.';
$messages['signcertusage'] = 'Váš certifikát nelze použít k podepisování. Zpráva nebyla odeslána.';
$messages['signnoidentity'] = 'S/MIME vyžaduje odesílání z některé z vašich identit. Zpráva nebyla odeslána.';
$messages['fromidentitymismatch'] = 'Adresa odesílatele (From) neodpovídá vybrané identitě. Zpráva nebyla odeslána.';
$messages['signfailed'] = 'Podepisování selhalo. Zpráva nebyla odeslána.';
$messages['encryptfailed'] = 'Šifrování selhalo. Zpráva nebyla odeslána.';
$messages['encryptmissingcerts'] = 'Chybí platný certifikát pro příjemce: $emails. Zpráva NEBYLA odeslána.';
$messages['encryptnoself'] = 'Zašifrovaná zpráva určená pouze příjemcům ve skryté kopii vyžaduje váš vlastní šifrovací certifikát. Zpráva nebyla odeslána.';
$messages['norecipients'] = 'Žádní příjemci.';
$messages['toomanyrecipients'] = 'Příliš mnoho příjemců pro šifrování S/MIME (maximálně $max).';
$messages['messagetoolarge'] = 'Zpráva je pro zpracování S/MIME příliš velká.';
$messages['draftnoselfcert'] = 'Rozepsanou zprávu se nepodařilo uložit zašifrovanou: pro tuto identitu nemáte vlastní šifrovací certifikát. Vypněte „Šifrovat S/MIME“ nebo importujte svůj certifikát.';
$messages['signingdisabled'] = 'Správce zakázal podepisování S/MIME.';
$messages['encryptiondisabled'] = 'Správce zakázal šifrování S/MIME.';
$messages['decryptedplaintext'] = 'Tato zpráva zahrnuje obsah zašifrované zprávy a musí být odeslána (a uložena) v zašifrované podobě.';
$labels['decryptedreplywarning'] = 'Tato zpráva zahrnuje dešifrovaný obsah. Samotné šifrování neověřuje původního odesílatele tohoto obsahu. Než budete sdílet citovaný nebo přeposílaný obsah, ověřte původní podpis a všechny příjemce, a to i v zašifrované odpovědi.';
$messages['conflictotherplugin'] = 'Zprávu již zpracoval jiný šifrovací plugin. Zpráva nebyla odeslána.';
$messages['bccsendfailed'] = 'Doručení samostatně zašifrované skryté kopie selhalo. Zpráva nebyla odeslána ostatním příjemcům, ale skryté kopie doručené před selháním již mohly dorazit – před opětovným odesláním to ověřte.';
$messages['bccmainsendfailed'] = 'Samostatně zašifrované skryté kopie byly doručeny, ale odeslání ostatním příjemcům selhalo. Neodesílejte zprávu znovu příjemcům ve skryté kopii – již ji mají.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Tuto zprávu nelze dešifrovat žádným z vašich soukromých klíčů.';
$messages['decrypt_nokeys'] = 'Na tomto serveru nemáte žádný soukromý klíč S/MIME. Importujte svůj certifikát (Nastavení > Certifikáty S/MIME).';
$messages['decrypt_failed'] = 'Dešifrování selhalo.';
$messages['unsupportedalgorithm'] = 'Zpráva používá nepodporovaný (nebo zakázaný zastaralý) algoritmus.';
$messages['unsupportedcompressed'] = 'Komprimovaný obsah S/MIME není podporován.';
$messages['malformed'] = 'Struktura S/MIME je poškozená.';
$messages['revocationunavailable'] = 'Informace o odvolání nejsou k dispozici.';
