<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Kabyle localization (kab)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Iselkinen S/MIME';
$labels['mykeystitle'] = 'Iselkinen-ik S/MIME akked tsura-k tusligin';
$labels['contactcerts'] = 'Inermisen S/MIME';
$labels['contactcertstitle'] = 'Iselkinen S/MIME izayezen n yinermisen-ik';
$labels['importtitle'] = 'Kter aselkin';
$labels['importkey'] = 'Kter aselkin akked tsarut tusligt';
$labels['importcert'] = 'Kter aselkin azayez';
$labels['importkeyintro'] = 'Sali afaylu PKCS#12 (.p12/.pfx) neɣ afaylu PEM ideg yella uselkin-ik akked tsarut-ik tusligt.';
$labels['importcertintro'] = 'Sali aselkin azayez n unermis (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Afaylu n uselkin';
$labels['certfile'] = 'Afaylu n uselkin';
$labels['p12password'] = 'Awal uffir n ufaylu';
$labels['passwordnotstored'] = 'Awal uffir yettwaseqdac kan i ulday n ufaylu tura. Werǧin ad yettwasekles.';
$labels['maxsize'] = 'Teɣzi tafellayt n ufaylu: $size';
$labels['import'] = 'Kter';
$labels['keyprops'] = 'Talqayt n uselkin';
$labels['certprops'] = 'Talqayt n uselkin';
$labels['keystorednotice'] = 'Tasarut-ik tusligt tettwasekles s uwgelhen ɣef uqeddac, tettwaseqdac kan ɣef uqeddac i uzmul d tukksa n uwgelhen n yiznan. Werǧin ad tettwazen ɣer yiminig-ik, ur tezmir ara ad tettwasifeḍ.';
$labels['exportpublic'] = 'Sader aselkin azayez';
$labels['deletekey'] = 'Kkes aselkin akked tsarut tusligt';
$labels['deletecert'] = 'Kkes aselkin';
$labels['signidentities'] = 'Seqdec-it i uzmul n yiznan seg';
$labels['signidentitieshint'] = 'Tzemreḍ ad tferneḍ kan timagiyin i yesɛan tansa imayl yellan deg uselkin-a.';
$labels['savebindings'] = 'Sekles';
$labels['unsavedchanges'] = 'Ibeddilen mazal ur ttwaseklesen ara.';
$labels['unsavedhint'] = 'Ma tella twila d tameɣtut, sit ɣef Sekles.';
$labels['bind_notusable'] = '(aselkin ifat, mazal ur yelli ara d ameɣtu neɣ ur yezmir ara ad yettwaseqdec i uzmul)';
$labels['bind_wrongaddress'] = '(tansa ulac-itt deg uselkin)';
$labels['preferredcert'] = 'Aselkin yettwaseqdacen i uwgelhen';
$labels['makepreferred'] = 'Seqdec aselkin-a';
$labels['certsforaddress'] = 'Amḍan n yiselkinen yettwaseklesen i tansa-a: $n';
$labels['nokeys'] = 'Mazal ur yettwakter ula d yiwen n uselkin';
$labels['nocerts'] = 'Mazal ur yettwasekles ula d yiwen n uselkin n unermis';
$labels['error'] = 'Tuccḍa';
$labels['replacetitle'] = 'Abeddel n uselkin';
$labels['replacebutton'] = 'Sekles aselkin amaynut';
$labels['oldfingerprint'] = 'Aselkin yettwaseklesen (SHA-256)';
$labels['newfingerprint'] = 'Aselkin amaynut (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Zmel akk iznan s S/MIME s wudem amezwer';
$labels['prefencryptdefault'] = 'Wgelhen akk iznan s S/MIME s wudem amezwer';

