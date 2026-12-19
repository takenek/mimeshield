<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Welsh localization (cy_GB)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Tystysgrifau S/MIME';
$labels['mykeystitle'] = 'Eich tystysgrifau S/MIME a\'ch allweddi preifat';
$labels['contactcerts'] = 'Cysylltiadau S/MIME';
$labels['contactcertstitle'] = 'Tystysgrifau S/MIME cyhoeddus eich gohebwyr';
$labels['importtitle'] = 'Mewnforio tystysgrif';
$labels['importkey'] = 'Mewnforio tystysgrif gydag allwedd breifat';
$labels['importcert'] = 'Mewnforio tystysgrif gyhoeddus';
$labels['importkeyintro'] = 'Lanlwythwch ffeil PKCS#12 (.p12/.pfx) neu ffeil PEM sy\'n cynnwys eich tystysgrif a\'ch allwedd breifat.';
$labels['importcertintro'] = 'Lanlwythwch dystysgrif gyhoeddus gohebydd (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Ffeil tystysgrif';
$labels['certfile'] = 'Ffeil tystysgrif';
$labels['p12password'] = 'Cyfrinair y ffeil';
$labels['passwordnotstored'] = 'Dim ond i agor y ffeil nawr y defnyddir y cyfrinair. Nid yw byth yn cael ei storio.';
$labels['maxsize'] = 'Maint ffeil uchaf: $size';
$labels['import'] = 'Mewnforio';
$labels['keyprops'] = 'Manylion y dystysgrif';
$labels['certprops'] = 'Manylion y dystysgrif';
$labels['keystorednotice'] = 'Mae eich allwedd breifat yn cael ei storio wedi\'i hamgryptio ar y gweinydd a dim ond ar y gweinydd y caiff ei defnyddio i lofnodi a dadgryptio negeseuon. Nid yw byth yn cael ei hanfon i\'ch porwr ac ni ellir ei hallforio.';
$labels['exportpublic'] = 'Lawrlwytho\'r dystysgrif gyhoeddus';
$labels['deletekey'] = 'Dileu\'r dystysgrif a\'r allwedd breifat';
$labels['deletecert'] = 'Dileu\'r dystysgrif';
$labels['signidentities'] = 'Defnyddio i lofnodi negeseuon oddi wrth';
$labels['signidentitieshint'] = 'Dim ond personoliaethau y mae eu cyfeiriad e-bost wedi\'i gynnwys yn y dystysgrif hon y gellir eu dewis.';
$labels['savebindings'] = 'Cadw';
$labels['unsavedchanges'] = 'Nid yw\'r newidiadau wedi\'u cadw eto.';
$labels['unsavedhint'] = 'Os yw\'r ffurfweddiad yn gywir, cliciwch Cadw.';
$labels['bind_notusable'] = '(tystysgrif wedi dod i ben, ddim yn ddilys eto neu ddim yn addas ar gyfer llofnodi)';
$labels['bind_wrongaddress'] = '(nid yw\'r cyfeiriad yn y dystysgrif)';
$labels['preferredcert'] = 'Tystysgrif a ddefnyddir ar gyfer amgryptio';
$labels['makepreferred'] = 'Defnyddio\'r dystysgrif hon';
$labels['certsforaddress'] = 'Nifer y tystysgrifau a storiwyd ar gyfer y cyfeiriad hwn: $n';
$labels['nokeys'] = 'Nid oes tystysgrifau wedi\'u mewnforio eto';
$labels['nocerts'] = 'Nid oes tystysgrifau cyswllt wedi\'u storio eto';
$labels['error'] = 'Gwall';
$labels['replacetitle'] = 'Newid tystysgrif';
$labels['replacebutton'] = 'Storio\'r dystysgrif newydd';
$labels['oldfingerprint'] = 'Tystysgrif wedi\'i storio (SHA-256)';
$labels['newfingerprint'] = 'Tystysgrif newydd (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Llofnodi pob neges gydag S/MIME yn ddiofyn';
$labels['prefencryptdefault'] = 'Amgryptio pob neges gydag S/MIME yn ddiofyn';

