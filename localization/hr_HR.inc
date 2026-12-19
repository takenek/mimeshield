<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Croatian localization (hr_HR)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME certifikati';
$labels['mykeystitle'] = 'Vaši S/MIME certifikati i privatni ključevi';
$labels['contactcerts'] = 'S/MIME kontakti';
$labels['contactcertstitle'] = 'Javni S/MIME certifikati Vaših dopisnika';
$labels['importtitle'] = 'Uvezi certifikat';
$labels['importkey'] = 'Uvoz certifikata s privatnim ključem';
$labels['importcert'] = 'Uvoz javnog certifikata';
$labels['importkeyintro'] = 'Postavite na poslužitelj datoteku PKCS#12 (.p12/.pfx) ili datoteku PEM koja sadrži Vaš certifikat i privatni ključ.';
$labels['importcertintro'] = 'Postavite na poslužitelj javni certifikat dopisnika (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Datoteka certifikata';
$labels['certfile'] = 'Datoteka certifikata';
$labels['p12password'] = 'Lozinka datoteke';
$labels['passwordnotstored'] = 'Lozinka se koristi samo za ovo otvaranje datoteke. Nikada se ne sprema.';
$labels['maxsize'] = 'Najveća veličina datoteke: $size';
$labels['import'] = 'Uvezi';
$labels['keyprops'] = 'Pojedinosti certifikata';
$labels['certprops'] = 'Pojedinosti certifikata';
$labels['keystorednotice'] = 'Vaš privatni ključ pohranjen je na poslužitelju u šifriranom obliku i koristi se samo na poslužitelju za potpisivanje i dešifriranje poruka. Nikada se ne šalje Vašem pregledniku i ne može se izvesti.';
$labels['exportpublic'] = 'Preuzmi javni certifikat';
$labels['deletekey'] = 'Obriši certifikat i privatni ključ';
$labels['deletecert'] = 'Obriši certifikat';
$labels['signidentities'] = 'Koristi za potpisivanje poruka koje se šalju kao';
$labels['signidentitieshint'] = 'Mogu se odabrati samo identiteti čija se e-mail adresa nalazi u ovom certifikatu.';
$labels['savebindings'] = 'Spremi';
$labels['unsavedchanges'] = 'Promjene još nisu spremljene.';
$labels['unsavedhint'] = 'Ako je konfiguracija ispravna, kliknite Spremi.';
$labels['bind_notusable'] = '(certifikat je istekao, još ne vrijedi ili se ne može koristiti za potpisivanje)';
$labels['bind_wrongaddress'] = '(adresa nije u certifikatu)';
$labels['preferredcert'] = 'Certifikat koji se koristi za šifriranje';
$labels['makepreferred'] = 'Koristi ovaj certifikat';
$labels['certsforaddress'] = 'Broj certifikata pohranjenih za ovu adresu: $n';
$labels['nokeys'] = 'Još nije uvezen nijedan certifikat';
$labels['nocerts'] = 'Još nije pohranjen nijedan certifikat kontakta';
$labels['error'] = 'Greška';
$labels['replacetitle'] = 'Promjena certifikata';
$labels['replacebutton'] = 'Pohrani novi certifikat';
$labels['oldfingerprint'] = 'Pohranjeni certifikat (SHA-256)';
$labels['newfingerprint'] = 'Novi certifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Zadano potpisuj sve poruke pomoću standarda S/MIME';
$labels['prefencryptdefault'] = 'Zadano šifriraj sve poruke pomoću standarda S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Izdavatelj';
$labels['emailaddress'] = 'E-mail adresa';
$labels['serial'] = 'Serijski broj';
$labels['fingerprint'] = 'SHA-256 otisak prsta';
$labels['validfrom'] = 'Vrijedi od';
$labels['validuntil'] = 'Vrijedi do';
$labels['keyusage'] = 'Uporaba ključa';
$labels['extkeyusage'] = 'Proširena uporaba ključa';
$labels['keyalgorithm'] = 'Algoritam ključa';
$labels['signaturealg'] = 'Algoritam potpisa';
$labels['chainstatus'] = 'Status lanca';
$labels['chain'] = 'Lanac certifikata';
$labels['usage'] = 'Namjena';
$labels['usage_sign'] = 'potpisivanje';
$labels['usage_encrypt'] = 'šifriranje';
$labels['trust'] = 'Povjerenje';
$labels['source'] = 'Izvor';
$labels['added'] = 'Dodano';
$labels['digest'] = 'Algoritam sažetka';
$labels['signingtime'] = 'Vrijeme potpisivanja (prema navodu potpisnika)';
$labels['notrestricted'] = 'bez ograničenja';
$labels['legacyemailshort'] = 'zastarjelo: samo emailAddress u subjektu';
$labels['certdetails'] = 'Pojedinosti certifikata';
$labels['savesendercert'] = 'Spremi certifikat pošiljatelja u S/MIME kontakte';