// certificate fields
$labels['subject'] = 'Asentel';
$labels['issuer'] = 'Amefki';
$labels['emailaddress'] = 'Tansa imayl';
$labels['serial'] = 'Uṭṭun n umazrar';
$labels['fingerprint'] = 'Adsil umḍin SHA-256';
$labels['validfrom'] = 'Ameɣtu seg';
$labels['validuntil'] = 'Ameɣtu alamma';
$labels['keyusage'] = 'Aseqdec n tsarut';
$labels['extkeyusage'] = 'Aseqdec yettwasemɣren n tsarut';
$labels['keyalgorithm'] = 'Alguritm n tsarut';
$labels['signaturealg'] = 'Alguritm n uzmul';
$labels['chainstatus'] = 'Addad n uzrar';
$labels['chain'] = 'Azrar n yiselkinen';
$labels['usage'] = 'Aseqdec';
$labels['usage_sign'] = 'azmul';
$labels['usage_encrypt'] = 'awgelhen';
$labels['trust'] = 'Laman';
$labels['source'] = 'Aɣbalu';
$labels['added'] = 'Yettwarna';
$labels['digest'] = 'Alguritm n ugzul';
$labels['signingtime'] = 'Akud n uzmul (akken i t-id-yenna win yezmlen)';
$labels['notrestricted'] = 'war tilas';
$labels['legacyemailshort'] = 'aqbur: emailAddress n usentel kan';
$labels['certdetails'] = 'Talqayt n uselkin';
$labels['savesendercert'] = 'Sekles aselkin n umazan deg "Inermisen S/MIME"';

$labels['badge_valid'] = 'ameɣtu';
$labels['badge_expired'] = 'ifat';
$labels['badge_notyet'] = 'mazal ur yelli ara d ameɣtu';
$labels['badge_signing'] = 'azmul';
$labels['badge_preferred'] = 'amenyaf';
$labels['trust_verified'] = 'azrar yettwasenqed';
$labels['trust_untrusted'] = 'amefki ur nettwamen ara';
$labels['trust_observed'] = 'yettwaẓra (ur yettwasenqed ara)';
$labels['source_import'] = 'yettwakter sɣur-k';
$labels['source_message'] = 'yettwasekles seg yizen yettwazemlen';

$labels['chainstatus_trusted'] = 'Yettwamen (azrar yewweḍ ɣer uselkin n laman yettwasbadun)';
$labels['chainstatus_untrusted_root'] = 'Aselkin aẓar ur nettwamen ara';
$labels['chainstatus_incomplete'] = 'Azrar ur yemmid ara (amefki d arussin)';
$labels['chainstatus_expired'] = 'Yiwen n uselkin deg uzrar ifat';
$labels['chainstatus_not_yet_valid'] = 'Yiwen n uselkin deg uzrar mazal ur yelli ara d ameɣtu';
$labels['chainstatus_bad_purpose'] = 'Azrar mačči d ameɣtu i S/MIME';
$labels['chainstatus_no_trust_store'] = 'Ulac tagrumma n yiselkinen n laman yettwasbadun';
$labels['chainwarn_untrusted_root'] = 'Aselkin yettwafk-d sɣur tedbelt n uselken ur nettwamen ara sɣur uqeddac-a.';
$labels['chainwarn_incomplete'] = 'Amefki n uselkin-a d arussin, azrar ur yezmir ara ad yettwabnu.';
$labels['chainwarn_expired'] = 'Yiwen n uselkin deg uzrar ifat.';
$labels['chainwarn_not_yet_valid'] = 'Yiwen n uselkin deg uzrar mazal ur yelli ara d ameɣtu.';
$labels['chainwarn_bad_purpose'] = 'Azrar n yiselkinen mačči d ameɣtu i ummesten n yimayl.';
$labels['chainwarn_no_trust_store'] = 'Ulac tagrumma n yiselkinen CA n laman yettwasbadun ɣef uqeddac-a; iselkinen ur zmiren ara ad ttwasenqden.';

