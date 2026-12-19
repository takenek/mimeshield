<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Hungarian localization (hu_HU)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-tanúsítványok';
$labels['mykeystitle'] = 'Az Ön S/MIME-tanúsítványai és privát kulcsai';
$labels['contactcerts'] = 'S/MIME-kapcsolatok';
$labels['contactcertstitle'] = 'Levelezőpartnerei nyilvános S/MIME-tanúsítványai';
$labels['importtitle'] = 'Tanúsítvány importálása';
$labels['importkey'] = 'Tanúsítvány importálása privát kulccsal';
$labels['importcert'] = 'Nyilvános tanúsítvány importálása';
$labels['importkeyintro'] = 'Töltsön fel egy PKCS#12-fájlt (.p12/.pfx) vagy egy PEM-fájlt, amely tartalmazza a tanúsítványát és a privát kulcsát.';
$labels['importcertintro'] = 'Töltse fel egy levelezőpartnere nyilvános tanúsítványát (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Tanúsítványfájl';
$labels['certfile'] = 'Tanúsítványfájl';
$labels['p12password'] = 'A fájl jelszava';
$labels['passwordnotstored'] = 'A rendszer a jelszót csak a fájl mostani megnyitásához használja. Soha nem tárolja.';
$labels['maxsize'] = 'Maximális fájlméret: $size';
$labels['import'] = 'Importálás';
$labels['keyprops'] = 'Tanúsítvány részletei';
$labels['certprops'] = 'Tanúsítvány részletei';
$labels['keystorednotice'] = 'Az Ön privát kulcsát a szerver titkosítva tárolja, és kizárólag a szerveren használja üzenetek aláírására és visszafejtésére. A kulcsot a szerver soha nem küldi el a böngészőjébe, és a kulcs nem exportálható.';
$labels['exportpublic'] = 'Nyilvános tanúsítvány letöltése';
$labels['deletekey'] = 'Tanúsítvány és privát kulcs törlése';
$labels['deletecert'] = 'Tanúsítvány törlése';
$labels['signidentities'] = 'Használat az alábbi azonosítókról küldött üzenetek aláírásához';
$labels['signidentitieshint'] = 'Csak azok az azonosítók választhatók ki, amelyek e-mail-címe szerepel ebben a tanúsítványban.';
$labels['savebindings'] = 'Mentés';
$labels['unsavedchanges'] = 'A módosítások még nincsenek mentve.';
$labels['unsavedhint'] = 'Ha a beállítás helyes, kattintson a Mentés gombra.';
$labels['bind_notusable'] = '(a tanúsítvány lejárt, még nem érvényes, vagy nem használható aláírásra)';
$labels['bind_wrongaddress'] = '(a cím nem szerepel a tanúsítványban)';
$labels['preferredcert'] = 'Titkosításhoz használt tanúsítvány';
$labels['makepreferred'] = 'E tanúsítvány használata';
$labels['certsforaddress'] = 'Ehhez a címhez tárolt tanúsítványok száma: $n';
$labels['nokeys'] = 'Még nincs importált tanúsítvány';
$labels['nocerts'] = 'Még nincs tárolt partnertanúsítvány';
$labels['error'] = 'Hiba';
$labels['replacetitle'] = 'Tanúsítványváltozás';
$labels['replacebutton'] = 'Új tanúsítvány tárolása';
$labels['oldfingerprint'] = 'Tárolt tanúsítvány (SHA-256)';
$labels['newfingerprint'] = 'Új tanúsítvány (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Minden üzenet S/MIME-aláírása alapértelmezés szerint';
$labels['prefencryptdefault'] = 'Minden üzenet S/MIME-titkosítása alapértelmezés szerint';