$labels['badge_valid'] = 'važeći';
$labels['badge_expired'] = 'istekao';
$labels['badge_notyet'] = 'još ne vrijedi';
$labels['badge_signing'] = 'potpisivanje';
$labels['badge_preferred'] = 'preferirani';
$labels['trust_verified'] = 'lanac provjeren';
$labels['trust_untrusted'] = 'nepouzdan izdavatelj';
$labels['trust_observed'] = 'zabilježen (nije provjeren)';
$labels['source_import'] = 'uvezli ste ga Vi';
$labels['source_message'] = 'spremljen iz potpisane poruke';

$labels['chainstatus_trusted'] = 'Pouzdan (lanac do konfiguriranog sidra povjerenja)';
$labels['chainstatus_untrusted_root'] = 'Nepouzdan korijenski certifikat';
$labels['chainstatus_incomplete'] = 'Nepotpun lanac (nepoznat izdavatelj)';
$labels['chainstatus_expired'] = 'Certifikat u lancu je istekao';
$labels['chainstatus_not_yet_valid'] = 'Certifikat u lancu još ne vrijedi';
$labels['chainstatus_bad_purpose'] = 'Lanac ne vrijedi za S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nije konfigurirano spremište pouzdanih CA certifikata';
$labels['chainwarn_untrusted_root'] = 'Certifikat je izdalo certifikacijsko tijelo (CA) kojem ovaj poslužitelj ne vjeruje.';
$labels['chainwarn_incomplete'] = 'Izdavatelj ovog certifikata je nepoznat, lanac se ne može izgraditi.';
$labels['chainwarn_expired'] = 'Certifikat u lancu je istekao.';
$labels['chainwarn_not_yet_valid'] = 'Certifikat u lancu još ne vrijedi.';
$labels['chainwarn_bad_purpose'] = 'Lanac certifikata ne vrijedi za zaštitu e-pošte.';
$labels['chainwarn_no_trust_store'] = 'Na ovom poslužitelju nije konfigurirano spremište pouzdanih CA certifikata; certifikati se ne mogu provjeriti.';