// compose
$labels['smimeoptions'] = 'Tixtiṛiyin S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Zmel S/MIME';
$labels['encrypt'] = 'Wgelhen S/MIME';
$labels['status'] = 'Addad S/MIME';
$labels['nocertificate'] = 'ulac aselkin i tmagit-a';
$labels['id_nocert'] = 'ulac aselkin i tmagit-a';
$labels['id_mismatch'] = 'tansa-a ulac-itt deg uselkin';
$labels['id_expired'] = 'aselkin ifat deg $date';
$labels['id_notyet'] = 'aselkin mačči d ameɣtu send $date';
$labels['id_usage'] = 'aselkin ur yezmir ara ad yettwaseqdec i uzmul';
$labels['expiresat'] = 'ameɣtu alamma d $date';
$labels['certvalid'] = 'aselkin d ameɣtu';
$labels['signingcert'] = 'Aselkin:';
$labels['recipientsstatus'] = 'Iselkinen n yiɣerwaḍen:';
$labels['recipient_ok'] = 'aselkin yella';
$labels['recipient_untrusted'] = 'aselkin yella, amefki ur yettwamen ara';
$labels['recipient_missing'] = 'ulac aselkin';
$labels['recipient_expired'] = 'aselkin ifat';
$labels['recipient_invalid'] = 'aselkin ur yezmir ara ad yettwaseqdec';
$labels['recipient_checking'] = 'asenqed...';
$labels['recipient_revocationunknown'] = 'aselkin yella, addad n usefsex ur yezmir ara ad yettwasenqed';
$labels['missingtitle'] = 'Iselkinen ixuṣṣen n yiɣerwaḍen';
$labels['missingintro'] = 'Izen ur yezmir ara ad yettwawgelhen i yiɣerwaḍen-a:';
$labels['sendwithoutencrypt'] = 'Izen UR YETTWAZEN ARA. Tzemreḍ ad tesfesxeḍ syen ad tketreḍ iselkinen ixuṣṣen, neɣ ad t-tazneḍ s lebɣi-k war awgelhen.';
$labels['encryptlocked'] = 'Anedbal yesḍelleb awgelhen: izen yezmer ad yettwazen kan s uwgelhen.';
$labels['decryptedwarning'] = 'Agbur yettwanqlen neɣ yettwaceyyɛen yekka-d seg yizen YETTWAWGELHNEN: tuzna war awgelhen ad t-tbeyyen s uḍris ur nettwawgelhen ara.';
$labels['sendunencrypted'] = 'Azen war awgelhen';
$labels['cancel'] = 'Sefsex';
$labels['bccwarning'] = 'Iɣerwaḍen n Bcc ad zemren ad ttwassnen sɣur yiɣerwaḍen-nniḍen s yizen yettwawgelhnen.';
$labels['forceencryptwarning'] = 'Izen aneṣli yettwawgelhen. Tuzna war awgelhen ad tbeyyen agbur yettwanqlen.';
$labels['signdisabledidentity'] = 'Timagit yettwafernen ulac ɣur-s aselkin S/MIME i yezmren ad yettwaseqdec - azmul yettwasens.';
$labels['enigmaconflict'] = 'PGP (Enigma) d S/MIME ur zmiren ara ad ttwaseqdacen i yiwen n yizen.';
$labels['confirmdeletekey'] = 'Tebɣiḍ ad tekkseḍ aselkin-a AKKED tsarut-is tusligt? Iznan yettwawgelhnen i uselkin-a (ula d iznan iqburen) ur yezmir ara ad yettwakkes uwgelhen-nsen dayen. Ur tezmireḍ ara ad tesfesxeḍ tigawt-a.';
$labels['confirmdeletecert'] = 'Tebɣiḍ ad tekkseḍ aselkin-a n unermis?';
$labels['confirmreplace'] = 'Tesɛiḍ yakan aselkin-nniḍen i tansa-a. Tebɣiḍ ad teskelseḍ aselkin amaynut syen ad t-tesqedceḍ seg tura d asawen?';
$labels['fingerprintold'] = 'Aselkin yettwaseklesen (SHA-256):';
$labels['fingerprintnew'] = 'Aselkin amaynut (SHA-256):';
$labels['confirmuntrusted'] = 'Aselkin-a UR YETTWAFK ARA sɣur tedbelt n uselken yettwamnen. Serwes adsil-is umḍin akked umazan (amedya, s tiliɣri) send ad t-teskelseḍ: iznan i tansa-a ad ttwawgelhnen i uselkin-a.';
$labels['saving'] = 'Asekles...';
$labels['loading'] = 'Asali...';
$labels['importkey'] = 'Kter aselkin akked tsarut tusligt';
$labels['importcert'] = 'Kter aselkin azayez';

