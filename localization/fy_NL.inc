<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - West Frisian localization (fy_NL)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-sertifikaten';
$labels['mykeystitle'] = 'Jo S/MIME-sertifikaten en priveekaaien';
$labels['contactcerts'] = 'S/MIME-kontakten';
$labels['contactcertstitle'] = 'Iepenbiere S/MIME-sertifikaten fan jo korrespondinten';
$labels['importtitle'] = 'In sertifikaat ymportearje';
$labels['importkey'] = 'Sertifikaat mei priveekaai ymportearje';
$labels['importcert'] = 'Iepenbier sertifikaat ymportearje';
$labels['importkeyintro'] = 'Laad in PKCS#12-bestân (.p12/.pfx) of in PEM-bestân mei jo sertifikaat en priveekaai op.';
$labels['importcertintro'] = 'Laad it iepenbiere sertifikaat fan in korrespondint op (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikaatbestân';
$labels['certfile'] = 'Sertifikaatbestân';
$labels['p12password'] = 'Wachtwurd fan it bestân';
$labels['passwordnotstored'] = 'It wachtwurd wurdt allinnich brûkt om it bestân no te iepenjen. It wurdt nea bewarre.';
$labels['maxsize'] = 'Maksimale bestânsgrutte: $size';
$labels['import'] = 'Ymportearje';
$labels['keyprops'] = 'Sertifikaatdetails';
$labels['certprops'] = 'Sertifikaatdetails';
$labels['keystorednotice'] = 'Jo priveekaai wurdt fersifere op de tsjinner bewarre en wurdt allinnich op de tsjinner brûkt om berjochten te ûndertekenjen en te ûntsiferjen. Hy wurdt nea nei jo browser stjoerd en kin net eksportearre wurde.';
$labels['exportpublic'] = 'Iepenbier sertifikaat ynlade';
$labels['deletekey'] = 'Sertifikaat en priveekaai wiskje';
$labels['deletecert'] = 'Sertifikaat wiskje';
$labels['signidentities'] = 'Brûke foar it ûndertekenjen fan berjochten fan';
$labels['signidentitieshint'] = 'Allinnich identiteiten wêrfan it e-postadres yn dit sertifikaat stiet, kinne selektearre wurde.';
$labels['savebindings'] = 'Bewarje';
$labels['unsavedchanges'] = 'De feroarings binne noch net bewarre.';
$labels['unsavedhint'] = 'As de konfiguraasje goed is, klik dan op Bewarje.';
$labels['bind_notusable'] = '(sertifikaat ferrûn, noch net jildich of net te brûken foar ûndertekenjen)';
$labels['bind_wrongaddress'] = '(adres net yn sertifikaat)';
$labels['preferredcert'] = 'Sertifikaat dat brûkt wurdt foar fersifering';
$labels['makepreferred'] = 'Dit sertifikaat brûke';
$labels['certsforaddress'] = '$n sertifikaten bewarre foar dit adres';
$labels['nokeys'] = 'Noch gjin sertifikaten ymportearre';
$labels['nocerts'] = 'Noch gjin kontaktsertifikaten bewarre';
$labels['error'] = 'Flater';
$labels['replacetitle'] = 'Sertifikaatwiziging';
$labels['replacebutton'] = 'Nij sertifikaat bewarje';
$labels['oldfingerprint'] = 'Bewarre sertifikaat (SHA-256)';
$labels['newfingerprint'] = 'Nij sertifikaat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Alle berjochten standert mei S/MIME ûndertekenje';
$labels['prefencryptdefault'] = 'Alle berjochten standert mei S/MIME fersiferje';