// certificate fields
$labels['subject'] = 'Tulajdonos';
$labels['issuer'] = 'Kibocsátó';
$labels['emailaddress'] = 'E-mail-cím';
$labels['serial'] = 'Sorozatszám';
$labels['fingerprint'] = 'SHA-256-ujjlenyomat';
$labels['validfrom'] = 'Érvényes ettől';
$labels['validuntil'] = 'Érvényes eddig';
$labels['keyusage'] = 'Kulcshasználat';
$labels['extkeyusage'] = 'Kibővített kulcshasználat';
$labels['keyalgorithm'] = 'Kulcsalgoritmus';
$labels['signaturealg'] = 'Aláírási algoritmus';
$labels['chainstatus'] = 'Lánc állapota';
$labels['chain'] = 'Tanúsítványlánc';
$labels['usage'] = 'Felhasználás';
$labels['usage_sign'] = 'aláírás';
$labels['usage_encrypt'] = 'titkosítás';
$labels['trust'] = 'Megbízhatóság';
$labels['source'] = 'Forrás';
$labels['added'] = 'Hozzáadva';
$labels['digest'] = 'Kivonatoló algoritmus';
$labels['signingtime'] = 'Aláírás időpontja (az aláíró állítása szerint)';
$labels['notrestricted'] = 'nincs korlátozva';
$labels['legacyemailshort'] = 'elavult: csak a tulajdonos emailAddress mezője';
$labels['certdetails'] = 'Tanúsítvány részletei';
$labels['savesendercert'] = 'A feladó tanúsítványának mentése az S/MIME-kapcsolatokhoz';

$labels['badge_valid'] = 'érvényes';
$labels['badge_expired'] = 'lejárt';
$labels['badge_notyet'] = 'még nem érvényes';
$labels['badge_signing'] = 'aláírás';
$labels['badge_preferred'] = 'elsődleges';
$labels['trust_verified'] = 'lánc ellenőrizve';
$labels['trust_untrusted'] = 'nem megbízható kibocsátó';
$labels['trust_observed'] = 'észlelt (nem ellenőrzött)';
$labels['source_import'] = 'Ön importálta';
$labels['source_message'] = 'aláírt üzenetből mentve';

$labels['chainstatus_trusted'] = 'Megbízható (lánc egy beállított bizalmi horgonyig)';
$labels['chainstatus_untrusted_root'] = 'Nem megbízható gyökértanúsítvány';
$labels['chainstatus_incomplete'] = 'Hiányos lánc (ismeretlen kibocsátó)';
$labels['chainstatus_expired'] = 'A lánc egyik tanúsítványa lejárt';
$labels['chainstatus_not_yet_valid'] = 'A lánc egyik tanúsítványa még nem érvényes';
$labels['chainstatus_bad_purpose'] = 'A lánc nem érvényes S/MIME-célra';
$labels['chainstatus_no_trust_store'] = 'Nincs beállítva bizalmi CA-tár';
$labels['chainwarn_untrusted_root'] = 'A tanúsítványt olyan hitelesítésszolgáltató (CA) bocsátotta ki, amelyet ez a szerver nem tekint megbízhatónak.';
$labels['chainwarn_incomplete'] = 'A tanúsítvány kibocsátója ismeretlen, a lánc nem építhető fel.';
$labels['chainwarn_expired'] = 'A lánc egyik tanúsítványa lejárt.';
$labels['chainwarn_not_yet_valid'] = 'A lánc egyik tanúsítványa még nem érvényes.';
$labels['chainwarn_bad_purpose'] = 'A tanúsítványlánc nem érvényes e-mail-védelemre.';
$labels['chainwarn_no_trust_store'] = 'Ezen a szerveren nincs beállítva bizalmi CA-tár; a tanúsítványok nem ellenőrizhetők.';