// message view status
$labels['severity_ok'] = 'Igerrez';
$labels['severity_warning'] = 'Ɣur-k';
$labels['severity_error'] = 'Tuccḍa';
$labels['badge_ok'] = 'S/MIME: azmul yettwasenqed (talqayt ddaw-a)';
$labels['badge_ok_enc'] = 'S/MIME: yettwakkes uwgelhen, azmul yettwasenqed (talqayt ddaw-a)';
$labels['badge_warning'] = 'S/MIME: senqed talqayt ddaw-a';
$labels['badge_error'] = 'S/MIME: ugur - wali talqayt ddaw-a';
$labels['badge_partial'] = 'S/MIME: d aḥric kan seg yizen-a i yettwammestnen';
$labels['badge_none'] = 'Ur yettwazmel ara s S/MIME';
$labels['status_sig_ok'] = 'Azmul S/MIME d ameɣtu. Aselkin yettwamen. Tansa n umazan temṣada.';
$labels['badge_norevocation'] = 'S/MIME: azmul yettwasenqed; asefsex ur yettwasenqed ara';
$labels['status_sig_norevocation'] = 'Azmul S/MIME d ameɣtu. Aselkin yettwamen. Tansa n umazan temṣada. Asefsex n uselkin ur yettwasenqed ara.';
$labels['status_sig_norevocation_enc'] = 'Izen yettwawgelhen. Azmul S/MIME d ameɣtu, aselkin yettwamen, tansa n umazan temṣada. Asefsex n uselkin ur yettwasenqed ara.';
$labels['status_sig_ok_enc'] = 'Izen yettwawgelhen. Azmul S/MIME d ameɣtu, aselkin yettwamen, tansa n umazan temṣada.';
$labels['status_sig_untrusted'] = 'Azmul d ameɣtu ilmend n usenqed s tsarut tazayezt, maca ur yezmir ara ad yettwasentem belli azrar n yiselkinen yettwamen.';
$labels['status_sig_untrusted_enc'] = 'Izen yettwawgelhen. Azmul d ameɣtu ilmend n usenqed s tsarut tazayezt, maca ur yezmir ara ad yettwasentem belli azrar n yiselkinen yettwamen.';
$labels['status_sig_expired'] = 'Azmul d ameɣtu, maca aselkin ifat.';
$labels['status_sig_expired_enc'] = 'Izen yettwawgelhen. Azmul d ameɣtu, maca aselkin ifat.';
$labels['status_sig_notyet'] = 'Azmul d ameɣtu, maca aselkin mazal ur yelli ara d ameɣtu.';
$labels['status_sig_notyet_enc'] = 'Izen yettwawgelhen. Azmul d ameɣtu, maca aselkin mazal ur yelli ara d ameɣtu.';
$labels['status_sig_warning'] = 'Azmul d ameɣtu ilmend n usenqed s tsarut tazayezt, s kra n yilɣa.';
$labels['status_sig_warning_enc'] = 'Izen yettwawgelhen. Azmul d ameɣtu ilmend n usenqed s tsarut tazayezt, s kra n yilɣa.';
$labels['status_sig_invalid'] = 'Azmul S/MIME d armeɣtu neɣ izen yettwabeddel.';
$labels['status_sig_invalid_enc'] = 'Izen yettwawgelhen. Azmul S/MIME d armeɣtu neɣ izen yettwabeddel.';
$labels['status_sig_mismatch'] = 'Aselkin n uzmul ur yemṣada ara d tansa n umazan.';
$labels['status_sig_mismatch_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul ur yemṣada ara d tansa n umazan.';
$labels['status_sig_revoked'] = 'Aselkin n uzmul yettwasefsex.';
$labels['status_sig_revoked_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul yettwasefsex.';
$labels['status_sig_badcert'] = 'Aselkin n uzmul mačči d ameɣtu i yizmulen n yimayl.';
$labels['status_sig_badcert_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul mačči d ameɣtu i yizmulen n yimayl.';
$labels['status_encrypted'] = 'Izen-a yettwawgelhen s S/MIME, yettwakkes-as uwgelhen.';
$labels['status_decrypt_failed'] = 'Izen-a yettwawgelhen s S/MIME, ur yezmir ara ad yettwakkes uwgelhen-is.';
$labels['status_encrypted_nested'] = 'Deg yizen-a yella uḥric yettwawgelhnen, ur yettwakkes ara uwgelhen-is.';

$labels['sig_cryptovalid'] = 'Azmul d ameɣtu ilmend n usenqed s tsarut tazayezt (agbur ur yettwabeddel ara).';
$labels['sig_modified'] = 'Azmul ur yemṣada ara d ugbur: izen yettwabeddel deffir uzmul.';
$labels['sig_unsupported'] = 'Azmul yesseqdac alguritm ur nettwasefrak ara.';
$labels['sig_nosigner'] = 'Aselkin n win yezmlen ulac-it deg yizen.';
$labels['sig_malformed'] = 'Taɣessa S/MIME texser.';
$labels['sig_notverifiable'] = 'Aḥric yettwazemlen ur yezmir ara ad yettwasenqed (yella daxel n ugbur-nniḍen).';
$labels['sig_toomany'] = 'Izen-a deg-s aṭas n yizmulen; azmul-a ur yettwasenqed ara.';
$labels['sig_multiplesigners'] = 'Izen yesɛa $count n yizmulen; d amezwaru kan i yettwaqeyymen dagi.';
$labels['enc_weakcipher'] = 'Agbur yettwawgelhen s ulguritm aqbur $cipher.';
$labels['sig_forbiddendigest'] = 'Azmul yesseqdac alguritm n ugzul $digest, ur nelli d aɣellsan, ihi ur yettwaqbal ara.';
$labels['sig_weakdigest'] = 'Azmul yesseqdac alguritm n ugzul aqbur $digest.';
$labels['sig_digestunverified'] = 'Alguritm n uzmul ur yezmir ara ad yettwasenqed ɣef tsertit yettwasbadun.';
$labels['sig_partial'] = 'D aḥric kan seg yizen-a i yettwazemlen; iḥricen-nniḍen ur ttwammestnen ara.';
$labels['sig_canonicalized'] = 'Taggrayin n yizirigen n yizen ttwabeddlent deg ubrid (ttwaqeblent s talɣa tamagnut n S/MIME).';
$labels['chain_trusted'] = 'Aselkin yettwafk-d sɣur tedbelt n uselken yettwamnen ($issuer).';
$labels['chain_untrusted'] = 'Amefki ($issuer) ur yettwamen ara sɣur uqeddac-a.';
$labels['chain_incomplete'] = 'Azrar n yiselkinen ur yezmir ara ad yettwabnu (amefki $issuer d arussin).';
$labels['chain_expiredpath'] = 'Yiwen n uselkin deg uzrar ifat.';
$labels['chain_notyetpath'] = 'Yiwen n uselkin deg uzrar mazal ur yelli ara d ameɣtu.';
$labels['chain_badpurpose'] = 'Azrar n yiselkinen mačči d ameɣtu i ummesten n yimayl.';
$labels['chain_notruststore'] = 'Ulac tagrumma n yiselkinen CA n laman yettwasbadun - azrar ur yettwasenqed ara.';
$labels['cert_expired'] = 'Aselkin ifat deg $date.';
$labels['cert_expired_signedwhilevalid'] = 'Aselkin ifat deg $date (akud n uzmul i d-yenna win yezmlen: $signed, mi yella mazal d ameɣtu).';
$labels['cert_notyetvalid'] = 'Aselkin mačči d ameɣtu send $date.';
$labels['cert_badpurpose'] = 'Aselkin ur yessireg ara izmulen n yimayl (aseqdec n tsarut / aseqdec yettwasemɣren n tsarut).';
$labels['cert_smallkey'] = 'Aselkin yesseqdac tasarut RSA taḍeɛfant n $bits bit.';
$labels['identity_match'] = 'Tansa n umazan temṣada d uselkin ($email).';
$labels['identity_senderonly'] = 'Tansa From ur temṣada ara d uselkin ($email); d aqerru Sender kan i yemṣadan.';
$labels['identity_mismatch'] = 'Aselkin ($email) UR YEMṢADA ARA d tansa n umazan ($from).';
$labels['identity_noemail'] = 'Aselkin ulac deg-s tansa imayl: amazan ur yezmir ara ad yettwasentem.';
$labels['identity_nofrom'] = 'Tansa n umazan ur tezmir ara ad tettwasbadu.';
$labels['identity_legacyemail'] = 'Tansa imayl tettwaddem-d seg wurti aqbur emailAddress n usentel.';
$labels['revocation_good'] = 'Addad n usefsex: ur yettwasefsex ara (CRL yettwasenqed).';
$labels['revocation_revoked'] = 'Addad n usefsex: YETTWASEFSEX deg $date ($reason).';
$labels['revocation_unknown'] = 'Addad n usefsex: arussin (ur yezmir ara ad yettwasenqed).';
$labels['revocation_notchecked'] = 'Addad n usefsex: ur yettwasenqed ara.';
$labels['enc_decrypted'] = 'Yettwakkes uwgelhen ($cipher).';
$labels['enc_notsigned'] = 'Izen ur yettwazmel ara: amazan ur yezmir ara ad yettwasenqed.';
$labels['enc_unauthenticated'] = 'Awgelhen ur yettḥaddi ara agbur seg ubeddel, ulac daɣen azmul ameɣtu: agbur yezmer ad yili yettwabeddel.';
$labels['enc_notdecrypted'] = 'Iḥricen yettwawgelhnen daxel n ugbur yettwaceyyɛen neɣ yemxelḍen, ur yettwakkes ara uwgelhen-nsen s wudem awurman.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ur yettwasbedd ara akken iwata (ixuṣ uɣawas n taffa n yisefka). Ttxil-k nermes anedbal-ik.';
$messages['protectionunavailable'] = 'Izen-a yesra ammesten S/MIME, maca MIME Shield ulac-it (aɣawas n taffa n yisefka ixuṣ neɣ d aqbur). Izen ur yettwazen ara. Ttxil-k nermes anedbal-ik.';
$messages['ratelimited'] = 'Aṭas n yineɛruḍen. Ttxil-k rǧu kra n tesdatin syen ɛreḍ tikkelt-nniḍen.';
$messages['keystoreunavailable'] = 'Aḥraz n tsura S/MIME ur yettwasbadu ara ɣef uqeddac-a (ulac tasarut tagejdant). Ttxil-k nermes anedbal-ik.';
$messages['keystorecorrupt'] = 'Yiwet n tsarut tusligt yettwaseklesen ur tezmir ara ad tettwalli (asenqed n tummda yecceḍ). Ttxil-k nermes anedbal-ik.';
$messages['internalerror'] = 'Tamhelt S/MIME tecceḍ. Izen ur yettwazen ara.';
$messages['tempdirunavailable'] = 'S/MIME ulac-it: akaram askudan n uqeddac ur yezmir ara ad yettwaseqdec. Izen ur yettwazen ara, ur yettwasesfer ara daɣen. Ttxil-k suter seg unedbal-ik ad yesseggem akaram askudan.';
$messages['dberror'] = 'Tuccḍa n taffa n yisefka.';
$messages['notfound'] = 'Aferdis ur yettwaf ara.';
$messages['notloggedin'] = 'Tiɣimit tfat.';
$messages['invalidrequest'] = 'Asuter d armeɣtu.';
$messages['keyimported'] = 'Aselkin akked tsarut tusligt ttwaktren.';
$messages['keyimportedbound'] = 'Aselkin akked tsarut tusligt ttwaktren. Aselkin yettwaqqen s wudem awurman ɣer tmagit yemṣadan.';
$messages['keyimportedboundmulti'] = 'Aselkin akked tsarut tusligt ttwaktren. Aselkin yettwaqqen s wudem awurman ɣer tmagiyin yemṣadan.';
$messages['keydeleted'] = 'Aselkin akked tsarut tusligt ttwakksen.';
$messages['keyexists'] = 'Aselkin-a yettwakter yakan.';
$messages['certimported'] = 'Aselkin yettwakter.';
$messages['certimporteduntrusted'] = 'Aselkin yettwasekles, maca amefki-ines ur yettwamen ara sɣur uqeddac-a.';
$messages['certupdated'] = 'Azrar n yiselkinen yettwaleqqem.';
$messages['certdeleted'] = 'Aselkin yettwakkes.';
$messages['certexists'] = 'Aselkin-a yettwasekles yakan.';
$messages['certsaved'] = 'Aselkin n umazan yettwasekles.';
$messages['bindingssaved'] = 'Tuqqna n uselkin ɣer tmagiyin tettwasekles.';
$messages['preferredsaved'] = 'Yettwasekles.';
$messages['fingerprintchanged'] = 'ƔUR-K: tesɛiḍ yakan aselkin-nniḍen i tansa-a. Adsil umḍin n uselkin yettwabeddel. Ḍmen belli aselkin amaynut d win n unermis-ik s tidet send ad t-teskelseḍ.';
$messages['badpassword'] = 'Awal uffir n ufaylu n uselkin d armeɣtu.';
$messages['p12legacy'] = 'Afaylu-a PKCS#12 yesseqdac alguritm n uwgelhen aqbur (RC2, i d-yettilin deg usifeḍ "TripleDES-SHA1" n Windows) ur nettwasefrak ara. Sifeḍ aselkin tikkelt-nniḍen s uwgelhen "AES256-SHA256" (amarag n usifeḍ n yiselkinen n Windows) neɣ beddel-it: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Afaylu mačči d afaylu PKCS#12 ameɣtu.';
$messages['p12nokey'] = 'Afaylu ulac deg-s tasarut tusligt.';
$messages['importnocert'] = 'Afaylu ulac deg-s aselkin i tsarut tusligt.';
$messages['keymismatch'] = 'Aselkin ur yemṣada ara d tsarut tusligt.';
$messages['keyinvalid'] = 'Tasarut tusligt ur tezmir ara ad tettwaɣeṛ.';
$messages['keytooweak'] = 'Tasarut tusligt teḍɛef aṭas ($bits bit).';
$messages['keyunsupported'] = 'Anaw n tsarut ur yettwasefrak ara.';
$messages['certinvalid'] = 'Aselkin ur yezmir ara ad yettwaɣeṛ.';
$messages['certnoemail'] = 'Aselkin ulac deg-s tansa imayl.';
$messages['certnoentity'] = 'Afaylu deg-s kan iselkinen CA. Aktar n yiselkinen CA yettwaḥrez kan i unedbal.';
$messages['certnotsmime'] = 'Aselkin ur yezmir ara ad yettwaseqdec i S/MIME.';
$messages['publiccontainskey'] = 'Afaylu deg-s tasarut tusligt. Seqdec "Iselkinen S/MIME" akken ad tketreḍ aselkin-ik.';
$messages['importempty'] = 'Ulac afaylu i d-yettwasalin.';
$messages['importtoolarge'] = 'Afaylu meqqer aṭas.';
$messages['importtoomany'] = 'Afaylu deg-s aṭas n yiselkinen.';
$messages['importbadtype'] = 'Anaw n ufaylu ur yettwasefrak ara.';
$messages['toomanykeys'] = 'Tewwḍeḍ ɣer umḍan afellay n yiselkinen ($max).';
$messages['toomanycerts'] = 'Tewwḍeḍ ɣer umḍan afellay n yiselkinen n yinermisen ($max).';
$messages['warn_cannotsign'] = 'Aselkin-a ur yezmir ara ad yettwaseqdec i uzmul.';
$messages['warn_cannotencrypt'] = 'Aselkin-a ur yezmir ara ad yettwaseqdec i uwgelhen.';
$messages['warn_expired'] = 'Aselkin-a ifat. Yettwaǧǧa akken ad yettwakkes uwgelhen n yiznan iqburen, maca ur yezmir ara ad yettwaseqdec i uzmul.';
$messages['warn_notyetvalid'] = 'Aselkin-a mazal ur yelli ara d ameɣtu.';
$messages['warn_noemail'] = 'Aselkin-a ulac deg-s tansa imayl, ur yezmir ara ad yettwaqqen ɣer tmagit.';
$messages['savecertrefused'] = 'Aselkin yezmer ad yettwasekles kan seg yizen s uzmul ameɣtu i yemṣadan d umazan.';
// sending
$messages['signnocert'] = 'Ulac aselkin S/MIME yettwaqqnen ɣer tmagit $email. Izen ur yettwazen ara.';
$messages['signaddressmismatch'] = 'Tansa $email ulac-itt deg uselkin S/MIME. Izen ur yettwazen ara.';
$messages['signcertexpired'] = 'Aselkin-ik S/MIME ifat deg $date. Izen ur yettwazen ara.';
$messages['signcertnotyet'] = 'Aselkin-ik S/MIME mačči d ameɣtu send $date. Izen ur yettwazen ara.';
$messages['signcertusage'] = 'Aselkin-ik ur yezmir ara ad yettwaseqdec i uzmul. Izen ur yettwazen ara.';
$messages['signnoidentity'] = 'S/MIME yesra tuzna seg yiwet seg tmagiyin-ik. Izen ur yettwazen ara.';
$messages['fromidentitymismatch'] = 'Tansa From ur temṣada ara d tmagit yettwafernen. Izen ur yettwazen ara.';
$messages['signfailed'] = 'Azmul yecceḍ. Izen ur yettwazen ara.';
$messages['encryptfailed'] = 'Awgelhen yecceḍ. Izen ur yettwazen ara.';
$messages['encryptmissingcerts'] = 'Ulac aselkin ameɣtu i: $emails. Izen UR YETTWAZEN ARA.';
$messages['encryptnoself'] = 'Izen yettwawgelhnen i yiɣerwaḍen n Bcc kan yesra aselkin-ik n uwgelhen. Izen ur yettwazen ara.';
$messages['norecipients'] = 'Ulac iɣerwaḍen.';
$messages['toomanyrecipients'] = 'Aṭas n yiɣerwaḍen i uwgelhen S/MIME (afellay $max).';
$messages['messagetoolarge'] = 'Izen meqqer aṭas akken ad yettwasesfer s S/MIME.';
$messages['draftnoselfcert'] = 'Arewway ur yezmir ara ad yettwasekles s uwgelhen: ulac ɣur-k aselkin-ik n uwgelhen i tmagit-a. Sens "Wgelhen S/MIME" neɣ kter aselkin-ik.';
$messages['signingdisabled'] = 'Azmul S/MIME yettwasens sɣur unedbal.';
$messages['encryptiondisabled'] = 'Awgelhen S/MIME yettwasens sɣur unedbal.';
$messages['decryptedplaintext'] = 'Izen-a deg-s agbur n yizen yettwawgelhnen. Ilaq ad yettwazen (yerna ad yettwasekles) s uwgelhen.';
$labels['decryptedreplywarning'] = 'Izen-a deg-s agbur i yettwakksen uwgelhen-is. Awgelhen weḥd-s ur iḍemmen ara anwa i d amazan aneṣli. Senqed azmul aneṣli d yiɣerwaḍen meṛṛa send ad tebḍuḍ agbur yettwanqlen neɣ yettwaceyyɛen, ula deg tririt yettwawgelhnen.';
$messages['conflictotherplugin'] = 'Izen yettwasesfer yakan sɣur usiɣzef-nniḍen n uwgelhen. Izen ur yettwazen ara.';
$messages['bccsendfailed'] = 'Tuzna n wenɣel n Bcc yettwawgelhnen weḥd-s tecceḍ. Izen ur yettwazen ara i yiɣerwaḍen-nniḍen, maca inɣalen n Bcc yettwaznen send tuccḍa zemren ad wwḍen yakan - senqed send ad t-tazneḍ tikkelt-nniḍen.';
$messages['bccmainsendfailed'] = 'Inɣalen n Bcc yettwawgelhnen weḥd-sen ttwaznen, maca tuzna i yiɣerwaḍen-nniḍen tecceḍ. Ur ttazen ara izen tikkelt-nniḍen i yiɣerwaḍen n Bcc - yella yakan ɣur-sen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ula d yiwet seg tsura-k tusligin ur tezmir ara ad tekkes awgelhen n yizen-a.';
$messages['decrypt_nokeys'] = 'Ulac ɣur-k tasarut tusligt S/MIME ɣef uqeddac-a. Kter aselkin-ik (Iɣewwaṛen > Iselkinen S/MIME).';
$messages['decrypt_failed'] = 'Tukksa n uwgelhen tecceḍ.';
$messages['unsupportedalgorithm'] = 'Izen yesseqdac alguritm ur nettwasefrak ara (neɣ alguritm aqbur i yettwasensen).';
$messages['unsupportedcompressed'] = 'Agbur S/MIME yettwaskussmen ur yettwasefrak ara.';
$messages['malformed'] = 'Taɣessa S/MIME texser.';
$messages['revocationunavailable'] = 'Talɣut n usefsex ulac-itt.';