// certificate fields
$labels['subject'] = 'Ûnderwerp';
$labels['issuer'] = 'Útjouwer';
$labels['emailaddress'] = 'E-postadres';
$labels['serial'] = 'Searjenûmer';
$labels['fingerprint'] = 'SHA-256-fingerôfdruk';
$labels['validfrom'] = 'Jildich fan';
$labels['validuntil'] = 'Jildich oant';
$labels['keyusage'] = 'Kaaigebrûk';
$labels['extkeyusage'] = 'Útwreide kaaigebrûk';
$labels['keyalgorithm'] = 'Kaaialgoritme';
$labels['signaturealg'] = 'Hantekeningsalgoritme';
$labels['chainstatus'] = 'Keatlingstatus';
$labels['chain'] = 'Sertifikaatkeatling';
$labels['usage'] = 'Te brûken foar';
$labels['usage_sign'] = 'ûndertekenjen';
$labels['usage_encrypt'] = 'fersiferjen';
$labels['trust'] = 'Fertrouwen';
$labels['source'] = 'Boarne';
$labels['added'] = 'Tafoege';
$labels['digest'] = 'Hash-algoritme';
$labels['signingtime'] = 'Ûndertekeningstiid (opjûn troch de ûndertekener)';
$labels['notrestricted'] = 'net beheind';
$labels['legacyemailshort'] = 'ferâldere: allinnich emailAddress yn it ûnderwerp';
$labels['certdetails'] = 'Sertifikaatdetails';
$labels['savesendercert'] = 'Sertifikaat fan de stjoerder bewarje yn S/MIME-kontakten';

$labels['badge_valid'] = 'jildich';
$labels['badge_expired'] = 'ferrûn';
$labels['badge_notyet'] = 'noch net jildich';
$labels['badge_signing'] = 'ûndertekenjen';
$labels['badge_preferred'] = 'foarkar';
$labels['trust_verified'] = 'keatling ferifiearre';
$labels['trust_untrusted'] = 'net-fertroude útjouwer';
$labels['trust_observed'] = 'waarnommen (net ferifiearre)';
$labels['source_import'] = 'ymportearre troch jo';
$labels['source_message'] = 'bewarre út in ûndertekene berjocht';

$labels['chainstatus_trusted'] = 'Fertroud (keatling nei in ynsteld fertrouwensanker)';
$labels['chainstatus_untrusted_root'] = 'Net-fertroud rootsertifikaat';
$labels['chainstatus_incomplete'] = 'Keatling net folslein (útjouwer ûnbekend)';
$labels['chainstatus_expired'] = 'In sertifikaat yn de keatling is ferrûn';
$labels['chainstatus_not_yet_valid'] = 'In sertifikaat yn de keatling is noch net jildich';
$labels['chainstatus_bad_purpose'] = 'Keatling net jildich foar S/MIME';
$labels['chainstatus_no_trust_store'] = 'Gjin fertrouwensopslach ynsteld';
$labels['chainwarn_untrusted_root'] = 'It sertifikaat is útjûn troch in CA dy\'t troch dizze tsjinner net fertroud wurdt.';
$labels['chainwarn_incomplete'] = 'De útjouwer fan dit sertifikaat is ûnbekend, de keatling kin net opboud wurde.';
$labels['chainwarn_expired'] = 'In sertifikaat yn de keatling is ferrûn.';
$labels['chainwarn_not_yet_valid'] = 'In sertifikaat yn de keatling is noch net jildich.';
$labels['chainwarn_bad_purpose'] = 'De sertifikaatkeatling is net jildich foar e-postbeskerming.';
$labels['chainwarn_no_trust_store'] = 'Op dizze tsjinner is gjin CA-fertrouwensopslach ynsteld; sertifikaten kinne net ferifiearre wurde.';