// compose
$labels['smimeoptions'] = 'S/MIME-beállítások';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME-aláírás';
$labels['encrypt'] = 'S/MIME-titkosítás';
$labels['status'] = 'S/MIME-állapot';
$labels['nocertificate'] = 'nincs tanúsítvány ehhez az azonosítóhoz';
$labels['id_nocert'] = 'nincs tanúsítvány ehhez az azonosítóhoz';
$labels['id_mismatch'] = 'a tanúsítvány nem tartalmazza ezt a címet';
$labels['id_expired'] = 'a tanúsítvány $date dátummal lejárt';
$labels['id_notyet'] = 'a tanúsítvány $date előtt nem érvényes';
$labels['id_usage'] = 'a tanúsítvány nem használható aláírásra';
$labels['expiresat'] = 'érvényes eddig: $date';
$labels['certvalid'] = 'a tanúsítvány érvényes';
$labels['signingcert'] = 'Tanúsítvány:';
$labels['recipientsstatus'] = 'Címzettek tanúsítványai:';
$labels['recipient_ok'] = 'tanúsítvány elérhető';
$labels['recipient_untrusted'] = 'tanúsítvány elérhető, a kibocsátó nem megbízható';
$labels['recipient_missing'] = 'nincs tanúsítvány';
$labels['recipient_expired'] = 'a tanúsítvány lejárt';
$labels['recipient_invalid'] = 'a tanúsítvány nem használható';
$labels['recipient_checking'] = 'ellenőrzés...';
$labels['recipient_revocationunknown'] = 'tanúsítvány elérhető, a visszavonási állapot nem volt ellenőrizhető';
$labels['missingtitle'] = 'Hiányzó címzetti tanúsítványok';
$labels['missingintro'] = 'Az üzenet nem titkosítható a következő címzettek számára:';
$labels['sendwithoutencrypt'] = 'Az üzenet NINCS elküldve. Megszakíthatja a küldést, és importálhatja a hiányzó tanúsítványokat, vagy kifejezett döntéssel elküldheti az üzenetet titkosítás nélkül.';
$labels['encryptlocked'] = 'A titkosítást a rendszergazda előírja: az üzenet csak titkosítva küldhető el.';
$labels['decryptedwarning'] = 'Az idézett vagy továbbított tartalom egy TITKOSÍTOTT üzenetből származik: a titkosítás nélküli küldés nyílt szövegként felfedi.';
$labels['sendunencrypted'] = 'Küldés titkosítás nélkül';
$labels['cancel'] = 'Mégsem';
$labels['bccwarning'] = 'A titkos másolat (Bcc) címzettjeit a többi címzett azonosíthatja a titkosított üzenet alapján.';
$labels['forceencryptwarning'] = 'Az eredeti üzenet titkosított volt. A titkosítás nélküli küldés felfedi az idézett tartalmat.';
$labels['signdisabledidentity'] = 'A kiválasztott azonosítóhoz nincs használható S/MIME-tanúsítvány – az aláírást a rendszer kikapcsolta.';
$labels['enigmaconflict'] = 'A PGP (Enigma) és az S/MIME nem használható ugyanahhoz az üzenethez.';
$labels['confirmdeletekey'] = 'Törli ezt a tanúsítványt ÉS a hozzá tartozó privát kulcsot? Az ezzel a tanúsítvánnyal titkosított üzenetek (a régiek is) többé nem fejthetők vissza. Ez a művelet nem vonható vissza.';
$labels['confirmdeletecert'] = 'Törli ezt a partnertanúsítványt?';
$labels['confirmreplace'] = 'Ehhez a címhez már van egy másik tanúsítványa. Tárolja az új tanúsítványt, és mostantól azt használja?';
$labels['fingerprintold'] = 'Tárolt tanúsítvány (SHA-256):';
$labels['fingerprintnew'] = 'Új tanúsítvány (SHA-256):';
$labels['confirmuntrusted'] = 'Ezt a tanúsítványt NEM megbízható hitelesítésszolgáltató bocsátotta ki. Tárolás előtt egyeztesse a tanúsítvány ujjlenyomatát a feladóval (például telefonon): a rendszer ezzel a tanúsítvánnyal fogja titkosítani az erre a címre küldött üzeneteket.';
$labels['saving'] = 'Mentés...';
$labels['loading'] = 'Betöltés...';
$labels['importkey'] = 'Tanúsítvány importálása privát kulccsal';
$labels['importcert'] = 'Nyilvános tanúsítvány importálása';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Figyelmeztetés';
$labels['severity_error'] = 'Hiba';
$labels['badge_ok'] = 'S/MIME: aláírás ellenőrizve (részletek lent)';
$labels['badge_ok_enc'] = 'S/MIME: visszafejtve, aláírás ellenőrizve (részletek lent)';
$labels['badge_warning'] = 'S/MIME: nézze meg a lenti részleteket';
$labels['badge_error'] = 'S/MIME: probléma – lásd a lenti részleteket';
$labels['badge_partial'] = 'S/MIME: az üzenetnek csak egy része védett';
$labels['badge_none'] = 'Nincs S/MIME-aláírás';
$labels['status_sig_ok'] = 'Az S/MIME-aláírás érvényes. A tanúsítvány megbízható. A feladó címe egyezik.';
$labels['badge_norevocation'] = 'S/MIME: aláírás ellenőrizve; visszavonás nincs ellenőrizve';
$labels['status_sig_norevocation'] = 'Az S/MIME-aláírás érvényes. A tanúsítvány megbízható. A feladó címe egyezik. A tanúsítvány visszavonási állapota nincs ellenőrizve.';
$labels['status_sig_norevocation_enc'] = 'Titkosított üzenet. Az S/MIME-aláírás érvényes, a tanúsítvány megbízható, a feladó címe egyezik. A tanúsítvány visszavonási állapota nincs ellenőrizve.';
$labels['status_sig_ok_enc'] = 'Titkosított üzenet. Az S/MIME-aláírás érvényes, a tanúsítvány megbízható, a feladó címe egyezik.';
$labels['status_sig_untrusted'] = 'Az aláírás kriptográfiailag érvényes, de a tanúsítványlánc megbízhatósága nem erősíthető meg.';
$labels['status_sig_untrusted_enc'] = 'Titkosított üzenet. Az aláírás kriptográfiailag érvényes, de a tanúsítványlánc megbízhatósága nem erősíthető meg.';
$labels['status_sig_expired'] = 'Az aláírás érvényes, de a tanúsítvány lejárt.';
$labels['status_sig_expired_enc'] = 'Titkosított üzenet. Az aláírás érvényes, de a tanúsítvány lejárt.';
$labels['status_sig_notyet'] = 'Az aláírás érvényes, de a tanúsítvány még nem érvényes.';
$labels['status_sig_notyet_enc'] = 'Titkosított üzenet. Az aláírás érvényes, de a tanúsítvány még nem érvényes.';
$labels['status_sig_warning'] = 'Az aláírás kriptográfiailag érvényes, figyelmeztetésekkel.';
$labels['status_sig_warning_enc'] = 'Titkosított üzenet. Az aláírás kriptográfiailag érvényes, figyelmeztetésekkel.';
$labels['status_sig_invalid'] = 'Az S/MIME-aláírás érvénytelen, vagy az üzenetet módosították.';
$labels['status_sig_invalid_enc'] = 'Titkosított üzenet. Az S/MIME-aláírás érvénytelen, vagy az üzenetet módosították.';
$labels['status_sig_mismatch'] = 'Az aláíró tanúsítvány nem egyezik a feladó címével.';
$labels['status_sig_mismatch_enc'] = 'Titkosított üzenet. Az aláíró tanúsítvány nem egyezik a feladó címével.';
$labels['status_sig_revoked'] = 'Az aláíró tanúsítványt visszavonták.';
$labels['status_sig_revoked_enc'] = 'Titkosított üzenet. Az aláíró tanúsítványt visszavonták.';
$labels['status_sig_badcert'] = 'Az aláíró tanúsítvány nem érvényes e-mail-aláírásra.';
$labels['status_sig_badcert_enc'] = 'Titkosított üzenet. Az aláíró tanúsítvány nem érvényes e-mail-aláírásra.';
$labels['status_encrypted'] = 'Ez az üzenet S/MIME-titkosítású volt, és a rendszer visszafejtette.';
$labels['status_decrypt_failed'] = 'Ez az üzenet S/MIME-titkosítású, és nem sikerült visszafejteni.';
$labels['status_encrypted_nested'] = 'Ez az üzenet olyan titkosított részt tartalmaz, amely nincs visszafejtve.';