// compose
$labels['smimeoptions'] = 'Mogućnosti za S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Potpiši (S/MIME)';
$labels['encrypt'] = 'Šifriraj (S/MIME)';
$labels['status'] = 'Status S/MIME';
$labels['nocertificate'] = 'nema certifikata za ovaj identitet';
$labels['id_nocert'] = 'nema certifikata za ovaj identitet';
$labels['id_mismatch'] = 'certifikat ne sadrži ovu adresu';
$labels['id_expired'] = 'certifikat je istekao $date';
$labels['id_notyet'] = 'certifikat ne vrijedi prije $date';
$labels['id_usage'] = 'certifikat se ne može koristiti za potpisivanje';
$labels['expiresat'] = 'vrijedi do $date';
$labels['certvalid'] = 'certifikat vrijedi';
$labels['signingcert'] = 'Certifikat:';
$labels['recipientsstatus'] = 'Certifikati primatelja:';
$labels['recipient_ok'] = 'certifikat dostupan';
$labels['recipient_untrusted'] = 'certifikat dostupan, izdavatelj nije pouzdan';
$labels['recipient_missing'] = 'nema certifikata';
$labels['recipient_expired'] = 'certifikat istekao';
$labels['recipient_invalid'] = 'certifikat neupotrebljiv';
$labels['recipient_checking'] = 'provjera...';
$labels['recipient_revocationunknown'] = 'certifikat dostupan, status opoziva nije bilo moguće provjeriti';
$labels['missingtitle'] = 'Nedostaju certifikati primatelja';
$labels['missingintro'] = 'Poruka se ne može šifrirati za ove primatelje:';
$labels['sendwithoutencrypt'] = 'Poruka NIJE poslana. Možete odustati i uvesti certifikate koji nedostaju ili je izričito poslati bez šifriranja.';
$labels['encryptlocked'] = 'Administrator zahtijeva šifriranje: poruka se može poslati samo šifrirana.';
$labels['decryptedwarning'] = 'Citirani ili proslijeđeni sadržaj potječe iz ŠIFRIRANE poruke: slanje bez šifriranja otkriva ga kao otvoreni tekst.';
$labels['sendunencrypted'] = 'Pošalji bez šifriranja';
$labels['cancel'] = 'Odustani';
$labels['bccwarning'] = 'Ostali primatelji moći će putem šifrirane poruke prepoznati primatelje iz polja Bcc.';
$labels['forceencryptwarning'] = 'Izvorna poruka bila je šifrirana. Slanje bez šifriranja otkriva citirani sadržaj.';
$labels['signdisabledidentity'] = 'Odabrani identitet nema upotrebljiv S/MIME certifikat – potpisivanje je isključeno.';
$labels['enigmaconflict'] = 'PGP (Enigma) i S/MIME ne mogu se koristiti za istu poruku.';
$labels['confirmdeletekey'] = 'Obrisati ovaj certifikat I njegov privatni ključ? Poruke šifrirane za ovaj certifikat (uključujući stare poruke) više se neće moći dešifrirati. Ovo se ne može poništiti.';
$labels['confirmdeletecert'] = 'Obrisati ovaj certifikat kontakta?';
$labels['confirmreplace'] = 'Za ovu adresu već imate drugi certifikat. Želite li pohraniti novi certifikat i ubuduće ga koristiti?';
$labels['fingerprintold'] = 'Pohranjeni certifikat (SHA-256):';
$labels['fingerprintnew'] = 'Novi certifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Ovaj certifikat NIJE izdalo pouzdano certifikacijsko tijelo. Prije pohrane s pošiljateljem (npr. telefonom) usporedite otisak prsta certifikata: poruke na ovu adresu bit će šifrirane za ovaj certifikat.';
$labels['saving'] = 'Spremanje...';
$labels['loading'] = 'Učitavanje...';
$labels['importkey'] = 'Uvoz certifikata s privatnim ključem';
$labels['importcert'] = 'Uvoz javnog certifikata';