// certificate fields
$labels['subject'] = 'Pwnc';
$labels['issuer'] = 'Cyhoeddwr';
$labels['emailaddress'] = 'Cyfeiriad e-bost';
$labels['serial'] = 'Rhif cyfresol';
$labels['fingerprint'] = 'Olion bys SHA-256';
$labels['validfrom'] = 'Dilys o';
$labels['validuntil'] = 'Dilys tan';
$labels['keyusage'] = 'Defnydd allwedd';
$labels['extkeyusage'] = 'Defnydd allwedd estynedig';
$labels['keyalgorithm'] = 'Algorithm allwedd';
$labels['signaturealg'] = 'Algorithm llofnod';
$labels['chainstatus'] = 'Statws y gadwyn';
$labels['chain'] = 'Cadwyn tystysgrifau';
$labels['usage'] = 'Addas ar gyfer';
$labels['usage_sign'] = 'llofnodi';
$labels['usage_encrypt'] = 'amgryptio';
$labels['trust'] = 'Ymddiriedaeth';
$labels['source'] = 'Ffynhonnell';
$labels['added'] = 'Ychwanegwyd';
$labels['digest'] = 'Algorithm crynhoi';
$labels['signingtime'] = 'Amser llofnodi (yn ôl honiad y llofnodwr)';
$labels['notrestricted'] = 'heb gyfyngiad';
$labels['legacyemailshort'] = 'etifeddol: emailAddress y pwnc yn unig';
$labels['certdetails'] = 'Manylion y dystysgrif';
$labels['savesendercert'] = 'Cadw tystysgrif yr anfonwr yng Nghysylltiadau S/MIME';

$labels['badge_valid'] = 'dilys';
$labels['badge_expired'] = 'wedi dod i ben';
$labels['badge_notyet'] = 'ddim yn ddilys eto';
$labels['badge_signing'] = 'llofnodi';
$labels['badge_preferred'] = 'a ffefrir';
$labels['trust_verified'] = 'cadwyn wedi\'i dilysu';
$labels['trust_untrusted'] = 'cyhoeddwr annibynadwy';
$labels['trust_observed'] = 'wedi\'i gweld (heb ei dilysu)';
$labels['source_import'] = 'mewnforiwyd gennych chi';
$labels['source_message'] = 'cadwyd o neges wedi\'i llofnodi';

$labels['chainstatus_trusted'] = 'Dibynadwy (cadwyn i angor ymddiriedaeth wedi\'i ffurfweddu)';
$labels['chainstatus_untrusted_root'] = 'Tystysgrif wraidd annibynadwy';
$labels['chainstatus_incomplete'] = 'Cadwyn anghyflawn (cyhoeddwr anhysbys)';
$labels['chainstatus_expired'] = 'Mae tystysgrif yn y gadwyn wedi dod i ben';
$labels['chainstatus_not_yet_valid'] = 'Nid yw tystysgrif yn y gadwyn yn ddilys eto';
$labels['chainstatus_bad_purpose'] = 'Nid yw\'r gadwyn yn ddilys ar gyfer S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nid oes storfa ymddiriedaeth wedi\'i ffurfweddu';
$labels['chainwarn_untrusted_root'] = 'Cyhoeddwyd y dystysgrif gan CA nad yw\'r gweinydd hwn yn ymddiried ynddo.';
$labels['chainwarn_incomplete'] = 'Mae cyhoeddwr y dystysgrif hon yn anhysbys, ni ellir adeiladu\'r gadwyn.';
$labels['chainwarn_expired'] = 'Mae tystysgrif yn y gadwyn wedi dod i ben.';
$labels['chainwarn_not_yet_valid'] = 'Nid yw tystysgrif yn y gadwyn yn ddilys eto.';
$labels['chainwarn_bad_purpose'] = 'Nid yw cadwyn y dystysgrif yn ddilys ar gyfer diogelu e-bost.';
$labels['chainwarn_no_trust_store'] = 'Nid oes storfa ymddiriedaeth CA wedi\'i ffurfweddu ar y gweinydd hwn; ni ellir dilysu tystysgrifau.';

