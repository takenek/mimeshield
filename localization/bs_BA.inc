<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Bosnian localization (bs_BA)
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
$labels['contactcertstitle'] = 'Javni S/MIME certifikati vaših dopisnika';
$labels['importtitle'] = 'Uvezi certifikat';
$labels['importkey'] = 'Uvoz certifikata s privatnim ključem';
$labels['importcert'] = 'Uvoz javnog certifikata';
$labels['importkeyintro'] = 'Dodajte PKCS#12 datoteku (.p12/.pfx) ili PEM datoteku koja sadrži vaš certifikat i privatni ključ.';
$labels['importcertintro'] = 'Dodajte javni certifikat dopisnika (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Datoteka certifikata';
$labels['certfile'] = 'Datoteka certifikata';
$labels['p12password'] = 'Šifra datoteke';
$labels['passwordnotstored'] = 'Šifra se koristi samo za trenutno otvaranje datoteke. Nikada se ne pohranjuje.';
$labels['maxsize'] = 'Maksimalna veličina datoteke: $size';
$labels['import'] = 'Uvezi';
$labels['keyprops'] = 'Detalji certifikata';
$labels['certprops'] = 'Detalji certifikata';
$labels['keystorednotice'] = 'Vaš privatni ključ je pohranjen na serveru u šifriranom obliku i koristi se samo na serveru za potpisivanje i dešifriranje poruka. Nikada se ne šalje vašem pregledniku i ne može se izvesti.';
$labels['exportpublic'] = 'Preuzmi javni certifikat';
$labels['deletekey'] = 'Obriši certifikat i privatni ključ';
$labels['deletecert'] = 'Obriši certifikat';
$labels['signidentities'] = 'Koristi za potpisivanje poruka poslanih sa sljedećih identiteta';
$labels['signidentitieshint'] = 'Mogu se odabrati samo identiteti čija se email adresa nalazi u ovom certifikatu.';
$labels['savebindings'] = 'Sačuvaj';
$labels['unsavedchanges'] = 'Promjene još nisu sačuvane.';
$labels['unsavedhint'] = 'Ako je konfiguracija ispravna, kliknite Sačuvaj.';
$labels['bind_notusable'] = '(certifikat je istekao, još ne važi ili se ne može koristiti za potpisivanje)';
$labels['bind_wrongaddress'] = '(adresa nije u certifikatu)';
$labels['preferredcert'] = 'Certifikat koji se koristi za šifriranje';
$labels['makepreferred'] = 'Koristi ovaj certifikat';
$labels['certsforaddress'] = 'Broj sačuvanih certifikata za ovu adresu: $n';
$labels['nokeys'] = 'Još nema uvezenih certifikata';
$labels['nocerts'] = 'Još nema sačuvanih certifikata kontakata';
$labels['error'] = 'Greška';
$labels['replacetitle'] = 'Promjena certifikata';
$labels['replacebutton'] = 'Sačuvaj novi certifikat';
$labels['oldfingerprint'] = 'Sačuvani certifikat (SHA-256)';
$labels['newfingerprint'] = 'Novi certifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Zadano potpisuj sve poruke koristeći S/MIME';
$labels['prefencryptdefault'] = 'Zadano šifriraj sve poruke koristeći S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Izdavač';
$labels['emailaddress'] = 'Email adresa';
$labels['serial'] = 'Serijski broj';
$labels['fingerprint'] = 'SHA-256 otisak';
$labels['validfrom'] = 'Važi od';
$labels['validuntil'] = 'Važi do';
$labels['keyusage'] = 'Upotreba ključa';
$labels['extkeyusage'] = 'Proširena upotreba ključa';
$labels['keyalgorithm'] = 'Algoritam ključa';
$labels['signaturealg'] = 'Algoritam potpisa';
$labels['chainstatus'] = 'Status lanca';
$labels['chain'] = 'Lanac certifikata';
$labels['usage'] = 'Može se koristiti za';
$labels['usage_sign'] = 'potpisivanje';
$labels['usage_encrypt'] = 'šifriranje';
$labels['trust'] = 'Povjerenje';
$labels['source'] = 'Izvor';
$labels['added'] = 'Dodano';
$labels['digest'] = 'Algoritam sažetka';
$labels['signingtime'] = 'Vrijeme potpisivanja (prema navodu potpisnika)';
$labels['notrestricted'] = 'bez ograničenja';
$labels['legacyemailshort'] = 'zastarjelo: samo emailAddress u subjektu';
$labels['certdetails'] = 'Detalji certifikata';
$labels['savesendercert'] = 'Sačuvaj certifikat pošiljaoca u S/MIME kontakte';