// message view status
$labels['severity_ok'] = 'U redu';
$labels['severity_warning'] = 'Upozorenje';
$labels['severity_error'] = 'Greška';
$labels['badge_ok'] = 'S/MIME: potpis provjeren (pojedinosti ispod)';
$labels['badge_ok_enc'] = 'S/MIME: dešifrirano, potpis provjeren (pojedinosti ispod)';
$labels['badge_warning'] = 'S/MIME: provjerite pojedinosti ispod';
$labels['badge_error'] = 'S/MIME: problem – pogledajte pojedinosti ispod';
$labels['badge_partial'] = 'S/MIME: zaštićen je samo dio ove poruke';
$labels['badge_none'] = 'Bez S/MIME potpisa';
$labels['status_sig_ok'] = 'S/MIME potpis valjan. Certifikat pouzdan. Adresa pošiljatelja se podudara.';
$labels['badge_norevocation'] = 'S/MIME: potpis provjeren; opoziv nije provjeren';
$labels['status_sig_norevocation'] = 'S/MIME potpis valjan. Certifikat pouzdan. Adresa pošiljatelja se podudara. Opoziv certifikata nije provjeren.';
$labels['status_sig_norevocation_enc'] = 'Šifrirana poruka. S/MIME potpis valjan, certifikat pouzdan, adresa pošiljatelja se podudara. Opoziv certifikata nije provjeren.';
$labels['status_sig_ok_enc'] = 'Šifrirana poruka. S/MIME potpis valjan, certifikat pouzdan, adresa pošiljatelja se podudara.';
$labels['status_sig_untrusted'] = 'Potpis je kriptografski valjan, ali lanac certifikata ne može se potvrditi kao pouzdan.';
$labels['status_sig_untrusted_enc'] = 'Šifrirana poruka. Potpis je kriptografski valjan, ali lanac certifikata ne može se potvrditi kao pouzdan.';
$labels['status_sig_expired'] = 'Potpis je valjan, ali certifikat je istekao.';
$labels['status_sig_expired_enc'] = 'Šifrirana poruka. Potpis je valjan, ali certifikat je istekao.';
$labels['status_sig_notyet'] = 'Potpis je valjan, ali certifikat još ne vrijedi.';
$labels['status_sig_notyet_enc'] = 'Šifrirana poruka. Potpis je valjan, ali certifikat još ne vrijedi.';
$labels['status_sig_warning'] = 'Potpis je kriptografski valjan, s upozorenjima.';
$labels['status_sig_warning_enc'] = 'Šifrirana poruka. Potpis je kriptografski valjan, s upozorenjima.';
$labels['status_sig_invalid'] = 'S/MIME potpis nije valjan ili je poruka izmijenjena.';
$labels['status_sig_invalid_enc'] = 'Šifrirana poruka. S/MIME potpis nije valjan ili je poruka izmijenjena.';
$labels['status_sig_mismatch'] = 'Certifikat za potpisivanje ne odgovara adresi pošiljatelja.';
$labels['status_sig_mismatch_enc'] = 'Šifrirana poruka. Certifikat za potpisivanje ne odgovara adresi pošiljatelja.';
$labels['status_sig_revoked'] = 'Certifikat za potpisivanje je opozvan.';
$labels['status_sig_revoked_enc'] = 'Šifrirana poruka. Certifikat za potpisivanje je opozvan.';
$labels['status_sig_badcert'] = 'Certifikat za potpisivanje ne vrijedi za potpise e-pošte.';
$labels['status_sig_badcert_enc'] = 'Šifrirana poruka. Certifikat za potpisivanje ne vrijedi za potpise e-pošte.';
$labels['status_encrypted'] = 'Ova poruka bila je šifrirana pomoću standarda S/MIME i dešifrirana je.';
$labels['status_decrypt_failed'] = 'Ova poruka šifrirana je pomoću standarda S/MIME i nije ju bilo moguće dešifrirati.';
$labels['status_encrypted_nested'] = 'Ova poruka sadrži šifrirani dio koji nije dešifriran.';