// compose
$labels['smimeoptions'] = 'Dewisiadau S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Llofnodi S/MIME';
$labels['encrypt'] = 'Amgryptio S/MIME';
$labels['status'] = 'Statws S/MIME';
$labels['nocertificate'] = 'dim tystysgrif ar gyfer y bersonoliaeth hon';
$labels['id_nocert'] = 'dim tystysgrif ar gyfer y bersonoliaeth hon';
$labels['id_mismatch'] = 'nid yw\'r dystysgrif yn cynnwys y cyfeiriad hwn';
$labels['id_expired'] = 'daeth y dystysgrif i ben ar $date';
$labels['id_notyet'] = 'nid yw\'r dystysgrif yn ddilys cyn $date';
$labels['id_usage'] = 'ni ellir defnyddio\'r dystysgrif i lofnodi';
$labels['expiresat'] = 'dilys tan $date';
$labels['certvalid'] = 'tystysgrif ddilys';
$labels['signingcert'] = 'Tystysgrif:';
$labels['recipientsstatus'] = 'Tystysgrifau derbynwyr:';
$labels['recipient_ok'] = 'tystysgrif ar gael';
$labels['recipient_untrusted'] = 'tystysgrif ar gael, cyhoeddwr annibynadwy';
$labels['recipient_missing'] = 'dim tystysgrif';
$labels['recipient_expired'] = 'tystysgrif wedi dod i ben';
$labels['recipient_invalid'] = 'tystysgrif na ellir ei defnyddio';
$labels['recipient_checking'] = 'yn gwirio...';
$labels['recipient_revocationunknown'] = 'tystysgrif ar gael, ni fu modd gwirio\'r statws dirymu';
$labels['missingtitle'] = 'Tystysgrifau derbynwyr ar goll';
$labels['missingintro'] = 'Ni ellir amgryptio\'r neges ar gyfer y derbynwyr hyn:';
$labels['sendwithoutencrypt'] = 'NID yw\'r neges wedi\'i hanfon. Gallwch ganslo a mewnforio\'r tystysgrifau sydd ar goll, neu ddewis yn benodol ei hanfon heb amgryptio.';
$labels['encryptlocked'] = 'Mae\'r gweinyddwr yn mynnu amgryptio: dim ond wedi\'i hamgryptio y gellir anfon y neges.';
$labels['decryptedwarning'] = 'Daw\'r cynnwys a ddyfynnwyd neu a anfonwyd ymlaen o neges WEDI\'I HAMGRYPTIO: mae anfon heb amgryptio yn ei ddatgelu fel testun plaen.';
$labels['sendunencrypted'] = 'Anfon heb amgryptio';
$labels['cancel'] = 'Canslo';
$labels['bccwarning'] = 'Bydd y derbynwyr eraill yn gallu adnabod derbynwyr Bcc drwy\'r neges wedi\'i hamgryptio.';
$labels['forceencryptwarning'] = 'Roedd y neges wreiddiol wedi\'i hamgryptio. Mae anfon heb amgryptio yn datgelu\'r cynnwys a ddyfynnwyd.';
$labels['signdisabledidentity'] = 'Nid oes gan y bersonoliaeth a ddewiswyd dystysgrif S/MIME y gellir ei defnyddio - diffoddwyd llofnodi.';
$labels['enigmaconflict'] = 'Ni ellir defnyddio PGP (Enigma) ac S/MIME ar gyfer yr un neges.';
$labels['confirmdeletekey'] = 'Dileu\'r dystysgrif hon A\'I hallwedd breifat? Ni fydd modd dadgryptio negeseuon a amgryptiwyd ar gyfer y dystysgrif hon (gan gynnwys hen negeseuon) mwyach. Ni ellir dadwneud hyn.';
$labels['confirmdeletecert'] = 'Dileu\'r dystysgrif gyswllt hon?';
$labels['confirmreplace'] = 'Mae gennych dystysgrif wahanol eisoes ar gyfer y cyfeiriad hwn. Storio\'r dystysgrif newydd a\'i defnyddio o hyn ymlaen?';
$labels['fingerprintold'] = 'Tystysgrif wedi\'i storio (SHA-256):';
$labels['fingerprintnew'] = 'Tystysgrif newydd (SHA-256):';
$labels['confirmuntrusted'] = 'NID yw\'r dystysgrif hon wedi\'i chyhoeddi gan awdurdod tystysgrifo dibynadwy. Cymharwch ei holion bys â\'r rhai a gewch gan yr anfonwr (e.e. dros y ffôn) cyn ei storio: bydd negeseuon i\'r cyfeiriad hwn yn cael eu hamgryptio ar ei chyfer.';
$labels['saving'] = 'Yn cadw...';
$labels['loading'] = 'Yn llwytho...';
$labels['importkey'] = 'Mewnforio tystysgrif gydag allwedd breifat';
$labels['importcert'] = 'Mewnforio tystysgrif gyhoeddus';