$labels['badge_valid'] = 'važeći';
$labels['badge_expired'] = 'istekao';
$labels['badge_notyet'] = 'još ne važi';
$labels['badge_signing'] = 'potpisivanje';
$labels['badge_preferred'] = 'preferiran';
$labels['trust_verified'] = 'lanac provjeren';
$labels['trust_untrusted'] = 'nepouzdan izdavač';
$labels['trust_observed'] = 'uočen (nije provjeren)';
$labels['source_import'] = 'uvezli ste ga vi';
$labels['source_message'] = 'sačuvan iz potpisane poruke';

$labels['chainstatus_trusted'] = 'Pouzdan (lanac do konfigurisanog sidra povjerenja)';
$labels['chainstatus_untrusted_root'] = 'Nepouzdan korijenski certifikat';
$labels['chainstatus_incomplete'] = 'Lanac nepotpun (izdavač nepoznat)';
$labels['chainstatus_expired'] = 'Jedan certifikat u lancu je istekao';
$labels['chainstatus_not_yet_valid'] = 'Jedan certifikat u lancu još ne važi';
$labels['chainstatus_bad_purpose'] = 'Lanac ne važi za S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nije konfigurisano skladište pouzdanih certifikata';
$labels['chainwarn_untrusted_root'] = 'Certifikat je izdalo certifikacijsko tijelo (CA) kojem ovaj server ne vjeruje.';
$labels['chainwarn_incomplete'] = 'Izdavač ovog certifikata je nepoznat, lanac se ne može izgraditi.';
$labels['chainwarn_expired'] = 'Jedan certifikat u lancu je istekao.';
$labels['chainwarn_not_yet_valid'] = 'Jedan certifikat u lancu još ne važi.';
$labels['chainwarn_bad_purpose'] = 'Lanac certifikata ne važi za zaštitu email poruka.';
$labels['chainwarn_no_trust_store'] = 'Na ovom serveru nije konfigurisano skladište pouzdanih CA certifikata; certifikati se ne mogu provjeriti.';

