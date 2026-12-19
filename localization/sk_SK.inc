<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Slovak localization (sk_SK)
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
$labels['mykeystitle'] = 'Vaše certifikáty S/MIME a súkromné kľúče';
$labels['contactcerts'] = 'Kontakty S/MIME';
$labels['contactcertstitle'] = 'Verejné certifikáty S/MIME vašich korešpondentov';
$labels['importtitle'] = 'Importovať certifikát';
$labels['importkey'] = 'Import certifikátu so súkromným kľúčom';
$labels['importcert'] = 'Import verejného certifikátu';
$labels['importkeyintro'] = 'Nahrajte súbor PKCS#12 (.p12/.pfx) alebo súbor PEM, ktorý obsahuje váš certifikát a súkromný kľúč.';
$labels['importcertintro'] = 'Nahrajte verejný certifikát korešpondenta (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Súbor certifikátu';
$labels['certfile'] = 'Súbor certifikátu';
$labels['p12password'] = 'Heslo k súboru';
$labels['passwordnotstored'] = 'Heslo sa teraz použije iba na otvorenie súboru. Nikdy sa neukladá.';
$labels['maxsize'] = 'Maximálna veľkosť súboru: $size';
$labels['import'] = 'Importovať';
$labels['keyprops'] = 'Podrobnosti certifikátu';
$labels['certprops'] = 'Podrobnosti certifikátu';
$labels['keystorednotice'] = 'Váš súkromný kľúč je uložený na serveri v zašifrovanej podobe a používa sa iba na serveri na podpisovanie a dešifrovanie správ. Nikdy sa neodosiela do vášho prehliadača a nemožno ho exportovať.';
$labels['exportpublic'] = 'Stiahnuť verejný certifikát';
$labels['deletekey'] = 'Vymazať certifikát a súkromný kľúč';
$labels['deletecert'] = 'Vymazať certifikát';
$labels['signidentities'] = 'Používať na podpisovanie správ odosielaných z vybraných identít';
$labels['signidentitieshint'] = 'Vybrať možno iba identity, ktorých e-mailová adresa je uvedená v tomto certifikáte.';
$labels['savebindings'] = 'Uložiť';
$labels['unsavedchanges'] = 'Zmeny ešte neboli uložené.';
$labels['unsavedhint'] = 'Ak je nastavenie správne, kliknite na tlačidlo „Uložiť“.';
$labels['bind_notusable'] = '(platnosť certifikátu vypršala, ešte sa nezačala alebo certifikát nemožno použiť na podpisovanie)';
$labels['bind_wrongaddress'] = '(adresa nie je v certifikáte)';
$labels['preferredcert'] = 'Certifikát používaný na šifrovanie';
$labels['makepreferred'] = 'Použiť tento certifikát';
$labels['certsforaddress'] = 'Počet certifikátov uložených pre túto adresu: $n';
$labels['nokeys'] = 'Zatiaľ neboli naimportované žiadne certifikáty';
$labels['nocerts'] = 'Zatiaľ nie sú uložené žiadne certifikáty kontaktov';
$labels['error'] = 'Chyba';
$labels['replacetitle'] = 'Zmena certifikátu';
$labels['replacebutton'] = 'Uložiť nový certifikát';
$labels['oldfingerprint'] = 'Uložený certifikát (SHA-256)';
$labels['newfingerprint'] = 'Nový certifikát (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Predvolene podpisovať všetky správy pomocou S/MIME';
$labels['prefencryptdefault'] = 'Predvolene šifrovať všetky správy pomocou S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Vydavateľ';
$labels['emailaddress'] = 'E-mailová adresa';
$labels['serial'] = 'Sériové číslo';
$labels['fingerprint'] = 'Odtlačok SHA-256';
$labels['validfrom'] = 'Platný od';
$labels['validuntil'] = 'Platný do';
$labels['keyusage'] = 'Použitie kľúča';
$labels['extkeyusage'] = 'Rozšírené použitie kľúča';
$labels['keyalgorithm'] = 'Algoritmus kľúča';
$labels['signaturealg'] = 'Algoritmus podpisu';
$labels['chainstatus'] = 'Stav reťazca';
$labels['chain'] = 'Reťazec certifikátov';
$labels['usage'] = 'Použiteľný na';
$labels['usage_sign'] = 'podpisovanie';
$labels['usage_encrypt'] = 'šifrovanie';
$labels['trust'] = 'Dôveryhodnosť';
$labels['source'] = 'Zdroj';
$labels['added'] = 'Pridaný';
$labels['digest'] = 'Hašovací algoritmus';
$labels['signingtime'] = 'Čas podpisu (deklarovaný podpisujúcim)';
$labels['notrestricted'] = 'bez obmedzenia';
$labels['legacyemailshort'] = 'zastarané: iba emailAddress v subjekte';
$labels['certdetails'] = 'Podrobnosti certifikátu';
$labels['savesendercert'] = 'Uložiť certifikát odosielateľa do kontaktov S/MIME';