// compose
$labels['smimeoptions'] = 'S/MIME-opsjes';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Mei S/MIME ûndertekenje';
$labels['encrypt'] = 'Mei S/MIME fersiferje';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'gjin sertifikaat foar dizze identiteit';
$labels['id_nocert'] = 'gjin sertifikaat foar dizze identiteit';
$labels['id_mismatch'] = 'it sertifikaat befettet dit adres net';
$labels['id_expired'] = 'sertifikaat ferrûn op $date';
$labels['id_notyet'] = 'sertifikaat pas jildich fan $date ôf';
$labels['id_usage'] = 'sertifikaat net te brûken foar ûndertekenjen';
$labels['expiresat'] = 'jildich oant $date';
$labels['certvalid'] = 'sertifikaat jildich';
$labels['signingcert'] = 'Sertifikaat:';
$labels['recipientsstatus'] = 'Sertifikaten fan ûntfangers:';
$labels['recipient_ok'] = 'sertifikaat beskikber';
$labels['recipient_untrusted'] = 'sertifikaat beskikber, útjouwer net fertroud';
$labels['recipient_missing'] = 'gjin sertifikaat';
$labels['recipient_expired'] = 'sertifikaat ferrûn';
$labels['recipient_invalid'] = 'sertifikaat net te brûken';
$labels['recipient_checking'] = 'kontrolearje...';
$labels['recipient_revocationunknown'] = 'sertifikaat beskikber, ynlûkingsstatus koe net kontrolearre wurde';
$labels['missingtitle'] = 'Ûntbrekkende sertifikaten fan ûntfangers';
$labels['missingintro'] = 'It berjocht kin net fersifere wurde foar dizze ûntfangers:';
$labels['sendwithoutencrypt'] = 'It berjocht is NET ferstjoerd. Jo kinne annulearje en de ûntbrekkende sertifikaten ymportearje, of it útdruklik sûnder fersifering ferstjoere.';
$labels['encryptlocked'] = 'Fersifering is ferplichte steld troch de behearder: it berjocht kin allinnich fersifere ferstjoerd wurde.';
$labels['decryptedwarning'] = 'De sitearre of trochstjoerde ynhâld komt út in FERSIFERE berjocht: ferstjoeren sûnder fersifering makket dy ynhâld iepenbier as ûnfersifere tekst.';
$labels['sendunencrypted'] = 'Sûnder fersifering ferstjoere';
$labels['cancel'] = 'Annulearje';
$labels['bccwarning'] = 'De oare ûntfangers sille de Bcc-ûntfangers fia it fersifere berjocht identifisearje kinne.';
$labels['forceencryptwarning'] = 'It oarspronklike berjocht wie fersifere. Ferstjoeren sûnder fersifering makket de sitearre ynhâld iepenbier.';
$labels['signdisabledidentity'] = 'De selektearre identiteit hat gjin brûkber S/MIME-sertifikaat – ûndertekenjen is útskeakele.';
$labels['enigmaconflict'] = 'PGP (Enigma) en S/MIME kinne net foar itselde berjocht brûkt wurde.';
$labels['confirmdeletekey'] = 'Dit sertifikaat EN syn priveekaai wiskje? Berjochten dy\'t foar dit sertifikaat fersifere binne (ek âlde berjochten), kinne net mear ûntsifere wurde. Dit kin net ûngedien makke wurde.';
$labels['confirmdeletecert'] = 'Dit kontaktsertifikaat wiskje?';
$labels['confirmreplace'] = 'Jo hawwe al in oar sertifikaat foar dit adres. It nije sertifikaat bewarje en it fan no ôf brûke?';
$labels['fingerprintold'] = 'Bewarre sertifikaat (SHA-256):';
$labels['fingerprintnew'] = 'Nij sertifikaat (SHA-256):';
$labels['confirmuntrusted'] = 'Dit sertifikaat is NET útjûn troch in fertroude sertifikaatautoriteit. Fergelykje de fingerôfdruk mei de wearde dy\'t de stjoerder jo (bygelyks fia de telefoan) trochjout foardat jo it sertifikaat bewarje: berjochten oan dit adres sille foar dit sertifikaat fersifere wurde.';
$labels['saving'] = 'Bewarje...';
$labels['loading'] = 'Lade...';
$labels['importkey'] = 'Sertifikaat mei priveekaai ymportearje';
$labels['importcert'] = 'Iepenbier sertifikaat ymportearje';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Warskôging';
$labels['severity_error'] = 'Flater';
$labels['badge_ok'] = 'S/MIME: hantekening ferifiearre (details hjirûnder)';
$labels['badge_ok_enc'] = 'S/MIME: ûntsifere, hantekening ferifiearre (details hjirûnder)';
$labels['badge_warning'] = 'S/MIME: kontrolearje de details hjirûnder';
$labels['badge_error'] = 'S/MIME: probleem – sjoch de details hjirûnder';
$labels['badge_partial'] = 'S/MIME: allinnich in diel fan dit berjocht is beskerme';
$labels['badge_none'] = 'Net mei S/MIME ûndertekene';
$labels['status_sig_ok'] = 'S/MIME-hantekening jildich. Sertifikaat fertroud. Stjoerderadres komt oerien.';
$labels['badge_norevocation'] = 'S/MIME: hantekening ferifiearre; ynlûking net kontrolearre';
$labels['status_sig_norevocation'] = 'S/MIME-hantekening jildich. Sertifikaat fertroud. Stjoerderadres komt oerien. Ynlûking fan it sertifikaat is net kontrolearre.';
$labels['status_sig_norevocation_enc'] = 'Fersifere berjocht. S/MIME-hantekening jildich, sertifikaat fertroud, stjoerderadres komt oerien. Ynlûking fan it sertifikaat is net kontrolearre.';
$labels['status_sig_ok_enc'] = 'Fersifere berjocht. S/MIME-hantekening jildich, sertifikaat fertroud, stjoerderadres komt oerien.';
$labels['status_sig_untrusted'] = 'Hantekening kryptografysk jildich, mar de sertifikaatkeatling kin net as fertroud befêstige wurde.';
$labels['status_sig_untrusted_enc'] = 'Fersifere berjocht. Hantekening kryptografysk jildich, mar de sertifikaatkeatling kin net as fertroud befêstige wurde.';
$labels['status_sig_expired'] = 'Hantekening jildich, mar it sertifikaat is ferrûn.';
$labels['status_sig_expired_enc'] = 'Fersifere berjocht. Hantekening jildich, mar it sertifikaat is ferrûn.';
$labels['status_sig_notyet'] = 'Hantekening jildich, mar it sertifikaat is noch net jildich.';
$labels['status_sig_notyet_enc'] = 'Fersifere berjocht. Hantekening jildich, mar it sertifikaat is noch net jildich.';
$labels['status_sig_warning'] = 'Hantekening kryptografysk jildich, mei warskôgings.';
$labels['status_sig_warning_enc'] = 'Fersifere berjocht. Hantekening kryptografysk jildich, mei warskôgings.';
$labels['status_sig_invalid'] = 'De S/MIME-hantekening is ûnjildich of it berjocht is feroare.';
$labels['status_sig_invalid_enc'] = 'Fersifere berjocht. De S/MIME-hantekening is ûnjildich of it berjocht is feroare.';
$labels['status_sig_mismatch'] = 'It ûndertekeningssertifikaat komt net oerien mei it stjoerderadres.';
$labels['status_sig_mismatch_enc'] = 'Fersifere berjocht. It ûndertekeningssertifikaat komt net oerien mei it stjoerderadres.';
$labels['status_sig_revoked'] = 'It ûndertekeningssertifikaat is ynlutsen.';
$labels['status_sig_revoked_enc'] = 'Fersifere berjocht. It ûndertekeningssertifikaat is ynlutsen.';
$labels['status_sig_badcert'] = 'It ûndertekeningssertifikaat is net jildich foar e-posthantekeningen.';
$labels['status_sig_badcert_enc'] = 'Fersifere berjocht. It ûndertekeningssertifikaat is net jildich foar e-posthantekeningen.';
$labels['status_encrypted'] = 'Dit berjocht wie mei S/MIME fersifere en is ûntsifere.';
$labels['status_decrypt_failed'] = 'Dit berjocht is mei S/MIME fersifere en koe net ûntsifere wurde.';
$labels['status_encrypted_nested'] = 'Dit berjocht befettet in fersifere diel dat net ûntsifere is.';