// compose
$labels['smimeoptions'] = 'S/MIME opcije';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Potpiši S/MIME';
$labels['encrypt'] = 'Šifriraj S/MIME';
$labels['status'] = 'S/MIME status';
$labels['nocertificate'] = 'nema certifikata za ovaj identitet';
$labels['id_nocert'] = 'nema certifikata za ovaj identitet';
$labels['id_mismatch'] = 'certifikat ne sadrži ovu adresu';
$labels['id_expired'] = 'certifikat je istekao $date';
$labels['id_notyet'] = 'certifikat ne važi prije $date';
$labels['id_usage'] = 'certifikat se ne može koristiti za potpisivanje';
$labels['expiresat'] = 'važi do $date';
$labels['certvalid'] = 'certifikat je važeći';
$labels['signingcert'] = 'Certifikat:';
$labels['recipientsstatus'] = 'Certifikati primalaca:';
$labels['recipient_ok'] = 'certifikat dostupan';
$labels['recipient_untrusted'] = 'certifikat dostupan, izdavač nije pouzdan';
$labels['recipient_missing'] = 'nema certifikata';
$labels['recipient_expired'] = 'certifikat je istekao';
$labels['recipient_invalid'] = 'certifikat nije upotrebljiv';
$labels['recipient_checking'] = 'provjeravam...';
$labels['recipient_revocationunknown'] = 'certifikat dostupan, status opoziva nije bilo moguće provjeriti';
$labels['missingtitle'] = 'Nedostaju certifikati primalaca';
$labels['missingintro'] = 'Poruku nije moguće šifrirati za ove primaoce:';
$labels['sendwithoutencrypt'] = 'Poruka NIJE poslana. Možete otkazati i uvesti certifikate koji nedostaju ili izričito odabrati slanje bez šifriranja.';
$labels['encryptlocked'] = 'Administrator zahtijeva šifriranje: poruka se može poslati samo šifrirana.';
$labels['decryptedwarning'] = 'Citirani ili proslijeđeni sadržaj potiče iz ŠIFRIRANE poruke: slanjem bez šifriranja on se otkriva u nešifriranom obliku.';
$labels['sendunencrypted'] = 'Pošalji bez šifriranja';
$labels['cancel'] = 'Otkaži';
$labels['bccwarning'] = 'Ostali primaoci će putem šifrirane poruke moći identifikovati Bcc primaoce.';
$labels['forceencryptwarning'] = 'Originalna poruka je bila šifrirana. Slanjem bez šifriranja otkriva se citirani sadržaj.';
$labels['signdisabledidentity'] = 'Odabrani identitet nema upotrebljiv S/MIME certifikat – potpisivanje je isključeno.';
$labels['enigmaconflict'] = 'PGP (Enigma) i S/MIME ne mogu se koristiti za istu poruku.';
$labels['confirmdeletekey'] = 'Da li želite obrisati ovaj certifikat I njegov privatni ključ? Poruke šifrirane za ovaj certifikat (uključujući stare poruke) više se neće moći dešifrirati. Ovo se ne može poništiti.';
$labels['confirmdeletecert'] = 'Da li želite obrisati ovaj certifikat kontakta?';
$labels['confirmreplace'] = 'Za ovu adresu već imate drugi certifikat. Da li želite sačuvati novi certifikat i od sada ga koristiti?';
$labels['fingerprintold'] = 'Sačuvani certifikat (SHA-256):';
$labels['fingerprintnew'] = 'Novi certifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Ovaj certifikat NIJE izdalo pouzdano certifikacijsko tijelo. Prije nego što ga sačuvate, uporedite njegov otisak s otiskom koji vam pošiljalac saopći (npr. telefonom): poruke na ovu adresu bit će šifrirane za ovaj certifikat.';
$labels['saving'] = 'Čuvanje...';
$labels['loading'] = 'Učitavanje...';
$labels['importkey'] = 'Uvoz certifikata s privatnim ključem';
$labels['importcert'] = 'Uvoz javnog certifikata';