$labels['badge_valid'] = 'platný';
$labels['badge_expired'] = 'po platnosti';
$labels['badge_notyet'] = 'ešte neplatný';
$labels['badge_signing'] = 'podpisovanie';
$labels['badge_preferred'] = 'preferovaný';
$labels['trust_verified'] = 'reťazec overený';
$labels['trust_untrusted'] = 'nedôveryhodný vydavateľ';
$labels['trust_observed'] = 'zaznamenaný (neoverený)';
$labels['source_import'] = 'naimportovaný vami';
$labels['source_message'] = 'uložený z podpísanej správy';

$labels['chainstatus_trusted'] = 'Dôveryhodný (reťazec k nakonfigurovanej kotve dôvery)';
$labels['chainstatus_untrusted_root'] = 'Nedôveryhodný koreňový certifikát';
$labels['chainstatus_incomplete'] = 'Neúplný reťazec (neznámy vydavateľ)';
$labels['chainstatus_expired'] = 'Platnosť niektorého certifikátu v reťazci vypršala';
$labels['chainstatus_not_yet_valid'] = 'Niektorý certifikát v reťazci ešte nie je platný';
$labels['chainstatus_bad_purpose'] = 'Reťazec nie je platný pre S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nie je nakonfigurované úložisko dôveryhodných certifikátov';
$labels['chainwarn_untrusted_root'] = 'Certifikát vydala CA, ktorej tento server nedôveruje.';
$labels['chainwarn_incomplete'] = 'Vydavateľ tohto certifikátu je neznámy, reťazec nemožno zostaviť.';
$labels['chainwarn_expired'] = 'Platnosť niektorého certifikátu v reťazci vypršala.';
$labels['chainwarn_not_yet_valid'] = 'Niektorý certifikát v reťazci ešte nie je platný.';
$labels['chainwarn_bad_purpose'] = 'Reťazec certifikátov nie je platný na ochranu e-mailov.';
$labels['chainwarn_no_trust_store'] = 'Na tomto serveri nie je nakonfigurované úložisko dôveryhodných certifikátov CA; certifikáty nemožno overiť.';