$labels['sig_cryptovalid'] = 'Az aláírás kriptográfiailag érvényes (a tartalom változatlan).';
$labels['sig_modified'] = 'Az aláírás nem egyezik a tartalommal: az üzenetet az aláírás után módosították.';
$labels['sig_unsupported'] = 'Az aláírás nem támogatott algoritmust használ.';
$labels['sig_nosigner'] = 'Az aláíró tanúsítványa nem szerepel az üzenetben.';
$labels['sig_malformed'] = 'Az S/MIME-struktúra sérült.';
$labels['sig_notverifiable'] = 'Az aláírt rész nem volt ellenőrizhető (más tartalomba van ágyazva).';
$labels['sig_toomany'] = 'Ez az üzenet túl sok aláírást tartalmaz; ez az aláírás nincs ellenőrizve.';
$labels['sig_multiplesigners'] = 'Az üzenet $count aláírást tartalmaz; ez a nézet csak az elsőt értékeli ki.';
$labels['enc_weakcipher'] = 'A tartalmat az elavult $cipher algoritmussal titkosították.';
$labels['sig_forbiddendigest'] = 'Az aláírás a nem biztonságos $digest kivonatoló algoritmust használja, ezért nem fogadható el.';
$labels['sig_weakdigest'] = 'Az aláírás az elavult $digest kivonatoló algoritmust használja.';
$labels['sig_digestunverified'] = 'Az aláírási algoritmus nem volt ellenőrizhető a beállított szabályzat alapján.';
$labels['sig_partial'] = 'Az üzenetnek csak egy része van aláírva; a többi rész nem védett.';
$labels['sig_canonicalized'] = 'Az üzenet sorvégjelei átvitel közben átalakultak (az S/MIME kanonikus formája szerint elfogadva).';
$labels['chain_trusted'] = 'A tanúsítványt megbízható hitelesítésszolgáltató bocsátotta ki ($issuer).';
$labels['chain_untrusted'] = 'Ez a szerver nem tekinti megbízhatónak a kibocsátót ($issuer).';
$labels['chain_incomplete'] = 'A tanúsítványlánc nem építhető fel (ismeretlen kibocsátó: $issuer).';
$labels['chain_expiredpath'] = 'A lánc egyik tanúsítványa lejárt.';
$labels['chain_notyetpath'] = 'A lánc egyik tanúsítványa még nem érvényes.';
$labels['chain_badpurpose'] = 'A tanúsítványlánc nem érvényes e-mail-védelemre.';
$labels['chain_notruststore'] = 'Nincs beállítva bizalmi CA-tár – a lánc nincs ellenőrizve.';
$labels['cert_expired'] = 'A tanúsítvány $date dátummal lejárt.';
$labels['cert_expired_signedwhilevalid'] = 'A tanúsítvány $date dátummal lejárt (az aláírás időpontja az aláíró állítása szerint: $signed, amikor a tanúsítvány még érvényes volt).';
$labels['cert_notyetvalid'] = 'A tanúsítvány $date előtt nem érvényes.';
$labels['cert_badpurpose'] = 'A tanúsítvány nem teszi lehetővé az e-mail-aláírást (kulcshasználat / kibővített kulcshasználat).';
$labels['cert_smallkey'] = 'A tanúsítvány gyenge, $bits bites RSA-kulcsot használ.';
$labels['identity_match'] = 'A feladó címe egyezik a tanúsítvánnyal ($email).';
$labels['identity_senderonly'] = 'A From cím nem egyezik a tanúsítvánnyal ($email); csak a Sender fejléc egyezik.';
$labels['identity_mismatch'] = 'A tanúsítvány ($email) NEM egyezik a feladó címével ($from).';
$labels['identity_noemail'] = 'A tanúsítvány nem tartalmaz e-mail-címet: a feladó kiléte nem erősíthető meg.';
$labels['identity_nofrom'] = 'A feladó címe nem volt megállapítható.';
$labels['identity_legacyemail'] = 'Az e-mail-cím a tulajdonos elavult emailAddress mezőjéből származik.';
$labels['revocation_good'] = 'Visszavonási állapot: nincs visszavonva (CRL ellenőrizve).';
$labels['revocation_revoked'] = 'Visszavonási állapot: VISSZAVONVA, dátum: $date ($reason).';
$labels['revocation_unknown'] = 'Visszavonási állapot: ismeretlen (nem volt ellenőrizhető).';
$labels['revocation_notchecked'] = 'Visszavonási állapot: nincs ellenőrizve.';
$labels['enc_decrypted'] = 'Visszafejtve ($cipher).';
$labels['enc_notsigned'] = 'Az üzenet nincs aláírva: a feladó nem ellenőrizhető.';
$labels['enc_unauthenticated'] = 'A titkosítás nem védi az integritást, és nincs érvényes aláírás: a tartalmat módosíthatták.';
$labels['enc_notdecrypted'] = 'A továbbított vagy vegyes tartalomban lévő titkosított részeket a rendszer nem fejti vissza automatikusan.';