// message view status
$labels['severity_ok'] = 'U redu';
$labels['severity_warning'] = 'Upozorenje';
$labels['severity_error'] = 'Greška';
$labels['badge_ok'] = 'S/MIME: potpis provjeren (detalji ispod)';
$labels['badge_ok_enc'] = 'S/MIME: dešifrirano, potpis provjeren (detalji ispod)';
$labels['badge_warning'] = 'S/MIME: provjerite detalje ispod';
$labels['badge_error'] = 'S/MIME: problem – pogledajte detalje ispod';
$labels['badge_partial'] = 'S/MIME: zaštićen je samo dio ove poruke';
$labels['badge_none'] = 'Bez S/MIME potpisa';
$labels['status_sig_ok'] = 'S/MIME potpis je ispravan. Certifikat je pouzdan. Adresa pošiljaoca se podudara.';
$labels['badge_norevocation'] = 'S/MIME: potpis provjeren; opoziv nije provjeren';
$labels['status_sig_norevocation'] = 'S/MIME potpis je ispravan. Certifikat je pouzdan. Adresa pošiljaoca se podudara. Opoziv certifikata nije provjeren.';
$labels['status_sig_norevocation_enc'] = 'Šifrirana poruka. S/MIME potpis je ispravan, certifikat je pouzdan, adresa pošiljaoca se podudara. Opoziv certifikata nije provjeren.';
$labels['status_sig_ok_enc'] = 'Šifrirana poruka. S/MIME potpis je ispravan, certifikat je pouzdan, adresa pošiljaoca se podudara.';
$labels['status_sig_untrusted'] = 'Potpis je kriptografski ispravan, ali se ne može potvrditi da je lanac certifikata pouzdan.';
$labels['status_sig_untrusted_enc'] = 'Šifrirana poruka. Potpis je kriptografski ispravan, ali se ne može potvrditi da je lanac certifikata pouzdan.';
$labels['status_sig_expired'] = 'Potpis je ispravan, ali je certifikat istekao.';
$labels['status_sig_expired_enc'] = 'Šifrirana poruka. Potpis je ispravan, ali je certifikat istekao.';
$labels['status_sig_notyet'] = 'Potpis je ispravan, ali certifikat još ne važi.';
$labels['status_sig_notyet_enc'] = 'Šifrirana poruka. Potpis je ispravan, ali certifikat još ne važi.';
$labels['status_sig_warning'] = 'Potpis je kriptografski ispravan, uz upozorenja.';
$labels['status_sig_warning_enc'] = 'Šifrirana poruka. Potpis je kriptografski ispravan, uz upozorenja.';
$labels['status_sig_invalid'] = 'S/MIME potpis je neispravan ili je poruka izmijenjena.';
$labels['status_sig_invalid_enc'] = 'Šifrirana poruka. S/MIME potpis je neispravan ili je poruka izmijenjena.';
$labels['status_sig_mismatch'] = 'Certifikat potpisnika se ne podudara s adresom pošiljaoca.';
$labels['status_sig_mismatch_enc'] = 'Šifrirana poruka. Certifikat potpisnika se ne podudara s adresom pošiljaoca.';
$labels['status_sig_revoked'] = 'Certifikat potpisnika je opozvan.';
$labels['status_sig_revoked_enc'] = 'Šifrirana poruka. Certifikat potpisnika je opozvan.';
$labels['status_sig_badcert'] = 'Certifikat potpisnika ne važi za email potpise.';
$labels['status_sig_badcert_enc'] = 'Šifrirana poruka. Certifikat potpisnika ne važi za email potpise.';
$labels['status_encrypted'] = 'Ova poruka je bila šifrirana pomoću standarda S/MIME i dešifrirana je.';
$labels['status_decrypt_failed'] = 'Ova poruka je šifrirana pomoću standarda S/MIME i nije je bilo moguće dešifrirati.';
$labels['status_encrypted_nested'] = 'Ova poruka sadrži šifrirani dio koji nije dešifriran.';