// compose
$labels['smimeoptions'] = 'Možnosti S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Podpísať S/MIME';
$labels['encrypt'] = 'Zašifrovať S/MIME';
$labels['status'] = 'Stav S/MIME';
$labels['nocertificate'] = 'žiadny certifikát pre túto identitu';
$labels['id_nocert'] = 'žiadny certifikát pre túto identitu';
$labels['id_mismatch'] = 'certifikát neobsahuje túto adresu';
$labels['id_expired'] = 'platnosť certifikátu vypršala $date';
$labels['id_notyet'] = 'certifikát nie je platný pred $date';
$labels['id_usage'] = 'certifikát nemožno použiť na podpisovanie';
$labels['expiresat'] = 'platný do $date';
$labels['certvalid'] = 'certifikát je platný';
$labels['signingcert'] = 'Certifikát:';
$labels['recipientsstatus'] = 'Certifikáty príjemcov:';
$labels['recipient_ok'] = 'certifikát je k dispozícii';
$labels['recipient_untrusted'] = 'certifikát je k dispozícii, vydavateľ nie je dôveryhodný';
$labels['recipient_missing'] = 'žiadny certifikát';
$labels['recipient_expired'] = 'platnosť certifikátu vypršala';
$labels['recipient_invalid'] = 'certifikát nie je použiteľný';
$labels['recipient_checking'] = 'kontroluje sa...';
$labels['recipient_revocationunknown'] = 'certifikát je k dispozícii, stav odvolania sa nepodarilo skontrolovať';
$labels['missingtitle'] = 'Chýbajúce certifikáty príjemcov';
$labels['missingintro'] = 'Správu nemožno zašifrovať pre týchto príjemcov:';
$labels['sendwithoutencrypt'] = 'Správa NEBOLA odoslaná. Môžete akciu zrušiť a naimportovať chýbajúce certifikáty alebo správu výslovne odoslať bez šifrovania.';
$labels['encryptlocked'] = 'Šifrovanie vyžaduje administrátor: správu možno odoslať iba zašifrovanú.';
$labels['decryptedwarning'] = 'Citovaný alebo preposlaný obsah pochádza zo ZAŠIFROVANEJ správy: odoslaním bez šifrovania ho prezradíte v otvorenom texte.';
$labels['sendunencrypted'] = 'Odoslať bez šifrovania';
$labels['cancel'] = 'Zrušiť';
$labels['bccwarning'] = 'Príjemcov v skrytej kópii budú môcť ostatní príjemcovia identifikovať prostredníctvom zašifrovanej správy.';
$labels['forceencryptwarning'] = 'Pôvodná správa bola zašifrovaná. Odoslaním bez šifrovania prezradíte citovaný obsah.';
$labels['signdisabledidentity'] = 'Vybraná identita nemá použiteľný certifikát S/MIME – podpisovanie bolo vypnuté.';
$labels['enigmaconflict'] = 'PGP (Enigma) a S/MIME nemožno použiť pre tú istú správu.';
$labels['confirmdeletekey'] = 'Vymazať tento certifikát AJ jeho súkromný kľúč? Správy zašifrované pre tento certifikát (vrátane starých správ) už nebude možné dešifrovať. Túto akciu nemožno vrátiť späť.';
$labels['confirmdeletecert'] = 'Vymazať tento certifikát kontaktu?';
$labels['confirmreplace'] = 'Pre túto adresu už máte iný certifikát. Uložiť nový certifikát a odteraz ho používať?';
$labels['fingerprintold'] = 'Uložený certifikát (SHA-256):';
$labels['fingerprintnew'] = 'Nový certifikát (SHA-256):';
$labels['confirmuntrusted'] = 'Tento certifikát NEVYDALA dôveryhodná certifikačná autorita. Pred uložením porovnajte jeho odtlačok s odtlačkom, ktorý vám oznámi odosielateľ (napr. telefonicky): správy na túto adresu sa budú šifrovať pre tento certifikát.';
$labels['saving'] = 'Ukladá sa...';
$labels['loading'] = 'Načítava sa...';
$labels['importkey'] = 'Import certifikátu so súkromným kľúčom';
$labels['importcert'] = 'Import verejného certifikátu';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Upozornenie';
$labels['severity_error'] = 'Chyba';
$labels['badge_ok'] = 'S/MIME: podpis overený (podrobnosti nižšie)';
$labels['badge_ok_enc'] = 'S/MIME: dešifrované, podpis overený (podrobnosti nižšie)';
$labels['badge_warning'] = 'S/MIME: skontrolujte podrobnosti nižšie';
$labels['badge_error'] = 'S/MIME: problém – pozrite podrobnosti nižšie';
$labels['badge_partial'] = 'S/MIME: chránená je iba časť tejto správy';
$labels['badge_none'] = 'Nepodpísané pomocou S/MIME';
$labels['status_sig_ok'] = 'Podpis S/MIME je platný. Certifikát je dôveryhodný. Adresa odosielateľa sa zhoduje.';
$labels['badge_norevocation'] = 'S/MIME: podpis overený; odvolanie nebolo skontrolované';
$labels['status_sig_norevocation'] = 'Podpis S/MIME je platný. Certifikát je dôveryhodný. Adresa odosielateľa sa zhoduje. Odvolanie certifikátu nebolo skontrolované.';
$labels['status_sig_norevocation_enc'] = 'Zašifrovaná správa. Podpis S/MIME je platný, certifikát je dôveryhodný, adresa odosielateľa sa zhoduje. Odvolanie certifikátu nebolo skontrolované.';
$labels['status_sig_ok_enc'] = 'Zašifrovaná správa. Podpis S/MIME je platný, certifikát je dôveryhodný, adresa odosielateľa sa zhoduje.';
$labels['status_sig_untrusted'] = 'Podpis je kryptograficky platný, ale reťazec certifikátov nemožno potvrdiť ako dôveryhodný.';
$labels['status_sig_untrusted_enc'] = 'Zašifrovaná správa. Podpis je kryptograficky platný, ale reťazec certifikátov nemožno potvrdiť ako dôveryhodný.';
$labels['status_sig_expired'] = 'Podpis je platný, ale platnosť certifikátu vypršala.';
$labels['status_sig_expired_enc'] = 'Zašifrovaná správa. Podpis je platný, ale platnosť certifikátu vypršala.';
$labels['status_sig_notyet'] = 'Podpis je platný, ale certifikát ešte nie je platný.';
$labels['status_sig_notyet_enc'] = 'Zašifrovaná správa. Podpis je platný, ale certifikát ešte nie je platný.';
$labels['status_sig_warning'] = 'Podpis je kryptograficky platný, s upozorneniami.';
$labels['status_sig_warning_enc'] = 'Zašifrovaná správa. Podpis je kryptograficky platný, s upozorneniami.';
$labels['status_sig_invalid'] = 'Podpis S/MIME je neplatný alebo bola správa zmenená.';
$labels['status_sig_invalid_enc'] = 'Zašifrovaná správa. Podpis S/MIME je neplatný alebo bola správa zmenená.';
$labels['status_sig_mismatch'] = 'Podpisový certifikát nezodpovedá adrese odosielateľa.';
$labels['status_sig_mismatch_enc'] = 'Zašifrovaná správa. Podpisový certifikát nezodpovedá adrese odosielateľa.';
$labels['status_sig_revoked'] = 'Podpisový certifikát bol odvolaný.';
$labels['status_sig_revoked_enc'] = 'Zašifrovaná správa. Podpisový certifikát bol odvolaný.';
$labels['status_sig_badcert'] = 'Podpisový certifikát nie je platný na podpisovanie e-mailov.';
$labels['status_sig_badcert_enc'] = 'Zašifrovaná správa. Podpisový certifikát nie je platný na podpisovanie e-mailov.';
$labels['status_encrypted'] = 'Táto správa bola zašifrovaná pomocou S/MIME a bola dešifrovaná.';
$labels['status_decrypt_failed'] = 'Táto správa je zašifrovaná pomocou S/MIME a nepodarilo sa ju dešifrovať.';
$labels['status_encrypted_nested'] = 'Táto správa obsahuje zašifrovanú časť, ktorá nebola dešifrovaná.';