$labels['sig_cryptovalid'] = 'De hantekening is kryptografysk jildich (ynhâld net feroare).';
$labels['sig_modified'] = 'De hantekening komt net oerien mei de ynhâld: it berjocht is nei it ûndertekenjen feroare.';
$labels['sig_unsupported'] = 'De hantekening brûkt in algoritme dat net stipe wurdt.';
$labels['sig_nosigner'] = 'It sertifikaat fan de ûndertekener is net yn it berjocht opnommen.';
$labels['sig_malformed'] = 'De S/MIME-struktuer is skansearre.';
$labels['sig_notverifiable'] = 'It ûndertekene diel koe net ferifiearre wurde (nestele yn oare ynhâld).';
$labels['sig_toomany'] = 'Dit berjocht befettet tefolle hantekeningen; dizze is net ferifiearre.';
$labels['sig_multiplesigners'] = 'It berjocht hat $count hantekeningen; allinnich de earste wurdt hjir beoardiele.';
$labels['enc_weakcipher'] = 'De ynhâld is fersifere mei it ferâldere algoritme $cipher.';
$labels['sig_forbiddendigest'] = 'De hantekening brûkt it ûnfeilige hash-algoritme $digest en wurdt net akseptearre.';
$labels['sig_weakdigest'] = 'De hantekening brûkt it ferâldere hash-algoritme $digest.';
$labels['sig_digestunverified'] = 'It hantekeningsalgoritme koe net oan it ynstelde belied hifke wurde.';
$labels['sig_partial'] = 'Allinnich in diel fan dit berjocht is ûndertekene; oare dielen binne net beskerme.';
$labels['sig_canonicalized'] = 'De rigeleinen fan it berjocht binne ûnderweis omset (akseptearre neffens de kanonike S/MIME-foarm).';
$labels['chain_trusted'] = 'Sertifikaat útjûn troch in fertroude CA ($issuer).';
$labels['chain_untrusted'] = 'De útjouwer ($issuer) wurdt troch dizze tsjinner net fertroud.';
$labels['chain_incomplete'] = 'De sertifikaatkeatling kin net opboud wurde (útjouwer $issuer ûnbekend).';
$labels['chain_expiredpath'] = 'In sertifikaat yn de keatling is ferrûn.';
$labels['chain_notyetpath'] = 'In sertifikaat yn de keatling is noch net jildich.';
$labels['chain_badpurpose'] = 'De sertifikaatkeatling is net jildich foar e-postbeskerming.';
$labels['chain_notruststore'] = 'Gjin CA-fertrouwensopslach ynsteld – de keatling is net kontrolearre.';
$labels['cert_expired'] = 'It sertifikaat is ferrûn op $date.';
$labels['cert_expired_signedwhilevalid'] = 'It sertifikaat is ferrûn op $date (ûndertekeningstiid opjûn troch de ûndertekener: $signed, doe\'t it noch jildich wie).';
$labels['cert_notyetvalid'] = 'It sertifikaat is pas jildich fan $date ôf.';
$labels['cert_badpurpose'] = 'It sertifikaat lit gjin e-posthantekeningen ta (kaaigebrûk / útwreide kaaigebrûk).';
$labels['cert_smallkey'] = 'It sertifikaat brûkt in swakke RSA-kaai fan $bits bit.';
$labels['identity_match'] = 'It stjoerderadres komt oerien mei it sertifikaat ($email).';
$labels['identity_senderonly'] = 'It From-adres komt net oerien mei it sertifikaat ($email); allinnich de Sender-kop wol.';
$labels['identity_mismatch'] = 'It sertifikaat ($email) komt NET oerien mei it stjoerderadres ($from).';
$labels['identity_noemail'] = 'It sertifikaat befettet gjin e-postadres: de stjoerder kin net befêstige wurde.';
$labels['identity_nofrom'] = 'It stjoerderadres koe net fêststeld wurde.';
$labels['identity_legacyemail'] = 'It e-postadres is nommen út it ferâldere fjild emailAddress yn it ûnderwerp fan it sertifikaat.';
$labels['revocation_good'] = 'Ynlûkingsstatus: net ynlutsen (CRL kontrolearre).';
$labels['revocation_revoked'] = 'Ynlûkingsstatus: YNLUTSEN op $date ($reason).';
$labels['revocation_unknown'] = 'Ynlûkingsstatus: ûnbekend (koe net kontrolearre wurde).';
$labels['revocation_notchecked'] = 'Ynlûkingsstatus: net kontrolearre.';
$labels['enc_decrypted'] = 'Ûntsifere ($cipher).';
$labels['enc_notsigned'] = 'It berjocht is net ûndertekene: de stjoerder kin net ferifiearre wurde.';
$labels['enc_unauthenticated'] = 'De fersifering beskermet de yntegriteit net en der is gjin jildige hantekening: de ynhâld kin feroare wêze.';
$labels['enc_notdecrypted'] = 'Fersifere dielen yn trochstjoerde of mingde ynhâld wurde net automatysk ûntsifere.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield is net folslein ynstallearre (databankskema ûntbrekt). Nim kontakt op mei jo behearder.';
$messages['protectionunavailable'] = 'S/MIME-beskerming is ferplichte foar dit berjocht, mar MIME Shield is net beskikber (databankskema ûntbrekt of is ferâldere). It berjocht is net ferstjoerd. Nim kontakt op mei jo behearder.';
$messages['ratelimited'] = 'Tefolle besykjen. Wachtsje in pear minuten en besykje it dan nochris.';
$messages['keystoreunavailable'] = 'De S/MIME-kaaiopslach is op dizze tsjinner net ynsteld (haadkaai ûntbrekt). Nim kontakt op mei jo behearder.';
$messages['keystorecorrupt'] = 'In bewarre priveekaai koe net ûntskoattele wurde (yntegriteitskontrôle mislearre). Nim kontakt op mei jo behearder.';
$messages['internalerror'] = 'S/MIME-operaasje mislearre. It berjocht is net ferstjoerd.';
$messages['tempdirunavailable'] = 'S/MIME is net beskikber: de tydlike map fan de tsjinner kin net brûkt wurde. It berjocht is net ferstjoerd of ferwurke. Freegje jo behearder om de tydlike map te reparearjen.';
$messages['dberror'] = 'Databankflater.';
$messages['notfound'] = 'Item net fûn.';
$messages['notloggedin'] = 'Sesje ferrûn.';
$messages['invalidrequest'] = 'Ûnjildich fersyk.';
$messages['keyimported'] = 'Sertifikaat en priveekaai ymportearre.';
$messages['keyimportedbound'] = 'Sertifikaat en priveekaai ymportearre. It sertifikaat is automatysk tawiisd oan de oerienkommende identiteit.';
$messages['keyimportedboundmulti'] = 'Sertifikaat en priveekaai ymportearre. It sertifikaat is automatysk tawiisd oan de oerienkommende identiteiten.';
$messages['keydeleted'] = 'Sertifikaat en priveekaai wiske.';
$messages['keyexists'] = 'Dit sertifikaat is al ymportearre.';
$messages['certimported'] = 'Sertifikaat ymportearre.';
$messages['certimporteduntrusted'] = 'It sertifikaat is bewarre, mar de útjouwer derfan wurdt troch dizze tsjinner net fertroud.';
$messages['certupdated'] = 'De sertifikaatkeatling is bywurke.';
$messages['certdeleted'] = 'Sertifikaat wiske.';
$messages['certexists'] = 'Dit sertifikaat is al bewarre.';
$messages['certsaved'] = 'Sertifikaat fan de stjoerder bewarre.';
$messages['bindingssaved'] = 'Tawizing fan it sertifikaat oan identiteiten bewarre.';
$messages['preferredsaved'] = 'Bewarre.';
$messages['fingerprintchanged'] = 'WARSKÔGING: jo hawwe al in oar sertifikaat foar dit adres. De fingerôfdruk fan it sertifikaat is feroare. Soargje derfoar dat it nije sertifikaat echt fan jo korrespondint is, foardat jo it bewarje.';
$messages['badpassword'] = 'Ferkeard wachtwurd foar it sertifikaatbestân.';
$messages['p12legacy'] = 'Dit PKCS#12-bestân brûkt in ferâldere fersiferingsalgoritme (RC2, typysk foar de Windows-eksport "TripleDES-SHA1") dat net stipe wurdt. Eksportearje it sertifikaat opnij mei "AES256-SHA256"-fersifering (wizard foar sertifikaateksport yn Windows) of set it om: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'It bestân is gjin jildich PKCS#12-bestân.';
$messages['p12nokey'] = 'It bestân befettet gjin priveekaai.';
$messages['importnocert'] = 'It bestân befettet gjin sertifikaat foar de priveekaai.';
$messages['keymismatch'] = 'It sertifikaat komt net oerien mei de priveekaai.';
$messages['keyinvalid'] = 'De priveekaai koe net lêzen wurde.';
$messages['keytooweak'] = 'De priveekaai is te swak ($bits bit).';
$messages['keyunsupported'] = 'Kaaitype wurdt net stipe.';
$messages['certinvalid'] = 'It sertifikaat koe net lêzen wurde.';
$messages['certnoemail'] = 'It sertifikaat befettet gjin e-postadres.';
$messages['certnoentity'] = 'It bestân befettet allinnich CA-sertifikaten. It ymportearjen fan CA-sertifikaten is foarbehâlden oan de behearder.';
$messages['certnotsmime'] = 'It sertifikaat is net te brûken foar S/MIME.';
$messages['publiccontainskey'] = 'It bestân befettet in priveekaai. Brûk "S/MIME-sertifikaten" om jo eigen sertifikaat te ymportearjen.';
$messages['importempty'] = 'Der is gjin bestân opladen.';
$messages['importtoolarge'] = 'It bestân is te grut.';
$messages['importtoomany'] = 'It bestân befettet tefolle sertifikaten.';
$messages['importbadtype'] = 'Bestânstype wurdt net stipe.';
$messages['toomanykeys'] = 'Maksimum tal sertifikaten berikt ($max).';
$messages['toomanycerts'] = 'Maksimum tal kontaktsertifikaten berikt ($max).';
$messages['warn_cannotsign'] = 'Dit sertifikaat kin net brûkt wurde foar ûndertekenjen.';
$messages['warn_cannotencrypt'] = 'Dit sertifikaat kin net brûkt wurde foar fersifering.';
$messages['warn_expired'] = 'Dit sertifikaat is ferrûn. It wurdt bewarre om âldere berjochten te ûntsiferjen, mar it kin net brûkt wurde foar ûndertekenjen.';
$messages['warn_notyetvalid'] = 'Dit sertifikaat is noch net jildich.';
$messages['warn_noemail'] = 'Dit sertifikaat befettet gjin e-postadres en kin net oan in identiteit tawiisd wurde.';
$messages['savecertrefused'] = 'It sertifikaat kin allinnich bewarre wurde út in berjocht mei in jildige hantekening dy\'t oerienkomt mei de stjoerder.';
// sending
$messages['signnocert'] = 'Der is gjin S/MIME-sertifikaat tawiisd oan de identiteit $email. It berjocht is net ferstjoerd.';
$messages['signaddressmismatch'] = 'It S/MIME-sertifikaat jildt net foar it adres $email. It berjocht is net ferstjoerd.';
$messages['signcertexpired'] = 'Jo S/MIME-sertifikaat is ferrûn op $date. It berjocht is net ferstjoerd.';
$messages['signcertnotyet'] = 'Jo S/MIME-sertifikaat is pas jildich fan $date ôf. It berjocht is net ferstjoerd.';
$messages['signcertusage'] = 'Jo sertifikaat kin net brûkt wurde foar ûndertekenjen. It berjocht is net ferstjoerd.';
$messages['signnoidentity'] = 'Foar S/MIME moatte jo ien fan jo identiteiten as stjoerder brûke. It berjocht is net ferstjoerd.';
$messages['fromidentitymismatch'] = 'It From-adres komt net oerien mei de selektearre identiteit. It berjocht is net ferstjoerd.';
$messages['signfailed'] = 'Ûndertekenjen mislearre. It berjocht is net ferstjoerd.';
$messages['encryptfailed'] = 'Fersiferjen mislearre. It berjocht is net ferstjoerd.';
$messages['encryptmissingcerts'] = 'Gjin jildich sertifikaat foar: $emails. It berjocht is NET ferstjoerd.';
$messages['encryptnoself'] = 'In fersifere berjocht dat allinnich nei Bcc-ûntfangers giet, fereasket jo eigen fersiferingssertifikaat. It berjocht is net ferstjoerd.';
$messages['norecipients'] = 'Gjin ûntfangers.';
$messages['toomanyrecipients'] = 'Tefolle ûntfangers foar S/MIME-fersifering (maksimaal $max).';
$messages['messagetoolarge'] = 'It berjocht is te grut foar S/MIME-ferwurking.';
$messages['draftnoselfcert'] = 'It konsept koe net fersifere bewarre wurde: jo hawwe gjin eigen fersiferingssertifikaat foar dizze identiteit. Skeakelje "Mei S/MIME fersiferje" út of ymportearje jo sertifikaat.';
$messages['signingdisabled'] = 'S/MIME-ûndertekenjen is troch de behearder útskeakele.';
$messages['encryptiondisabled'] = 'S/MIME-fersifering is troch de behearder útskeakele.';
$messages['decryptedplaintext'] = 'Dit berjocht befettet ynhâld fan in fersifere berjocht en moat fersifere ferstjoerd (en bewarre) wurde.';
$labels['decryptedreplywarning'] = 'Dit berjocht befettet ûntsifere ynhâld. Fersifering allinnich ferifiearret de oarspronklike stjoerder net. Kontrolearje de oarspronklike hantekening en alle ûntfangers foardat jo sitearre of trochstjoerde ynhâld diele, sels yn in fersifere antwurd.';
$messages['conflictotherplugin'] = 'It berjocht is al ferwurke troch in oare ynstekker foar fersifering. It berjocht is net ferstjoerd.';
$messages['bccsendfailed'] = 'De levering fan in apart fersifere Bcc-kopy is mislearre. It berjocht is net nei de oare ûntfangers ferstjoerd, mar Bcc-kopyen dy\'t foar de flater levere binne, kinne al oankommen wêze – kontrolearje dat foardat jo it opnij ferstjoere.';
$messages['bccmainsendfailed'] = 'De apart fersifere Bcc-kopyen binne levere, mar it ferstjoeren nei de oare ûntfangers is mislearre. Stjoer it berjocht net nochris nei de Bcc-ûntfangers – se hawwe it al.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Gjin fan jo priveekaaien kin dit berjocht ûntsiferje.';
$messages['decrypt_nokeys'] = 'Jo hawwe gjin S/MIME-priveekaai op dizze tsjinner. Ymportearje jo sertifikaat (Ynstellings > S/MIME-sertifikaten).';
$messages['decrypt_failed'] = 'Ûntsiferjen mislearre.';
$messages['unsupportedalgorithm'] = 'It berjocht brûkt in algoritme dat net stipe wurdt (of in útskeakele ferâldere algoritme).';
$messages['unsupportedcompressed'] = 'Komprimearre S/MIME-ynhâld wurdt net stipe.';
$messages['malformed'] = 'De S/MIME-struktuer is skansearre.';
$messages['revocationunavailable'] = 'Ynlûkingsynformaasje net beskikber.';