$labels['sig_cryptovalid'] = 'Potpis je kriptografski valjan (sadržaj nepromijenjen).';
$labels['sig_modified'] = 'Potpis ne odgovara sadržaju: poruka je izmijenjena nakon potpisivanja.';
$labels['sig_unsupported'] = 'Potpis koristi nepodržani algoritam.';
$labels['sig_nosigner'] = 'Certifikat potpisnika nije uključen u poruku.';
$labels['sig_malformed'] = 'S/MIME struktura je oštećena.';
$labels['sig_notverifiable'] = 'Potpisani dio nije bilo moguće provjeriti (ugniježđen je unutar drugog sadržaja).';
$labels['sig_toomany'] = 'Ova poruka sadrži previše potpisa; ovaj potpis nije provjeren.';
$labels['sig_multiplesigners'] = 'Broj potpisa u poruci: $count; ovdje se ocjenjuje samo prvi.';
$labels['enc_weakcipher'] = 'Sadržaj je šifriran zastarjelim algoritmom $cipher.';
$labels['sig_forbiddendigest'] = 'Potpis koristi nesiguran algoritam sažetka $digest i nije prihvaćen.';
$labels['sig_weakdigest'] = 'Potpis koristi zastarjeli algoritam sažetka $digest.';
$labels['sig_digestunverified'] = 'Algoritam potpisa nije bilo moguće provjeriti prema konfiguriranim pravilima.';
$labels['sig_partial'] = 'Potpisan je samo dio ove poruke; ostali dijelovi nisu zaštićeni.';
$labels['sig_canonicalized'] = 'Završeci redaka poruke pretvoreni su tijekom prijenosa (prihvaćeno u skladu s kanonskim oblikom koji propisuje S/MIME).';
$labels['chain_trusted'] = 'Certifikat je izdalo pouzdano certifikacijsko tijelo ($issuer).';
$labels['chain_untrusted'] = 'Ovaj poslužitelj ne smatra izdavatelja ($issuer) pouzdanim.';
$labels['chain_incomplete'] = 'Lanac certifikata ne može se izgraditi (izdavatelj $issuer je nepoznat).';
$labels['chain_expiredpath'] = 'Certifikat u lancu je istekao.';
$labels['chain_notyetpath'] = 'Certifikat u lancu još ne vrijedi.';
$labels['chain_badpurpose'] = 'Lanac certifikata ne vrijedi za zaštitu e-pošte.';
$labels['chain_notruststore'] = 'Nije konfigurirano spremište pouzdanih CA certifikata – lanac nije provjeren.';
$labels['cert_expired'] = 'Certifikat je istekao $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certifikat je istekao $date (vrijeme potpisivanja prema navodu potpisnika: $signed, kada je certifikat još vrijedio).';
$labels['cert_notyetvalid'] = 'Certifikat ne vrijedi prije $date.';
$labels['cert_badpurpose'] = 'Certifikat ne dopušta potpise e-pošte (uporaba ključa / proširena uporaba ključa).';
$labels['cert_smallkey'] = 'Certifikat koristi slab $bits-bitni RSA ključ.';
$labels['identity_match'] = 'Adresa pošiljatelja odgovara certifikatu ($email).';
$labels['identity_senderonly'] = 'Adresa u polju „Od” (From) ne odgovara certifikatu ($email); odgovara samo adresa u polju „Pošiljatelj” (Sender).';
$labels['identity_mismatch'] = 'Certifikat ($email) NE odgovara adresi pošiljatelja ($from).';
$labels['identity_noemail'] = 'Certifikat ne sadrži e-mail adresu: pošiljatelj se ne može potvrditi.';
$labels['identity_nofrom'] = 'Adresu pošiljatelja nije bilo moguće utvrditi.';
$labels['identity_legacyemail'] = 'E-mail adresa preuzeta je iz zastarjelog polja emailAddress u subjektu.';
$labels['revocation_good'] = 'Status opoziva: nije opozvan (CRL provjeren).';
$labels['revocation_revoked'] = 'Status opoziva: OPOZVAN (datum: $date, razlog: $reason).';
$labels['revocation_unknown'] = 'Status opoziva: nepoznat (nije ga bilo moguće provjeriti).';
$labels['revocation_notchecked'] = 'Status opoziva: nije provjeren.';
$labels['enc_decrypted'] = 'Dešifrirano ($cipher).';
$labels['enc_notsigned'] = 'Poruka nije potpisana: pošiljatelj se ne može provjeriti.';
$labels['enc_unauthenticated'] = 'Šifriranje ne štiti cjelovitost i nema valjanog potpisa: sadržaj je možda izmijenjen.';
$labels['enc_notdecrypted'] = 'Šifrirani dijelovi unutar proslijeđenog ili miješanog sadržaja ne dešifriraju se automatski.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nije potpuno instaliran (nedostaje shema baze podataka). Obratite se administratoru.';
$messages['protectionunavailable'] = 'Za ovu poruku potrebna je S/MIME zaštita, ali MIME Shield nije dostupan (shema baze podataka nedostaje ili je zastarjela). Poruka nije poslana. Obratite se administratoru.';
$messages['ratelimited'] = 'Previše pokušaja. Pričekajte nekoliko minuta i pokušajte ponovno.';
$messages['keystoreunavailable'] = 'Spremište S/MIME ključeva nije konfigurirano na ovom poslužitelju (nedostaje glavni ključ). Obratite se administratoru.';
$messages['keystorecorrupt'] = 'Pohranjeni privatni ključ nije bilo moguće otključati (provjera cjelovitosti nije uspjela). Obratite se administratoru.';
$messages['internalerror'] = 'S/MIME operacija nije uspjela. Poruka nije poslana.';
$messages['tempdirunavailable'] = 'S/MIME nije dostupan: privremeni direktorij poslužitelja ne može se koristiti. Poruka nije poslana niti obrađena. Zamolite administratora da popravi privremeni direktorij.';
$messages['dberror'] = 'Greška baze podataka.';
$messages['notfound'] = 'Stavka nije pronađena.';
$messages['notloggedin'] = 'Sesija je istekla.';
$messages['invalidrequest'] = 'Neispravan zahtjev.';
$messages['keyimported'] = 'Certifikat i privatni ključ su uvezeni.';
$messages['keyimportedbound'] = 'Certifikat i privatni ključ su uvezeni. Certifikat je automatski dodijeljen odgovarajućem identitetu.';
$messages['keyimportedboundmulti'] = 'Certifikat i privatni ključ su uvezeni. Certifikat je automatski dodijeljen odgovarajućim identitetima.';
$messages['keydeleted'] = 'Certifikat i privatni ključ su obrisani.';
$messages['keyexists'] = 'Ovaj certifikat je već uvezen.';
$messages['certimported'] = 'Certifikat je uvezen.';
$messages['certimporteduntrusted'] = 'Certifikat je pohranjen, ali ovaj poslužitelj ne smatra njegovog izdavatelja pouzdanim.';
$messages['certupdated'] = 'Lanac certifikata je ažuriran.';
$messages['certdeleted'] = 'Certifikat je obrisan.';
$messages['certexists'] = 'Ovaj certifikat je već pohranjen.';
$messages['certsaved'] = 'Certifikat pošiljatelja je spremljen.';
$messages['bindingssaved'] = 'Dodjela certifikata identitetima je spremljena.';
$messages['preferredsaved'] = 'Spremljeno.';
$messages['fingerprintchanged'] = 'UPOZORENJE: za ovu adresu već imate drugi certifikat. Otisak prsta certifikata se promijenio. Prije pohrane provjerite pripada li novi certifikat zaista Vašem dopisniku.';
$messages['badpassword'] = 'Pogrešna lozinka za datoteku certifikata.';
$messages['p12legacy'] = 'Ova datoteka PKCS#12 koristi zastarjeli algoritam šifriranja (RC2, tipičan za izvoz „TripleDES-SHA1” u sustavu Windows) koji nije podržan. Ponovno izvezite certifikat sa šifriranjem „AES256-SHA256” (čarobnjak za izvoz certifikata u sustavu Windows) ili ga pretvorite: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Datoteka nije valjana datoteka PKCS#12.';
$messages['p12nokey'] = 'Datoteka ne sadrži privatni ključ.';
$messages['importnocert'] = 'Datoteka ne sadrži certifikat za privatni ključ.';
$messages['keymismatch'] = 'Certifikat ne odgovara privatnom ključu.';
$messages['keyinvalid'] = 'Privatni ključ nije bilo moguće pročitati.';
$messages['keytooweak'] = 'Privatni ključ je preslab ($bits-bitni ključ).';
$messages['keyunsupported'] = 'Nepodržana vrsta ključa.';
$messages['certinvalid'] = 'Certifikat nije bilo moguće pročitati.';
$messages['certnoemail'] = 'Certifikat ne sadrži e-mail adresu.';
$messages['certnoentity'] = 'Datoteka sadrži samo CA certifikate. Uvoz CA certifikata rezerviran je za administratora.';
$messages['certnotsmime'] = 'Certifikat se ne može koristiti za S/MIME.';
$messages['publiccontainskey'] = 'Datoteka sadrži privatni ključ. Vlastiti certifikat uvezite u odjeljku „S/MIME certifikati”.';
$messages['importempty'] = 'Nijedna datoteka nije postavljena na poslužitelj.';
$messages['importtoolarge'] = 'Datoteka je prevelika.';
$messages['importtoomany'] = 'Datoteka sadrži previše certifikata.';
$messages['importbadtype'] = 'Nepodržana vrsta datoteke.';
$messages['toomanykeys'] = 'Dosegnut je najveći broj certifikata ($max).';
$messages['toomanycerts'] = 'Dosegnut je najveći broj certifikata kontakata ($max).';
$messages['warn_cannotsign'] = 'Ovaj certifikat ne može se koristiti za potpisivanje.';
$messages['warn_cannotencrypt'] = 'Ovaj certifikat ne može se koristiti za šifriranje.';
$messages['warn_expired'] = 'Ovaj certifikat je istekao. Zadržava se radi dešifriranja starijih poruka, ali se ne može koristiti za potpisivanje.';
$messages['warn_notyetvalid'] = 'Ovaj certifikat još ne vrijedi.';
$messages['warn_noemail'] = 'Ovaj certifikat ne sadrži e-mail adresu i ne može se dodijeliti identitetu.';
$messages['savecertrefused'] = 'Certifikat se može spremiti samo iz poruke s valjanim potpisom koji odgovara pošiljatelju.';
// sending
$messages['signnocert'] = 'Identitetu $email nije dodijeljen S/MIME certifikat. Poruka nije poslana.';
$messages['signaddressmismatch'] = 'S/MIME certifikat ne obuhvaća adresu $email. Poruka nije poslana.';
$messages['signcertexpired'] = 'Vaš S/MIME certifikat istekao je $date. Poruka nije poslana.';
$messages['signcertnotyet'] = 'Vaš S/MIME certifikat ne vrijedi prije $date. Poruka nije poslana.';
$messages['signcertusage'] = 'Vaš certifikat ne može se koristiti za potpisivanje. Poruka nije poslana.';
$messages['signnoidentity'] = 'S/MIME zahtijeva slanje s jednog od Vaših identiteta. Poruka nije poslana.';
$messages['fromidentitymismatch'] = 'Adresa u polju „Od” (From) ne odgovara odabranom identitetu. Poruka nije poslana.';
$messages['signfailed'] = 'Potpisivanje nije uspjelo. Poruka nije poslana.';
$messages['encryptfailed'] = 'Šifriranje nije uspjelo. Poruka nije poslana.';
$messages['encryptmissingcerts'] = 'Nema valjanog certifikata za $emails. Poruka NIJE poslana.';
$messages['encryptnoself'] = 'Šifrirana poruka samo za primatelje u polju Bcc zahtijeva Vaš vlastiti certifikat za šifriranje. Poruka nije poslana.';
$messages['norecipients'] = 'Nema primatelja.';
$messages['toomanyrecipients'] = 'Previše primatelja za S/MIME šifriranje (najviše $max).';
$messages['messagetoolarge'] = 'Poruka je prevelika za S/MIME obradu.';
$messages['draftnoselfcert'] = 'Predložak nije bilo moguće spremiti u šifriranom obliku jer za ovaj identitet nemate vlastiti certifikat za šifriranje. Isključite mogućnost „Šifriraj (S/MIME)” ili uvezite svoj certifikat.';
$messages['signingdisabled'] = 'Administrator je onemogućio S/MIME potpisivanje.';
$messages['encryptiondisabled'] = 'Administrator je onemogućio S/MIME šifriranje.';
$messages['decryptedplaintext'] = 'Ova poruka uključuje sadržaj šifrirane poruke i mora se poslati (i spremiti) u šifriranom obliku.';
$labels['decryptedreplywarning'] = 'Ova poruka uključuje dešifrirani sadržaj. Šifriranje samo po sebi ne potvrđuje identitet izvornog pošiljatelja tog sadržaja. Prije dijeljenja citiranog ili proslijeđenog sadržaja provjerite izvorni potpis i sve primatelje, čak i u šifriranom odgovoru.';
$messages['conflictotherplugin'] = 'Poruku je već obradio drugi dodatak za šifriranje. Poruka nije poslana.';
$messages['bccsendfailed'] = 'Isporuka zasebno šifrirane Bcc kopije nije uspjela. Poruka nije poslana ostalim primateljima, ali Bcc kopije isporučene prije greške možda su već stigle – provjerite prije ponovnog slanja.';
$messages['bccmainsendfailed'] = 'Zasebno šifrirane Bcc kopije su isporučene, ali slanje ostalim primateljima nije uspjelo. Ne šaljite poruku ponovno primateljima u polju Bcc – oni su je već primili.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nijedan od Vaših privatnih ključeva ne može dešifrirati ovu poruku.';
$messages['decrypt_nokeys'] = 'Na ovom poslužitelju nemate S/MIME privatni ključ. Uvezite svoj certifikat (Postavke > S/MIME certifikati).';
$messages['decrypt_failed'] = 'Dešifriranje nije uspjelo.';
$messages['unsupportedalgorithm'] = 'Poruka koristi nepodržani (ili onemogućeni zastarjeli) algoritam.';
$messages['unsupportedcompressed'] = 'Komprimirani S/MIME sadržaj nije podržan.';
$messages['malformed'] = 'S/MIME struktura je oštećena.';
$messages['revocationunavailable'] = 'Podaci o opozivu nisu dostupni.';