// message view status
$labels['severity_ok'] = 'Iawn';
$labels['severity_warning'] = 'Rhybudd';
$labels['severity_error'] = 'Gwall';
$labels['badge_ok'] = 'S/MIME: llofnod wedi\'i ddilysu (manylion isod)';
$labels['badge_ok_enc'] = 'S/MIME: wedi\'i dadgryptio, llofnod wedi\'i ddilysu (manylion isod)';
$labels['badge_warning'] = 'S/MIME: gwiriwch y manylion isod';
$labels['badge_error'] = 'S/MIME: problem - gweler y manylion isod';
$labels['badge_partial'] = 'S/MIME: dim ond rhan o\'r neges hon sydd wedi\'i diogelu';
$labels['badge_none'] = 'Heb ei llofnodi gydag S/MIME';
$labels['status_sig_ok'] = 'Llofnod S/MIME dilys. Tystysgrif ddibynadwy. Cyfeiriad yr anfonwr yn cyfateb.';
$labels['badge_norevocation'] = 'S/MIME: llofnod wedi\'i ddilysu; statws dirymu heb ei wirio';
$labels['status_sig_norevocation'] = 'Llofnod S/MIME dilys. Tystysgrif ddibynadwy. Cyfeiriad yr anfonwr yn cyfateb. Ni wiriwyd a yw\'r dystysgrif wedi\'i dirymu.';
$labels['status_sig_norevocation_enc'] = 'Neges wedi\'i hamgryptio. Llofnod S/MIME dilys, tystysgrif ddibynadwy, cyfeiriad yr anfonwr yn cyfateb. Ni wiriwyd a yw\'r dystysgrif wedi\'i dirymu.';
$labels['status_sig_ok_enc'] = 'Neges wedi\'i hamgryptio. Llofnod S/MIME dilys, tystysgrif ddibynadwy, cyfeiriad yr anfonwr yn cyfateb.';
$labels['status_sig_untrusted'] = 'Llofnod dilys yn gryptograffig, ond ni ellir cadarnhau bod cadwyn y dystysgrif yn ddibynadwy.';
$labels['status_sig_untrusted_enc'] = 'Neges wedi\'i hamgryptio. Llofnod dilys yn gryptograffig, ond ni ellir cadarnhau bod cadwyn y dystysgrif yn ddibynadwy.';
$labels['status_sig_expired'] = 'Llofnod dilys, ond mae\'r dystysgrif wedi dod i ben.';
$labels['status_sig_expired_enc'] = 'Neges wedi\'i hamgryptio. Llofnod dilys, ond mae\'r dystysgrif wedi dod i ben.';
$labels['status_sig_notyet'] = 'Llofnod dilys, ond nid yw\'r dystysgrif yn ddilys eto.';
$labels['status_sig_notyet_enc'] = 'Neges wedi\'i hamgryptio. Llofnod dilys, ond nid yw\'r dystysgrif yn ddilys eto.';
$labels['status_sig_warning'] = 'Llofnod dilys yn gryptograffig, gyda rhybuddion.';
$labels['status_sig_warning_enc'] = 'Neges wedi\'i hamgryptio. Llofnod dilys yn gryptograffig, gyda rhybuddion.';
$labels['status_sig_invalid'] = 'Mae\'r llofnod S/MIME yn annilys neu mae\'r neges wedi\'i newid.';
$labels['status_sig_invalid_enc'] = 'Neges wedi\'i hamgryptio. Mae\'r llofnod S/MIME yn annilys neu mae\'r neges wedi\'i newid.';
$labels['status_sig_mismatch'] = 'Nid yw\'r dystysgrif lofnodi yn cyfateb i gyfeiriad yr anfonwr.';
$labels['status_sig_mismatch_enc'] = 'Neges wedi\'i hamgryptio. Nid yw\'r dystysgrif lofnodi yn cyfateb i gyfeiriad yr anfonwr.';
$labels['status_sig_revoked'] = 'Mae\'r dystysgrif lofnodi wedi\'i dirymu.';
$labels['status_sig_revoked_enc'] = 'Neges wedi\'i hamgryptio. Mae\'r dystysgrif lofnodi wedi\'i dirymu.';
$labels['status_sig_badcert'] = 'Nid yw\'r dystysgrif lofnodi yn ddilys ar gyfer llofnodion e-bost.';
$labels['status_sig_badcert_enc'] = 'Neges wedi\'i hamgryptio. Nid yw\'r dystysgrif lofnodi yn ddilys ar gyfer llofnodion e-bost.';
$labels['status_encrypted'] = 'Cafodd y neges hon ei hamgryptio gydag S/MIME ac mae wedi\'i dadgryptio.';
$labels['status_decrypt_failed'] = 'Mae\'r neges hon wedi\'i hamgryptio gydag S/MIME ac ni fu modd ei dadgryptio.';
$labels['status_encrypted_nested'] = 'Mae\'r neges hon yn cynnwys rhan wedi\'i hamgryptio na chafodd ei dadgryptio.';