$labels['sig_cryptovalid'] = 'Podpis je kryptograficky platný (obsah nebol zmenený).';
$labels['sig_modified'] = 'Podpis nezodpovedá obsahu: správa bola po podpísaní zmenená.';
$labels['sig_unsupported'] = 'Podpis používa nepodporovaný algoritmus.';
$labels['sig_nosigner'] = 'Certifikát podpisujúceho nie je súčasťou správy.';
$labels['sig_malformed'] = 'Štruktúra S/MIME je poškodená.';
$labels['sig_notverifiable'] = 'Podpísanú časť nebolo možné overiť (je vnorená do iného obsahu).';
$labels['sig_toomany'] = 'Táto správa obsahuje príliš veľa podpisov; tento podpis nebol overený.';
$labels['sig_multiplesigners'] = 'Správa obsahuje viacero podpisov ($count); vyhodnocuje sa tu iba prvý z nich.';
$labels['enc_weakcipher'] = 'Obsah bol zašifrovaný zastaraným algoritmom $cipher.';
$labels['sig_forbiddendigest'] = 'Podpis používa nebezpečný hašovací algoritmus $digest a nie je akceptovaný.';
$labels['sig_weakdigest'] = 'Podpis používa zastaraný hašovací algoritmus $digest.';
$labels['sig_digestunverified'] = 'Algoritmus podpisu nebolo možné skontrolovať voči nakonfigurovanej politike.';
$labels['sig_partial'] = 'Podpísaná je iba časť tejto správy; ostatné časti nie sú chránené.';
$labels['sig_canonicalized'] = 'Konce riadkov správy boli počas prenosu skonvertované (akceptované podľa kanonického tvaru S/MIME).';
$labels['chain_trusted'] = 'Certifikát vydala dôveryhodná CA ($issuer).';
$labels['chain_untrusted'] = 'Vydavateľovi ($issuer) tento server nedôveruje.';
$labels['chain_incomplete'] = 'Reťazec certifikátov nemožno zostaviť (vydavateľ $issuer je neznámy).';
$labels['chain_expiredpath'] = 'Platnosť niektorého certifikátu v reťazci vypršala.';
$labels['chain_notyetpath'] = 'Niektorý certifikát v reťazci ešte nie je platný.';
$labels['chain_badpurpose'] = 'Reťazec certifikátov nie je platný na ochranu e-mailov.';
$labels['chain_notruststore'] = 'Nie je nakonfigurované úložisko dôveryhodných certifikátov CA – reťazec nebol skontrolovaný.';
$labels['cert_expired'] = 'Platnosť certifikátu vypršala $date.';
$labels['cert_expired_signedwhilevalid'] = 'Platnosť certifikátu vypršala $date (čas podpisu deklarovaný podpisujúcim: $signed, keď bol certifikát ešte platný).';
$labels['cert_notyetvalid'] = 'Certifikát nie je platný pred $date.';
$labels['cert_badpurpose'] = 'Certifikát nepovoľuje podpisovanie e-mailov (použitie kľúča / rozšírené použitie kľúča).';
$labels['cert_smallkey'] = 'Certifikát používa slabý kľúč RSA s dĺžkou $bits bitov.';
$labels['identity_match'] = 'Adresa odosielateľa zodpovedá certifikátu ($email).';
$labels['identity_senderonly'] = 'Adresa v hlavičke From nezodpovedá certifikátu ($email); zodpovedá mu iba hlavička Sender.';
$labels['identity_mismatch'] = 'Certifikát ($email) NEZODPOVEDÁ adrese odosielateľa ($from).';
$labels['identity_noemail'] = 'Certifikát neobsahuje žiadnu e-mailovú adresu: odosielateľa nemožno potvrdiť.';
$labels['identity_nofrom'] = 'Adresu odosielateľa sa nepodarilo zistiť.';
$labels['identity_legacyemail'] = 'E-mailová adresa je prevzatá zo zastaraného poľa emailAddress v subjekte.';
$labels['revocation_good'] = 'Stav odvolania: neodvolaný (skontrolované v CRL).';
$labels['revocation_revoked'] = 'Stav odvolania: ODVOLANÝ (dátum: $date, dôvod: $reason).';
$labels['revocation_unknown'] = 'Stav odvolania: neznámy (nepodarilo sa skontrolovať).';
$labels['revocation_notchecked'] = 'Stav odvolania: neskontrolovaný.';
$labels['enc_decrypted'] = 'Dešifrované ($cipher).';
$labels['enc_notsigned'] = 'Správa nie je podpísaná: odosielateľa nemožno overiť.';
$labels['enc_unauthenticated'] = 'Šifrovanie nechráni integritu a správa nemá platný podpis: obsah mohol byť zmenený.';
$labels['enc_notdecrypted'] = 'Zašifrované časti vo vnútri preposlaného alebo zmiešaného obsahu sa automaticky nedešifrujú.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nie je nainštalovaný úplne (chýba databázová schéma). Kontaktujte, prosím, svojho administrátora.';
$messages['protectionunavailable'] = 'Táto správa vyžaduje ochranu S/MIME, ale MIME Shield nie je dostupný (databázová schéma chýba alebo je zastaraná). Správa nebola odoslaná. Kontaktujte, prosím, svojho administrátora.';
$messages['ratelimited'] = 'Príliš veľa pokusov. Počkajte, prosím, niekoľko minút a skúste to znova.';
$messages['keystoreunavailable'] = 'Úložisko kľúčov S/MIME nie je na tomto serveri nakonfigurované (chýba hlavný kľúč). Kontaktujte, prosím, svojho administrátora.';
$messages['keystorecorrupt'] = 'Uložený súkromný kľúč sa nepodarilo odomknúť (kontrola integrity zlyhala). Kontaktujte, prosím, svojho administrátora.';
$messages['internalerror'] = 'Operácia S/MIME zlyhala. Správa nebola odoslaná.';
$messages['tempdirunavailable'] = 'S/MIME nie je dostupné: dočasný priečinok servera nemožno použiť. Správa nebola odoslaná ani spracovaná. Požiadajte, prosím, svojho administrátora o opravu dočasného priečinka.';
$messages['dberror'] = 'Chyba databázy.';
$messages['notfound'] = 'Položka sa nenašla.';
$messages['notloggedin'] = 'Relácia vypršala.';
$messages['invalidrequest'] = 'Neplatná požiadavka.';
$messages['keyimported'] = 'Certifikát a súkromný kľúč boli naimportované.';
$messages['keyimportedbound'] = 'Certifikát a súkromný kľúč boli naimportované. Certifikát bol automaticky priradený k zodpovedajúcej identite.';
$messages['keyimportedboundmulti'] = 'Certifikát a súkromný kľúč boli naimportované. Certifikát bol automaticky priradený k zodpovedajúcim identitám.';
$messages['keydeleted'] = 'Certifikát a súkromný kľúč boli vymazané.';
$messages['keyexists'] = 'Tento certifikát už bol naimportovaný.';
$messages['certimported'] = 'Certifikát bol naimportovaný.';
$messages['certimporteduntrusted'] = 'Certifikát bol uložený, ale jeho vydavateľovi tento server nedôveruje.';
$messages['certupdated'] = 'Reťazec certifikátov bol aktualizovaný.';
$messages['certdeleted'] = 'Certifikát bol vymazaný.';
$messages['certexists'] = 'Tento certifikát je už uložený.';
$messages['certsaved'] = 'Certifikát odosielateľa bol uložený.';
$messages['bindingssaved'] = 'Priradenie certifikátu k identitám bolo uložené.';
$messages['preferredsaved'] = 'Uložené.';
$messages['fingerprintchanged'] = 'UPOZORNENIE: pre túto adresu už máte iný certifikát. Odtlačok certifikátu sa zmenil. Pred uložením sa uistite, že nový certifikát skutočne patrí vášmu korešpondentovi.';
$messages['badpassword'] = 'Nesprávne heslo k súboru certifikátu.';
$messages['p12legacy'] = 'Tento súbor PKCS#12 používa zastaraný šifrovací algoritmus (RC2, typický pre export vo Windows s voľbou „TripleDES-SHA1“), ktorý nie je podporovaný. Exportujte certifikát znova so šifrovaním „AES256-SHA256“ (sprievodca exportom certifikátov vo Windows) alebo ho skonvertujte: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Súbor nie je platný súbor PKCS#12.';
$messages['p12nokey'] = 'Súbor neobsahuje súkromný kľúč.';
$messages['importnocert'] = 'Súbor neobsahuje certifikát k súkromnému kľúču.';
$messages['keymismatch'] = 'Certifikát nezodpovedá súkromnému kľúču.';
$messages['keyinvalid'] = 'Súkromný kľúč sa nepodarilo načítať.';
$messages['keytooweak'] = 'Súkromný kľúč je príliš slabý ($bits bitov).';
$messages['keyunsupported'] = 'Nepodporovaný typ kľúča.';
$messages['certinvalid'] = 'Certifikát sa nepodarilo načítať.';
$messages['certnoemail'] = 'Certifikát neobsahuje žiadnu e-mailovú adresu.';
$messages['certnoentity'] = 'Súbor obsahuje iba certifikáty CA. Import certifikátov CA je vyhradený pre administrátora.';
$messages['certnotsmime'] = 'Certifikát nie je použiteľný pre S/MIME.';
$messages['publiccontainskey'] = 'Súbor obsahuje súkromný kľúč. Na import vlastného certifikátu použite sekciu „Certifikáty S/MIME“.';
$messages['importempty'] = 'Nebol nahraný žiadny súbor.';
$messages['importtoolarge'] = 'Súbor je príliš veľký.';
$messages['importtoomany'] = 'Súbor obsahuje príliš veľa certifikátov.';
$messages['importbadtype'] = 'Nepodporovaný typ súboru.';
$messages['toomanykeys'] = 'Bol dosiahnutý maximálny počet certifikátov ($max).';
$messages['toomanycerts'] = 'Bol dosiahnutý maximálny počet certifikátov kontaktov ($max).';
$messages['warn_cannotsign'] = 'Tento certifikát nemožno použiť na podpisovanie.';
$messages['warn_cannotencrypt'] = 'Tento certifikát nemožno použiť na šifrovanie.';
$messages['warn_expired'] = 'Platnosť tohto certifikátu vypršala. Ponecháva sa na dešifrovanie starších správ, ale nemožno ho použiť na podpisovanie.';
$messages['warn_notyetvalid'] = 'Tento certifikát ešte nie je platný.';
$messages['warn_noemail'] = 'Tento certifikát neobsahuje žiadnu e-mailovú adresu a nemožno ho priradiť k identite.';
$messages['savecertrefused'] = 'Certifikát možno uložiť iba zo správy s platným podpisom, ktorý zodpovedá odosielateľovi.';
// sending
$messages['signnocert'] = 'K identite $email nie je priradený žiadny certifikát S/MIME. Správa nebola odoslaná.';
$messages['signaddressmismatch'] = 'Certifikát S/MIME nepokrýva adresu $email. Správa nebola odoslaná.';
$messages['signcertexpired'] = 'Platnosť vášho certifikátu S/MIME vypršala $date. Správa nebola odoslaná.';
$messages['signcertnotyet'] = 'Váš certifikát S/MIME nie je platný pred $date. Správa nebola odoslaná.';
$messages['signcertusage'] = 'Váš certifikát nemožno použiť na podpisovanie. Správa nebola odoslaná.';
$messages['signnoidentity'] = 'S/MIME vyžaduje odosielanie z jednej z vašich identít. Správa nebola odoslaná.';
$messages['fromidentitymismatch'] = 'Adresa v poli Od nezodpovedá vybranej identite. Správa nebola odoslaná.';
$messages['signfailed'] = 'Podpisovanie zlyhalo. Správa nebola odoslaná.';
$messages['encryptfailed'] = 'Šifrovanie zlyhalo. Správa nebola odoslaná.';
$messages['encryptmissingcerts'] = 'Chýba platný certifikát pre $emails. Správa NEBOLA odoslaná.';
$messages['encryptnoself'] = 'Zašifrovaná správa určená iba príjemcom v skrytej kópii vyžaduje váš vlastný šifrovací certifikát. Správa nebola odoslaná.';
$messages['norecipients'] = 'Žiadni príjemcovia.';
$messages['toomanyrecipients'] = 'Príliš veľa príjemcov pre šifrovanie S/MIME (maximum: $max).';
$messages['messagetoolarge'] = 'Správa je príliš veľká na spracovanie S/MIME.';
$messages['draftnoselfcert'] = 'Koncept sa nepodarilo uložiť v zašifrovanej podobe: pre túto identitu nemáte vlastný šifrovací certifikát. Vypnite „Zašifrovať S/MIME“ alebo naimportujte svoj certifikát.';
$messages['signingdisabled'] = 'Podpisovanie S/MIME vypol administrátor.';
$messages['encryptiondisabled'] = 'Šifrovanie S/MIME vypol administrátor.';
$messages['decryptedplaintext'] = 'Táto správa zahŕňa obsah zo zašifrovanej správy a musí sa odoslať (aj uložiť) v zašifrovanej podobe.';
$labels['decryptedreplywarning'] = 'Táto správa zahŕňa dešifrovaný obsah. Samotné šifrovanie neoveruje identitu jeho pôvodného odosielateľa. Pred zdieľaním citovaného alebo preposlaného obsahu overte pôvodný podpis a všetkých príjemcov, a to aj v zašifrovanej odpovedi.';
$messages['conflictotherplugin'] = 'Správu už spracoval iný šifrovací doplnok. Správa nebola odoslaná.';
$messages['bccsendfailed'] = 'Doručenie samostatne zašifrovanej skrytej kópie zlyhalo. Správa nebola odoslaná ostatným príjemcom, ale skryté kópie doručené pred zlyhaním už mohli doraziť – pred opätovným odoslaním to skontrolujte.';
$messages['bccmainsendfailed'] = 'Samostatne zašifrované skryté kópie boli doručené, ale odoslanie ostatným príjemcom zlyhalo. Neposielajte správu príjemcom v skrytej kópii znova – už ju majú.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Žiadnym z vašich súkromných kľúčov nemožno túto správu dešifrovať.';
$messages['decrypt_nokeys'] = 'Na tomto serveri nemáte žiadny súkromný kľúč S/MIME. Naimportujte svoj certifikát (Nastavenia > Certifikáty S/MIME).';
$messages['decrypt_failed'] = 'Dešifrovanie zlyhalo.';
$messages['unsupportedalgorithm'] = 'Správa používa nepodporovaný (alebo vypnutý zastaraný) algoritmus.';
$messages['unsupportedcompressed'] = 'Komprimovaný obsah S/MIME nie je podporovaný.';
$messages['malformed'] = 'Štruktúra S/MIME je poškodená.';
$messages['revocationunavailable'] = 'Informácie o odvolaní nie sú dostupné.';