$messages = [];
$messages['schemamissing'] = 'A MIME Shield telepítése nem teljes (hiányzik az adatbázisséma). Forduljon a rendszergazdához.';
$messages['protectionunavailable'] = 'Ehhez az üzenethez S/MIME-védelem szükséges, de a MIME Shield nem érhető el (az adatbázisséma hiányzik vagy elavult). Az üzenet nincs elküldve. Forduljon a rendszergazdához.';
$messages['ratelimited'] = 'Túl sok próbálkozás. Várjon néhány percet, majd próbálja újra.';
$messages['keystoreunavailable'] = 'Az S/MIME-kulcstár nincs beállítva ezen a szerveren (hiányzik a mesterkulcs). Forduljon a rendszergazdához.';
$messages['keystorecorrupt'] = 'Egy tárolt privát kulcsot nem sikerült feloldani (sikertelen integritás-ellenőrzés). Forduljon a rendszergazdához.';
$messages['internalerror'] = 'Az S/MIME-művelet sikertelen. Az üzenet nincs elküldve.';
$messages['tempdirunavailable'] = 'Az S/MIME nem érhető el: a szerver ideiglenes könyvtára nem használható. Az üzenet elküldése, illetve feldolgozása nem történt meg. Kérje meg a rendszergazdát, hogy javítsa ki az ideiglenes könyvtárat.';
$messages['dberror'] = 'Adatbázishiba.';
$messages['notfound'] = 'Az elem nem található.';
$messages['notloggedin'] = 'A munkamenet lejárt.';
$messages['invalidrequest'] = 'Érvénytelen kérés.';
$messages['keyimported'] = 'A tanúsítvány és a privát kulcs importálva.';
$messages['keyimportedbound'] = 'A tanúsítvány és a privát kulcs importálva. A rendszer a tanúsítványt automatikusan hozzárendelte az egyező azonosítóhoz.';
$messages['keyimportedboundmulti'] = 'A tanúsítvány és a privát kulcs importálva. A rendszer a tanúsítványt automatikusan hozzárendelte az egyező azonosítókhoz.';
$messages['keydeleted'] = 'A tanúsítvány és a privát kulcs törölve.';
$messages['keyexists'] = 'Ez a tanúsítvány már importálva van.';
$messages['certimported'] = 'A tanúsítvány importálva.';
$messages['certimporteduntrusted'] = 'A tanúsítvány tárolva, de a kibocsátóját ez a szerver nem tekinti megbízhatónak.';
$messages['certupdated'] = 'A tanúsítványlánc frissítve.';
$messages['certdeleted'] = 'A tanúsítvány törölve.';
$messages['certexists'] = 'Ez a tanúsítvány már tárolva van.';
$messages['certsaved'] = 'A feladó tanúsítványa mentve.';
$messages['bindingssaved'] = 'A tanúsítvány azonosítókhoz rendelése mentve.';
$messages['preferredsaved'] = 'Mentve.';
$messages['fingerprintchanged'] = 'FIGYELEM: Ehhez a címhez már van egy másik tanúsítványa. A tanúsítvány ujjlenyomata megváltozott. Tárolás előtt győződjön meg arról, hogy az új tanúsítvány valóban a levelezőpartneréhez tartozik.';
$messages['badpassword'] = 'Hibás jelszó a tanúsítványfájlhoz.';
$messages['p12legacy'] = 'Ez a PKCS#12-fájl elavult titkosítási algoritmust használ (RC2, amely a Windows „TripleDES-SHA1” exportjára jellemző), és ez nem támogatott. Exportálja újra a tanúsítványt „AES256-SHA256” titkosítással (Windows tanúsítványexportáló varázsló), vagy alakítsa át: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'A fájl nem érvényes PKCS#12-fájl.';
$messages['p12nokey'] = 'A fájl nem tartalmaz privát kulcsot.';
$messages['importnocert'] = 'A fájl nem tartalmaz tanúsítványt a privát kulcshoz.';
$messages['keymismatch'] = 'A tanúsítvány nem egyezik a privát kulccsal.';
$messages['keyinvalid'] = 'A privát kulcs nem olvasható be.';
$messages['keytooweak'] = 'A privát kulcs túl gyenge ($bits bit).';
$messages['keyunsupported'] = 'Nem támogatott kulcstípus.';
$messages['certinvalid'] = 'A tanúsítvány nem olvasható be.';
$messages['certnoemail'] = 'A tanúsítvány nem tartalmaz e-mail-címet.';
$messages['certnoentity'] = 'A fájl csak CA-tanúsítványokat tartalmaz. CA-tanúsítványokat csak a rendszergazda importálhat.';
$messages['certnotsmime'] = 'A tanúsítvány nem használható S/MIME-célra.';
$messages['publiccontainskey'] = 'A fájl privát kulcsot tartalmaz. Saját tanúsítványát az „S/MIME-tanúsítványok” részben importálja.';
$messages['importempty'] = 'Nincs feltöltött fájl.';
$messages['importtoolarge'] = 'A fájl túl nagy.';
$messages['importtoomany'] = 'A fájl túl sok tanúsítványt tartalmaz.';
$messages['importbadtype'] = 'Nem támogatott fájltípus.';
$messages['toomanykeys'] = 'Elérte a tanúsítványok maximális számát ($max).';
$messages['toomanycerts'] = 'Elérte a partnertanúsítványok maximális számát ($max).';
$messages['warn_cannotsign'] = 'Ez a tanúsítvány nem használható aláírásra.';
$messages['warn_cannotencrypt'] = 'Ez a tanúsítvány nem használható titkosításra.';
$messages['warn_expired'] = 'Ez a tanúsítvány lejárt. A régebbi üzenetek visszafejtéséhez megmarad, de aláírásra nem használható.';
$messages['warn_notyetvalid'] = 'Ez a tanúsítvány még nem érvényes.';
$messages['warn_noemail'] = 'Ez a tanúsítvány nem tartalmaz e-mail-címet, ezért nem rendelhető azonosítóhoz.';
$messages['savecertrefused'] = 'A tanúsítvány csak olyan üzenetből menthető, amelynek érvényes, a feladóval egyező aláírása van.';
// sending
$messages['signnocert'] = 'Nincs S/MIME-tanúsítvány rendelve ehhez az azonosítóhoz: $email. Az üzenet nincs elküldve.';
$messages['signaddressmismatch'] = 'Az S/MIME-tanúsítvány nem terjed ki erre a címre: $email. Az üzenet nincs elküldve.';
$messages['signcertexpired'] = 'Az Ön S/MIME-tanúsítványa $date dátummal lejárt. Az üzenet nincs elküldve.';
$messages['signcertnotyet'] = 'Az Ön S/MIME-tanúsítványa $date előtt nem érvényes. Az üzenet nincs elküldve.';
$messages['signcertusage'] = 'Az Ön tanúsítványa nem használható aláírásra. Az üzenet nincs elküldve.';
$messages['signnoidentity'] = 'Az S/MIME használatához az Ön valamelyik azonosítójáról kell küldeni. Az üzenet nincs elküldve.';
$messages['fromidentitymismatch'] = 'A feladó címe nem egyezik a kiválasztott azonosítóval. Az üzenet nincs elküldve.';
$messages['signfailed'] = 'Az aláírás sikertelen. Az üzenet nincs elküldve.';
$messages['encryptfailed'] = 'A titkosítás sikertelen. Az üzenet nincs elküldve.';
$messages['encryptmissingcerts'] = 'Nincs érvényes tanúsítvány a következő cím(ek)hez: $emails. Az üzenet NINCS elküldve.';
$messages['encryptnoself'] = 'Ha csak a Titkos másolat (Bcc) mezőben vannak címzettek, a titkosított üzenet elküldéséhez saját titkosítási tanúsítvány szükséges. Az üzenet nincs elküldve.';
$messages['norecipients'] = 'Nincsenek címzettek.';
$messages['toomanyrecipients'] = 'Túl sok címzett az S/MIME-titkosításhoz (legfeljebb $max).';
$messages['messagetoolarge'] = 'Az üzenet túl nagy az S/MIME-feldolgozáshoz.';
$messages['draftnoselfcert'] = 'A piszkozat nem menthető titkosítva: ehhez az azonosítóhoz nincs saját titkosítási tanúsítványa. Kapcsolja ki az „S/MIME-titkosítás” beállítást, vagy importálja a tanúsítványát.';
$messages['signingdisabled'] = 'Az S/MIME-aláírást a rendszergazda letiltotta.';
$messages['encryptiondisabled'] = 'Az S/MIME-titkosítást a rendszergazda letiltotta.';
$messages['decryptedplaintext'] = 'Ezt az üzenetet titkosítva kell elküldeni (és menteni), mert titkosított üzenetből származó tartalom van benne.';
$labels['decryptedreplywarning'] = 'Ebben az üzenetben visszafejtett tartalom található. A titkosítás önmagában nem hitelesíti az eredeti feladót. Az idézett vagy továbbított tartalom megosztása előtt ellenőrizze az eredeti aláírást és az összes címzettet, titkosított válasz esetén is.';
$messages['conflictotherplugin'] = 'Az üzenetet már feldolgozta egy másik titkosító bővítmény. Az üzenet nincs elküldve.';
$messages['bccsendfailed'] = 'Egy külön titkosított titkos másolat (Bcc) kézbesítése sikertelen. Az üzenet a többi címzettnek nincs elküldve, de a hiba előtt kézbesített titkos másolatok már megérkezhettek – az újbóli küldés előtt ellenőrizze ezt.';
$messages['bccmainsendfailed'] = 'A külön titkosított titkos másolatok (Bcc) kézbesítése megtörtént, de a többi címzettnek nem sikerült elküldeni az üzenetet. Ne küldje el újra az üzenetet a titkos másolat címzettjeinek – ők már megkapták.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Az Ön egyik privát kulcsával sem fejthető vissza ez az üzenet.';
$messages['decrypt_nokeys'] = 'Önnek nincs privát S/MIME-kulcsa ezen a szerveren. Importálja a tanúsítványát (Beállítások > S/MIME-tanúsítványok).';
$messages['decrypt_failed'] = 'A visszafejtés sikertelen.';
$messages['unsupportedalgorithm'] = 'Az üzenet nem támogatott (vagy letiltott elavult) algoritmust használ.';
$messages['unsupportedcompressed'] = 'A tömörített S/MIME-tartalom nem támogatott.';
$messages['malformed'] = 'Az S/MIME-struktúra sérült.';
$messages['revocationunavailable'] = 'A visszavonási információk nem érhetők el.';