$labels['sig_cryptovalid'] = 'Mae\'r llofnod yn ddilys yn gryptograffig (cynnwys heb ei newid).';
$labels['sig_modified'] = 'Nid yw\'r llofnod yn cyfateb i\'r cynnwys: newidiwyd y neges ar ôl ei llofnodi.';
$labels['sig_unsupported'] = 'Mae\'r llofnod yn defnyddio algorithm nad yw\'n cael ei gefnogi.';
$labels['sig_nosigner'] = 'Nid yw tystysgrif y llofnodwr wedi\'i chynnwys yn y neges.';
$labels['sig_malformed'] = 'Mae\'r strwythur S/MIME wedi\'i ddifrodi.';
$labels['sig_notverifiable'] = 'Ni fu modd dilysu\'r rhan wedi\'i llofnodi (mae wedi\'i nythu y tu mewn i gynnwys arall).';
$labels['sig_toomany'] = 'Mae\'r neges hon yn cynnwys gormod o lofnodion; ni ddilyswyd y llofnod hwn.';
$labels['sig_multiplesigners'] = 'Nifer y llofnodion yn y neges: $count; dim ond y cyntaf sy\'n cael ei werthuso yma.';
$labels['enc_weakcipher'] = 'Defnyddiwyd algorithm darfodedig $cipher i amgryptio\'r cynnwys.';
$labels['sig_forbiddendigest'] = 'Mae\'r llofnod yn defnyddio\'r algorithm crynhoi anniogel $digest ac nid yw\'n cael ei dderbyn.';
$labels['sig_weakdigest'] = 'Mae\'r llofnod yn defnyddio\'r algorithm crynhoi etifeddol $digest.';
$labels['sig_digestunverified'] = 'Ni fu modd gwirio algorithm y llofnod yn erbyn y polisi a ffurfweddwyd.';
$labels['sig_partial'] = 'Dim ond rhan o\'r neges hon sydd wedi\'i llofnodi; nid yw rhannau eraill wedi\'u diogelu.';
$labels['sig_canonicalized'] = 'Troswyd diweddiadau llinell y neges wrth ei throsglwyddo (derbynnir hyn yn ôl ffurf ganonaidd S/MIME).';
$labels['chain_trusted'] = 'Tystysgrif wedi\'i chyhoeddi gan CA dibynadwy ($issuer).';
$labels['chain_untrusted'] = 'Nid yw\'r gweinydd hwn yn ymddiried yn y cyhoeddwr ($issuer).';
$labels['chain_incomplete'] = 'Ni ellir adeiladu cadwyn y dystysgrif. Mae\'r cyhoeddwr ($issuer) yn anhysbys.';
$labels['chain_expiredpath'] = 'Mae tystysgrif yn y gadwyn wedi dod i ben.';
$labels['chain_notyetpath'] = 'Nid yw tystysgrif yn y gadwyn yn ddilys eto.';
$labels['chain_badpurpose'] = 'Nid yw cadwyn y dystysgrif yn ddilys ar gyfer diogelu e-bost.';
$labels['chain_notruststore'] = 'Nid oes storfa ymddiriedaeth CA wedi\'i ffurfweddu - ni wiriwyd y gadwyn.';
$labels['cert_expired'] = 'Daeth y dystysgrif i ben ar $date.';
$labels['cert_expired_signedwhilevalid'] = 'Daeth y dystysgrif i ben ar $date (amser llofnodi yn ôl honiad y llofnodwr: $signed, pan oedd yn ddilys).';
$labels['cert_notyetvalid'] = 'Nid yw\'r dystysgrif yn ddilys cyn $date.';
$labels['cert_badpurpose'] = 'Nid yw\'r dystysgrif yn caniatáu llofnodion e-bost (defnydd allwedd / defnydd allwedd estynedig).';
$labels['cert_smallkey'] = 'Mae\'r dystysgrif yn defnyddio allwedd RSA wan ($bits did).';
$labels['identity_match'] = 'Mae cyfeiriad yr anfonwr yn cyfateb i\'r dystysgrif ($email).';
$labels['identity_senderonly'] = 'Nid yw\'r cyfeiriad "Oddi wrth" (From) yn cyfateb i\'r dystysgrif ($email); dim ond y pennawd "Anfonwr" (Sender) sy\'n cyfateb.';
$labels['identity_mismatch'] = 'NID yw\'r dystysgrif ($email) yn cyfateb i gyfeiriad yr anfonwr ($from).';
$labels['identity_noemail'] = 'Nid yw\'r dystysgrif yn cynnwys cyfeiriad e-bost: ni ellir cadarnhau pwy yw\'r anfonwr.';
$labels['identity_nofrom'] = 'Ni fu modd pennu cyfeiriad yr anfonwr.';
$labels['identity_legacyemail'] = 'Daw\'r cyfeiriad e-bost o\'r maes etifeddol emailAddress ym mhwnc y dystysgrif.';
$labels['revocation_good'] = 'Statws dirymu: heb ei dirymu (gwiriwyd y CRL).';
$labels['revocation_revoked'] = 'Statws dirymu: WEDI\'I DIRYMU ar $date ($reason).';
$labels['revocation_unknown'] = 'Statws dirymu: anhysbys (ni fu modd ei wirio).';
$labels['revocation_notchecked'] = 'Statws dirymu: heb ei wirio.';
$labels['enc_decrypted'] = 'Wedi\'i dadgryptio ($cipher).';
$labels['enc_notsigned'] = 'Nid yw\'r neges wedi\'i llofnodi: ni ellir dilysu\'r anfonwr.';
$labels['enc_unauthenticated'] = 'Nid yw\'r amgryptio yn diogelu cywirdeb ac nid oes llofnod dilys: efallai bod y cynnwys wedi\'i newid.';
$labels['enc_notdecrypted'] = 'Nid yw rhannau wedi\'u hamgryptio y tu mewn i gynnwys a anfonwyd ymlaen neu gynnwys cymysg yn cael eu dadgryptio\'n awtomatig.';