$labels['sig_cryptovalid'] = 'Potpis je kriptografski ispravan (sadržaj nije izmijenjen).';
$labels['sig_modified'] = 'Potpis se ne podudara sa sadržajem: poruka je izmijenjena nakon potpisivanja.';
$labels['sig_unsupported'] = 'Potpis koristi nepodržan algoritam.';
$labels['sig_nosigner'] = 'Certifikat potpisnika nije uključen u poruku.';
$labels['sig_malformed'] = 'S/MIME struktura je oštećena.';
$labels['sig_notverifiable'] = 'Potpisani dio nije bilo moguće provjeriti (ugniježđen je u drugom sadržaju).';
$labels['sig_toomany'] = 'Ova poruka sadrži previše potpisa; ovaj potpis nije provjeren.';
$labels['sig_multiplesigners'] = 'Poruka sadrži više potpisa ($count); ovdje se ocjenjuje samo prvi.';
$labels['enc_weakcipher'] = 'Sadržaj je šifriran zastarjelim algoritmom $cipher.';
$labels['sig_forbiddendigest'] = 'Potpis koristi nesiguran algoritam sažetka $digest i nije prihvaćen.';
$labels['sig_weakdigest'] = 'Potpis koristi zastarjeli algoritam sažetka $digest.';
$labels['sig_digestunverified'] = 'Algoritam potpisa nije bilo moguće provjeriti u odnosu na konfigurisanu politiku.';
$labels['sig_partial'] = 'Potpisan je samo dio ove poruke; ostali dijelovi nisu zaštićeni.';
$labels['sig_canonicalized'] = 'Završeci redova u poruci su pretvoreni tokom prenosa (prihvaćeno prema kanonskom obliku za S/MIME).';
$labels['chain_trusted'] = 'Certifikat je izdalo pouzdano certifikacijsko tijelo ($issuer).';
$labels['chain_untrusted'] = 'Ovaj server ne smatra izdavača ($issuer) pouzdanim.';
$labels['chain_incomplete'] = 'Lanac certifikata nije moguće izgraditi (izdavač $issuer je nepoznat).';
$labels['chain_expiredpath'] = 'Jedan certifikat u lancu je istekao.';
$labels['chain_notyetpath'] = 'Jedan certifikat u lancu još ne važi.';
$labels['chain_badpurpose'] = 'Lanac certifikata ne važi za zaštitu email poruka.';
$labels['chain_notruststore'] = 'Nije konfigurisano skladište pouzdanih CA certifikata – lanac nije provjeren.';
$labels['cert_expired'] = 'Certifikat je istekao $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certifikat je istekao $date (vrijeme potpisivanja prema navodu potpisnika: $signed, dok je certifikat još važio).';
$labels['cert_notyetvalid'] = 'Certifikat ne važi prije $date.';
$labels['cert_badpurpose'] = 'Certifikat ne dozvoljava email potpise (upotreba ključa / proširena upotreba ključa).';
$labels['cert_smallkey'] = 'Certifikat koristi slab $bits-bitni RSA ključ.';
$labels['identity_match'] = 'Adresa pošiljaoca se podudara s certifikatom ($email).';
$labels['identity_senderonly'] = 'Adresa u polju „Od“ (From) se ne podudara s certifikatom ($email); podudara se samo adresa u polju „Pošiljalac“ (Sender).';
$labels['identity_mismatch'] = 'Certifikat ($email) se NE podudara s adresom pošiljaoca ($from).';
$labels['identity_noemail'] = 'Certifikat ne sadrži email adresu: pošiljalac se ne može potvrditi.';
$labels['identity_nofrom'] = 'Adresu pošiljaoca nije bilo moguće utvrditi.';
$labels['identity_legacyemail'] = 'Email adresa je preuzeta iz zastarjelog polja emailAddress u subjektu.';
$labels['revocation_good'] = 'Status opoziva: nije opozvan (CRL provjeren).';
$labels['revocation_revoked'] = 'Status opoziva: OPOZVAN (datum: $date, razlog: $reason).';
$labels['revocation_unknown'] = 'Status opoziva: nepoznat (nije ga bilo moguće provjeriti).';
$labels['revocation_notchecked'] = 'Status opoziva: nije provjeren.';
$labels['enc_decrypted'] = 'Dešifrirano ($cipher).';
$labels['enc_notsigned'] = 'Poruka nije potpisana: pošiljalac se ne može provjeriti.';
$labels['enc_unauthenticated'] = 'Šifriranje ne štiti integritet, a nema ispravnog potpisa: sadržaj je možda izmijenjen.';
$labels['enc_notdecrypted'] = 'Šifrirani dijelovi unutar proslijeđenog ili mješovitog sadržaja ne dešifriraju se automatski.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nije potpuno instaliran (nedostaje šema baze podataka). Molimo vas da kontaktirate administratora.';
$messages['protectionunavailable'] = 'Za ovu poruku je potrebna S/MIME zaštita, ali MIME Shield nije dostupan (šema baze podataka nedostaje ili je zastarjela). Poruka nije poslana. Molimo vas da kontaktirate administratora.';
$messages['ratelimited'] = 'Previše pokušaja. Molimo vas da sačekate nekoliko minuta i pokušate ponovo.';
$messages['keystoreunavailable'] = 'S/MIME skladište ključeva nije konfigurisano na ovom serveru (nedostaje glavni ključ). Molimo vas da kontaktirate administratora.';
$messages['keystorecorrupt'] = 'Sačuvani privatni ključ nije bilo moguće otključati (provjera integriteta nije uspjela). Molimo vas da kontaktirate administratora.';
$messages['internalerror'] = 'S/MIME operacija nije uspjela. Poruka nije poslana.';
$messages['tempdirunavailable'] = 'S/MIME nije dostupan: privremeni direktorij servera se ne može koristiti. Poruka nije poslana niti obrađena. Zamolite administratora da popravi privremeni direktorij.';
$messages['dberror'] = 'Greška u bazi podataka.';
$messages['notfound'] = 'Stavka nije pronađena.';
$messages['notloggedin'] = 'Sesija je istekla.';
$messages['invalidrequest'] = 'Neispravan zahtjev.';
$messages['keyimported'] = 'Certifikat i privatni ključ su uvezeni.';
$messages['keyimportedbound'] = 'Certifikat i privatni ključ su uvezeni. Certifikat je automatski dodijeljen odgovarajućem identitetu.';
$messages['keyimportedboundmulti'] = 'Certifikat i privatni ključ su uvezeni. Certifikat je automatski dodijeljen odgovarajućim identitetima.';
$messages['keydeleted'] = 'Certifikat i privatni ključ su obrisani.';
$messages['keyexists'] = 'Ovaj certifikat je već uvezen.';
$messages['certimported'] = 'Certifikat je uvezen.';
$messages['certimporteduntrusted'] = 'Certifikat je sačuvan, ali ovaj server ne smatra njegovog izdavača pouzdanim.';
$messages['certupdated'] = 'Lanac certifikata je ažuriran.';
$messages['certdeleted'] = 'Certifikat je obrisan.';
$messages['certexists'] = 'Ovaj certifikat je već sačuvan.';
$messages['certsaved'] = 'Certifikat pošiljaoca je sačuvan.';
$messages['bindingssaved'] = 'Dodjela certifikata identitetima je sačuvana.';
$messages['preferredsaved'] = 'Sačuvano.';
$messages['fingerprintchanged'] = 'UPOZORENJE: za ovu adresu već imate drugi certifikat. Otisak certifikata se promijenio. Prije nego što ga sačuvate, uvjerite se da novi certifikat zaista pripada vašem dopisniku.';
$messages['badpassword'] = 'Pogrešna šifra za datoteku certifikata.';
$messages['p12legacy'] = 'Ova PKCS#12 datoteka koristi zastarjeli i nepodržani algoritam šifriranja (RC2, tipičan za izvoz uz opciju „TripleDES-SHA1“ u sistemu Windows). Ponovo izvezite certifikat uz šifriranje „AES256-SHA256“ (čarobnjak za izvoz certifikata u sistemu Windows) ili ga konvertujte: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Datoteka nije ispravna PKCS#12 datoteka.';
$messages['p12nokey'] = 'Datoteka ne sadrži privatni ključ.';
$messages['importnocert'] = 'Datoteka ne sadrži certifikat za privatni ključ.';
$messages['keymismatch'] = 'Certifikat ne odgovara privatnom ključu.';
$messages['keyinvalid'] = 'Privatni ključ nije bilo moguće pročitati.';
$messages['keytooweak'] = 'Privatni ključ je preslab (broj bitova: $bits).';
$messages['keyunsupported'] = 'Nepodržana vrsta ključa.';
$messages['certinvalid'] = 'Certifikat nije bilo moguće pročitati.';
$messages['certnoemail'] = 'Certifikat ne sadrži email adresu.';
$messages['certnoentity'] = 'Datoteka sadrži samo CA certifikate. Uvoz CA certifikata rezervisan je za administratora.';
$messages['certnotsmime'] = 'Certifikat se ne može koristiti za S/MIME.';
$messages['publiccontainskey'] = 'Datoteka sadrži privatni ključ. Za uvoz vlastitog certifikata koristite odjeljak „S/MIME certifikati“.';
$messages['importempty'] = 'Nijedna datoteka nije dodana.';
$messages['importtoolarge'] = 'Datoteka je prevelika.';
$messages['importtoomany'] = 'Datoteka sadrži previše certifikata.';
$messages['importbadtype'] = 'Nepodržana vrsta datoteke.';
$messages['toomanykeys'] = 'Dostignut je maksimalan broj certifikata ($max).';
$messages['toomanycerts'] = 'Dostignut je maksimalan broj certifikata kontakata ($max).';
$messages['warn_cannotsign'] = 'Ovaj certifikat se ne može koristiti za potpisivanje.';
$messages['warn_cannotencrypt'] = 'Ovaj certifikat se ne može koristiti za šifriranje.';
$messages['warn_expired'] = 'Ovaj certifikat je istekao. Zadržava se radi dešifriranja starijih poruka, ali se ne može koristiti za potpisivanje.';
$messages['warn_notyetvalid'] = 'Ovaj certifikat još ne važi.';
$messages['warn_noemail'] = 'Ovaj certifikat ne sadrži email adresu i ne može se dodijeliti identitetu.';
$messages['savecertrefused'] = 'Certifikat se može sačuvati samo iz poruke s ispravnim potpisom koji se podudara s pošiljaocem.';
// sending
$messages['signnocert'] = 'Identitetu $email nije dodijeljen S/MIME certifikat. Poruka nije poslana.';
$messages['signaddressmismatch'] = 'S/MIME certifikat ne obuhvata adresu $email. Poruka nije poslana.';
$messages['signcertexpired'] = 'Vaš S/MIME certifikat je istekao $date. Poruka nije poslana.';
$messages['signcertnotyet'] = 'Vaš S/MIME certifikat ne važi prije $date. Poruka nije poslana.';
$messages['signcertusage'] = 'Vaš certifikat se ne može koristiti za potpisivanje. Poruka nije poslana.';
$messages['signnoidentity'] = 'S/MIME zahtijeva slanje s jednog od vaših identiteta. Poruka nije poslana.';
$messages['fromidentitymismatch'] = 'Adresa u polju „Od“ se ne podudara s odabranim identitetom. Poruka nije poslana.';
$messages['signfailed'] = 'Potpisivanje nije uspjelo. Poruka nije poslana.';
$messages['encryptfailed'] = 'Šifriranje nije uspjelo. Poruka nije poslana.';
$messages['encryptmissingcerts'] = 'Nema važećeg certifikata za $emails. Poruka NIJE poslana.';
$messages['encryptnoself'] = 'Šifrirana poruka samo za Bcc primaoce zahtijeva vaš vlastiti certifikat za šifriranje. Poruka nije poslana.';
$messages['norecipients'] = 'Nema primalaca.';
$messages['toomanyrecipients'] = 'Previše primalaca za S/MIME šifriranje (maksimalno $max).';
$messages['messagetoolarge'] = 'Poruka je prevelika za S/MIME obradu.';
$messages['draftnoselfcert'] = 'Skicu nije bilo moguće sačuvati u šifriranom obliku jer za ovaj identitet nemate vlastiti certifikat za šifriranje. Isključite opciju „Šifriraj S/MIME“ ili uvezite svoj certifikat.';
$messages['signingdisabled'] = 'Administrator je onemogućio S/MIME potpisivanje.';
$messages['encryptiondisabled'] = 'Administrator je onemogućio S/MIME šifriranje.';
$messages['decryptedplaintext'] = 'Ova poruka uključuje sadržaj šifrirane poruke i mora se poslati (i sačuvati) u šifriranom obliku.';
$labels['decryptedreplywarning'] = 'Ova poruka uključuje dešifrirani sadržaj. Samo šifriranje ne potvrđuje autentičnost njegovog izvornog pošiljaoca. Prije dijeljenja citiranog ili proslijeđenog sadržaja provjerite originalni potpis i sve primaoce, čak i u šifriranom odgovoru.';
$messages['conflictotherplugin'] = 'Poruku je već obradio drugi plugin za šifriranje. Poruka nije poslana.';
$messages['bccsendfailed'] = 'Dostava zasebno šifrirane Bcc kopije nije uspjela. Poruka nije poslana ostalim primaocima, ali Bcc kopije dostavljene prije greške možda su već stigle – provjerite prije ponovnog slanja.';
$messages['bccmainsendfailed'] = 'Zasebno šifrirane Bcc kopije su dostavljene, ali slanje ostalim primaocima nije uspjelo. Nemojte ponovo slati poruku Bcc primaocima – oni je već imaju.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nijedan od vaših privatnih ključeva ne može dešifrirati ovu poruku.';
$messages['decrypt_nokeys'] = 'Na ovom serveru nemate S/MIME privatni ključ. Uvezite svoj certifikat (Podešavanja > S/MIME certifikati).';
$messages['decrypt_failed'] = 'Dešifriranje nije uspjelo.';
$messages['unsupportedalgorithm'] = 'Poruka koristi nepodržan (ili onemogućen zastarjeli) algoritam.';
$messages['unsupportedcompressed'] = 'Komprimirani S/MIME sadržaj nije podržan.';
$messages['malformed'] = 'S/MIME struktura je oštećena.';
$messages['revocationunavailable'] = 'Informacije o opozivu nisu dostupne.';