$messages = [];
$messages['schemamissing'] = 'Nid yw MIME Shield wedi\'i osod yn llawn (sgema\'r gronfa ddata ar goll). Cysylltwch â\'ch gweinyddwr.';
$messages['protectionunavailable'] = 'Mae angen diogelwch S/MIME ar gyfer y neges hon, ond nid yw MIME Shield ar gael (sgema\'r gronfa ddata ar goll neu wedi dyddio). Nid anfonwyd y neges. Cysylltwch â\'ch gweinyddwr.';
$messages['ratelimited'] = 'Gormod o ymdrechion. Arhoswch ychydig funudau a rhowch gynnig arall arni.';
$messages['keystoreunavailable'] = 'Nid yw storfa allweddi S/MIME wedi\'i ffurfweddu ar y gweinydd hwn (prif allwedd ar goll). Cysylltwch â\'ch gweinyddwr.';
$messages['keystorecorrupt'] = 'Ni fu modd datgloi allwedd breifat a storiwyd (methodd y gwiriad cywirdeb). Cysylltwch â\'ch gweinyddwr.';
$messages['internalerror'] = 'Methodd y weithred S/MIME. Nid anfonwyd y neges.';
$messages['tempdirunavailable'] = 'Nid yw S/MIME ar gael: ni ellir defnyddio cyfeiriadur dros dro y gweinydd. Nid anfonwyd na phroseswyd y neges. Gofynnwch i\'ch gweinyddwr drwsio\'r cyfeiriadur dros dro.';
$messages['dberror'] = 'Gwall cronfa ddata.';
$messages['notfound'] = 'Ni chanfuwyd yr eitem.';
$messages['notloggedin'] = 'Mae\'r sesiwn wedi dod i ben.';
$messages['invalidrequest'] = 'Cais annilys.';
$messages['keyimported'] = 'Mewnforiwyd y dystysgrif a\'r allwedd breifat.';
$messages['keyimportedbound'] = 'Mewnforiwyd y dystysgrif a\'r allwedd breifat. Neilltuwyd y dystysgrif yn awtomatig i\'r bersonoliaeth gyfatebol.';
$messages['keyimportedboundmulti'] = 'Mewnforiwyd y dystysgrif a\'r allwedd breifat. Neilltuwyd y dystysgrif yn awtomatig i\'r personoliaethau cyfatebol.';
$messages['keydeleted'] = 'Dilëwyd y dystysgrif a\'r allwedd breifat.';
$messages['keyexists'] = 'Mae\'r dystysgrif hon eisoes wedi\'i mewnforio.';
$messages['certimported'] = 'Mewnforiwyd y dystysgrif.';
$messages['certimporteduntrusted'] = 'Cafodd y dystysgrif ei storio, ond nid yw\'r gweinydd hwn yn ymddiried yn ei chyhoeddwr.';
$messages['certupdated'] = 'Diweddarwyd cadwyn y dystysgrif.';
$messages['certdeleted'] = 'Dilëwyd y dystysgrif.';
$messages['certexists'] = 'Mae\'r dystysgrif hon eisoes wedi\'i storio.';
$messages['certsaved'] = 'Cadwyd tystysgrif yr anfonwr.';
$messages['bindingssaved'] = 'Cadwyd neilltuad y dystysgrif i bersonoliaethau.';
$messages['preferredsaved'] = 'Cadwyd.';
$messages['fingerprintchanged'] = 'RHYBUDD: mae gennych dystysgrif wahanol eisoes ar gyfer y cyfeiriad hwn. Mae olion bys y dystysgrif wedi newid. Gwnewch yn siŵr bod y dystysgrif newydd wir yn perthyn i\'ch gohebydd cyn ei storio.';
$messages['badpassword'] = 'Cyfrinair anghywir ar gyfer ffeil y dystysgrif.';
$messages['p12legacy'] = 'Mae\'r ffeil PKCS#12 hon yn defnyddio algorithm amgryptio darfodedig (RC2, sy\'n nodweddiadol o allforio "TripleDES-SHA1" Windows) nad yw\'n cael ei gefnogi. Allforiwch y dystysgrif eto gydag amgryptio "AES256-SHA256" (dewin allforio tystysgrifau Windows) neu ei throsi: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Nid yw\'r ffeil yn ffeil PKCS#12 ddilys.';
$messages['p12nokey'] = 'Nid yw\'r ffeil yn cynnwys allwedd breifat.';
$messages['importnocert'] = 'Nid yw\'r ffeil yn cynnwys tystysgrif ar gyfer yr allwedd breifat.';
$messages['keymismatch'] = 'Nid yw\'r dystysgrif yn cyfateb i\'r allwedd breifat.';
$messages['keyinvalid'] = 'Ni fu modd darllen yr allwedd breifat.';
$messages['keytooweak'] = 'Mae\'r allwedd breifat yn rhy wan ($bits did).';
$messages['keyunsupported'] = 'Math o allwedd nad yw\'n cael ei gefnogi.';
$messages['certinvalid'] = 'Ni fu modd darllen y dystysgrif.';
$messages['certnoemail'] = 'Nid yw\'r dystysgrif yn cynnwys cyfeiriad e-bost.';
$messages['certnoentity'] = 'Dim ond tystysgrifau CA sydd yn y ffeil. Dim ond y gweinyddwr all fewnforio tystysgrifau CA.';
$messages['certnotsmime'] = 'Ni ellir defnyddio\'r dystysgrif ar gyfer S/MIME.';
$messages['publiccontainskey'] = 'Mae\'r ffeil yn cynnwys allwedd breifat. Defnyddiwch "Tystysgrifau S/MIME" i fewnforio eich tystysgrif eich hun.';
$messages['importempty'] = 'Ni lanlwythwyd unrhyw ffeil.';
$messages['importtoolarge'] = 'Mae\'r ffeil yn rhy fawr.';
$messages['importtoomany'] = 'Mae\'r ffeil yn cynnwys gormod o dystysgrifau.';
$messages['importbadtype'] = 'Math o ffeil nad yw\'n cael ei gefnogi.';
$messages['toomanykeys'] = 'Cyrhaeddwyd y nifer uchaf o dystysgrifau ($max).';
$messages['toomanycerts'] = 'Cyrhaeddwyd y nifer uchaf o dystysgrifau cyswllt ($max).';
$messages['warn_cannotsign'] = 'Ni ellir defnyddio\'r dystysgrif hon i lofnodi.';
$messages['warn_cannotencrypt'] = 'Ni ellir defnyddio\'r dystysgrif hon i amgryptio.';
$messages['warn_expired'] = 'Mae\'r dystysgrif hon wedi dod i ben. Caiff ei chadw i ddadgryptio negeseuon hŷn, ond ni ellir ei defnyddio i lofnodi.';
$messages['warn_notyetvalid'] = 'Nid yw\'r dystysgrif hon yn ddilys eto.';
$messages['warn_noemail'] = 'Nid yw\'r dystysgrif hon yn cynnwys cyfeiriad e-bost ac ni ellir ei neilltuo i bersonoliaeth.';
$messages['savecertrefused'] = 'Dim ond o neges sydd â llofnod dilys sy\'n cyfateb i\'r anfonwr y gellir cadw\'r dystysgrif.';
// sending
$messages['signnocert'] = 'Nid oes tystysgrif S/MIME wedi\'i neilltuo i\'r bersonoliaeth $email. Nid anfonwyd y neges.';
$messages['signaddressmismatch'] = 'Nid yw\'r dystysgrif S/MIME yn cwmpasu\'r cyfeiriad $email. Nid anfonwyd y neges.';
$messages['signcertexpired'] = 'Daeth eich tystysgrif S/MIME i ben ar $date. Nid anfonwyd y neges.';
$messages['signcertnotyet'] = 'Nid yw eich tystysgrif S/MIME yn ddilys cyn $date. Nid anfonwyd y neges.';
$messages['signcertusage'] = 'Ni ellir defnyddio eich tystysgrif i lofnodi. Nid anfonwyd y neges.';
$messages['signnoidentity'] = 'Mae S/MIME yn gofyn am anfon o un o\'ch personoliaethau. Nid anfonwyd y neges.';
$messages['fromidentitymismatch'] = 'Nid yw\'r cyfeiriad yn y maes "Oddi wrth" yn cyfateb i\'r bersonoliaeth a ddewiswyd. Nid anfonwyd y neges.';
$messages['signfailed'] = 'Methodd y llofnodi. Nid anfonwyd y neges.';
$messages['encryptfailed'] = 'Methodd yr amgryptio. Nid anfonwyd y neges.';
$messages['encryptmissingcerts'] = 'Dim tystysgrif ddilys ar gyfer: $emails. NID anfonwyd y neges.';
$messages['encryptnoself'] = 'Mae neges wedi\'i hamgryptio i dderbynwyr Bcc yn unig yn gofyn am eich tystysgrif amgryptio eich hun. Nid anfonwyd y neges.';
$messages['norecipients'] = 'Dim derbynwyr.';
$messages['toomanyrecipients'] = 'Gormod o dderbynwyr ar gyfer amgryptio S/MIME (uchafswm $max).';
$messages['messagetoolarge'] = 'Mae\'r neges yn rhy fawr i\'w phrosesu gydag S/MIME.';
$messages['draftnoselfcert'] = 'Ni fu modd cadw\'r drafft wedi\'i amgryptio: nid oes gennych eich tystysgrif amgryptio eich hun ar gyfer y bersonoliaeth hon. Analluogwch "Amgryptio S/MIME" neu fewnforiwch eich tystysgrif.';
$messages['signingdisabled'] = 'Mae llofnodi S/MIME wedi\'i analluogi gan y gweinyddwr.';
$messages['encryptiondisabled'] = 'Mae amgryptio S/MIME wedi\'i analluogi gan y gweinyddwr.';
$messages['decryptedplaintext'] = 'Mae\'r neges hon yn cynnwys deunydd o neges wedi\'i hamgryptio a rhaid ei hanfon (a\'i chadw) wedi\'i hamgryptio.';
$labels['decryptedreplywarning'] = 'Mae\'r neges hon yn cynnwys deunydd wedi\'i ddadgryptio. Nid yw amgryptio ar ei ben ei hun yn dilysu ei anfonwr gwreiddiol. Gwiriwch y llofnod gwreiddiol a\'r holl dderbynwyr cyn rhannu cynnwys a ddyfynnwyd neu a anfonwyd ymlaen, hyd yn oed mewn ateb wedi\'i amgryptio.';
$messages['conflictotherplugin'] = 'Mae ategyn amgryptio arall eisoes wedi prosesu\'r neges. Nid anfonwyd y neges.';
$messages['bccsendfailed'] = 'Methodd danfon copi Bcc wedi\'i amgryptio ar wahân. Nid anfonwyd y neges at y derbynwyr eraill, ond efallai bod copïau Bcc a ddanfonwyd cyn y methiant eisoes wedi cyrraedd - gwiriwch cyn anfon eto.';
$messages['bccmainsendfailed'] = 'Danfonwyd y copïau Bcc a amgryptiwyd ar wahân, ond methodd yr anfon at y derbynwyr eraill. Peidiwch ag anfon y neges at y derbynwyr Bcc eto - mae hi ganddyn nhw eisoes.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ni all yr un o\'ch allweddi preifat ddadgryptio\'r neges hon.';
$messages['decrypt_nokeys'] = 'Nid oes gennych allwedd breifat S/MIME ar y gweinydd hwn. Mewnforiwch eich tystysgrif (Gosodiadau Personol > Tystysgrifau S/MIME).';
$messages['decrypt_failed'] = 'Methodd y dadgryptio.';
$messages['unsupportedalgorithm'] = 'Mae\'r neges yn defnyddio algorithm nad yw\'n cael ei gefnogi (neu algorithm etifeddol sydd wedi\'i analluogi).';
$messages['unsupportedcompressed'] = 'Nid oes cefnogaeth i gynnwys S/MIME cywasgedig.';
$messages['malformed'] = 'Mae\'r strwythur S/MIME wedi\'i ddifrodi.';
$messages['revocationunavailable'] = 'Nid yw gwybodaeth dirymu ar gael.';
