<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Berber (Amazigh) localization (ber)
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
$labels['importkey'] = 'Kter aselkin s tsarut tusligt';
$labels['importcert'] = 'Kter aselkin azayez';
$labels['importkeyintro'] = 'Sali afaylu PKCS#12 (.p12/.pfx) neɣ afaylu PEM ideg yella uselkin-ik akked tsarut-ik tusligt.';
$labels['importcertintro'] = 'Sali aselkin azayez n unermis (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Afaylu n uselkin';
$labels['certfile'] = 'Afaylu n uselkin';
$labels['p12password'] = 'Awal uffir n ufaylu';
$labels['passwordnotstored'] = 'Awal uffir yettwaseqdac kan i ulday n ufaylu tura. Ur yettwasekles ara akk.';
$labels['maxsize'] = 'Teɣzi tafellayt n ufaylu: $size';
$labels['import'] = 'Kter';
$labels['keyprops'] = 'Talqayt n uselkin';
$labels['certprops'] = 'Talqayt n uselkin';
$labels['keystorednotice'] = 'Tasarut-ik tusligt tettwasekles s uwgelhen ɣef uqeddac, yerna tettwaseqdac kan ɣef uqeddac i uzmul d tukksa n uwgelhen n yiznan. Ur tettwazen ara akk ɣer yiminig-ik, yerna ur tezmir ara ad tettwasifeḍ.';
$labels['exportpublic'] = 'Sader aselkin azayez';
$labels['deletekey'] = 'Kkes aselkin d tsarut tusligt';
$labels['deletecert'] = 'Kkes aselkin';
$labels['signidentities'] = 'Seqdec-it i uzmul n yiznan sɣur';
$labels['signidentitieshint'] = 'D timagiyin kan i yesɛan tansa imayl yellan deg uselkin-a i yezmren ad ttwafernent.';
$labels['savebindings'] = 'Sekles';
$labels['unsavedchanges'] = 'Ibeddilen mazal ur ttwaseklesen ara.';
$labels['unsavedhint'] = 'Ma teṣḥa twila, sit ɣef "Sekles".';
$labels['bind_notusable'] = '(aselkin yemmut, mazal mačči d ameɣtu neɣ ur yezmir ara ad yettwaseqdec i uzmul)';
$labels['bind_wrongaddress'] = '(tansa ulac-itt deg uselkin)';
$labels['preferredcert'] = 'Aselkin yettwaseqdacen i uwgelhen';
$labels['makepreferred'] = 'Seqdec aselkin-a';
$labels['certsforaddress'] = '$n n yiselkinen yettwaseklesen i tansa-a';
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
$labels['issuer'] = 'Amefkay';
$labels['emailaddress'] = 'Tansa imayl';
$labels['serial'] = 'Uṭṭun n umazrar';
$labels['fingerprint'] = 'Adsil SHA-256';
$labels['validfrom'] = 'Ameɣtu seg';
$labels['validuntil'] = 'Ameɣtu alamma';
$labels['keyusage'] = 'Aseqdec n tsarut';
$labels['extkeyusage'] = 'Aseqdec n tsarut yettwaseɣzen';
$labels['keyalgorithm'] = 'Alguritm n tsarut';
$labels['signaturealg'] = 'Alguritm n uzmul';
$labels['chainstatus'] = 'Addad n uzrar';
$labels['chain'] = 'Azrar n yiselkinen';
$labels['usage'] = 'I wacu yelha';
$labels['usage_sign'] = 'azmul';
$labels['usage_encrypt'] = 'awgelhen';
$labels['trust'] = 'Laman';
$labels['source'] = 'Aɣbalu';
$labels['added'] = 'Yettwarna';
$labels['digest'] = 'Alguritm n ugzul';
$labels['signingtime'] = 'Akud n uzmul (akken i d-yenna win yezmlen)';
$labels['notrestricted'] = 'ur yettwaḥedded ara';
$labels['legacyemailshort'] = 'aqbur: ala urti emailAddress n usentel';
$labels['certdetails'] = 'Talqayt n uselkin';
$labels['savesendercert'] = 'Sekles aselkin n umazan ɣer yinermisen S/MIME';

$labels['badge_valid'] = 'ameɣtu';
$labels['badge_expired'] = 'yemmut';
$labels['badge_notyet'] = 'mazal mačči d ameɣtu';
$labels['badge_signing'] = 'azmul';
$labels['badge_preferred'] = 'amenyaf';
$labels['trust_verified'] = 'azrar yettwasenqed';
$labels['trust_untrusted'] = 'amefkay ur yettwamen ara';
$labels['trust_observed'] = 'yettwaẓra (ur yettwasenqed ara)';
$labels['source_import'] = 'yettwakter sɣur-k';
$labels['source_message'] = 'yettwasekles seg yizen yettwazemlen';

$labels['chainstatus_trusted'] = 'Yettwamen (azrar yessawaḍ ɣer uẓar n laman yettwaswelen)';
$labels['chainstatus_untrusted_root'] = 'Aselkin aẓar ur yettwamen ara';
$labels['chainstatus_incomplete'] = 'Azrar ur yemmid ara (amefkay d arussin)';
$labels['chainstatus_expired'] = 'Yiwen n uselkin deg uzrar yemmut';
$labels['chainstatus_not_yet_valid'] = 'Yiwen n uselkin deg uzrar mazal mačči d ameɣtu';
$labels['chainstatus_bad_purpose'] = 'Azrar mačči d ameɣtu i S/MIME';
$labels['chainstatus_no_trust_store'] = 'Ulac aḥraz n laman yettwaswelen';
$labels['chainwarn_untrusted_root'] = 'Aselkin yettwafk-d sɣur tedbelt n uselken (CA) ur tt-yettamen ara uqeddac-a.';
$labels['chainwarn_incomplete'] = 'Amefkay n uselkin-a d arussin, azrar ur yezmir ara ad yettwabnu.';
$labels['chainwarn_expired'] = 'Yiwen n uselkin deg uzrar yemmut.';
$labels['chainwarn_not_yet_valid'] = 'Yiwen n uselkin deg uzrar mazal mačči d ameɣtu.';
$labels['chainwarn_bad_purpose'] = 'Azrar n yiselkinen mačči d ameɣtu i ummesten n yimayl.';
$labels['chainwarn_no_trust_store'] = 'Ulac aḥraz n laman n tedbalin n uselken (CA) yettwaswelen ɣef uqeddac-a; iselkinen ur zmiren ara ad ttwasenqden.';

// compose
$labels['smimeoptions'] = 'Tixtiṛiyin S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Zmel S/MIME';
$labels['encrypt'] = 'Wgelhen S/MIME';
$labels['status'] = 'Addad S/MIME';
$labels['nocertificate'] = 'ulac aselkin i tmagit-a';
$labels['id_nocert'] = 'ulac aselkin i tmagit-a';
$labels['id_mismatch'] = 'aselkin ur yegbir ara tansa-a';
$labels['id_expired'] = 'aselkin yemmut deg $date';
$labels['id_notyet'] = 'aselkin mačči d ameɣtu send $date';
$labels['id_usage'] = 'aselkin ur yezmir ara ad yettwaseqdec i uzmul';
$labels['expiresat'] = 'ameɣtu alamma d $date';
$labels['certvalid'] = 'aselkin ameɣtu';
$labels['signingcert'] = 'Aselkin:';
$labels['recipientsstatus'] = 'Iselkinen n yimaṭṭafen:';
$labels['recipient_ok'] = 'aselkin yella';
$labels['recipient_untrusted'] = 'aselkin yella, amefkay ur yettwamen ara';
$labels['recipient_missing'] = 'ulac aselkin';
$labels['recipient_expired'] = 'aselkin yemmut';
$labels['recipient_invalid'] = 'aselkin ur yezmir ara ad yettwaseqdec';
$labels['recipient_checking'] = 'asenqed...';
$labels['recipient_revocationunknown'] = 'aselkin yella, addad n usefsex ur yezmir ara ad yettwasenqed';
$labels['missingtitle'] = 'Iselkinen n yimaṭṭafen ixuṣṣen';
$labels['missingintro'] = 'Izen ur yezmir ara ad yettwawgelhen i yimaṭṭafen-a:';
$labels['sendwithoutencrypt'] = 'Izen UR YETTWAZEN ARA. Tzemreḍ ad tesfesxeḍ syen ad tketreḍ iselkinen ixuṣṣen, neɣ ad t-tazneḍ s lebɣi-k war awgelhen.';
$labels['encryptlocked'] = 'Awgelhen yettwasra sɣur unedbal: izen yezmer ad yettwazen kan s uwgelhen.';
$labels['decryptedwarning'] = 'Agbur yettwabedren neɣ yettwaceggɛen yekka-d seg yizen YETTWAWGELHNEN: tuzna war awgelhen ad t-id-tesken s uḍris ur nettwawgelhen ara.';
$labels['sendunencrypted'] = 'Azen war awgelhen';
$labels['cancel'] = 'Sefsex';
$labels['bccwarning'] = 'Imaṭṭafen Bcc zemren ad ttwassnen sɣur yimaṭṭafen-nniḍen seg yizen yettwawgelhnen.';
$labels['forceencryptwarning'] = 'Izen aneṣli yettwawgelhen. Tuzna war awgelhen ad d-tesken agbur yettwabedren.';
$labels['signdisabledidentity'] = 'Tamagit yettwafernen ur tesɛi ara aselkin S/MIME yezmren ad yettwaseqdec - azmul yettwasens.';
$labels['enigmaconflict'] = 'PGP (Enigma) d S/MIME ur zmiren ara ad ttwaseqdcen i yiwen n yizen.';
$labels['confirmdeletekey'] = 'Ad tekkseḍ aselkin-a AKKED tsarut-is tusligt? Syin ɣer zdat, ur yezmir ara ad yettwakkes uwgelhen n yiznan yettwawgelhnen i uselkin-a (ula d iznan iqburen). Ulac tuɣalin ɣer deffir.';
$labels['confirmdeletecert'] = 'Ad tekkseḍ aselkin-a n unermis?';
$labels['confirmreplace'] = 'Tesɛiḍ yakan aselkin-nniḍen i tansa-a. Ad teskelseḍ aselkin amaynut syen ad t-tesqedceḍ seg tura d asawen?';
$labels['fingerprintold'] = 'Aselkin yettwaseklesen (SHA-256):';
$labels['fingerprintnew'] = 'Aselkin amaynut (SHA-256):';
$labels['confirmuntrusted'] = 'Aselkin-a UR T-ID-TEFKI ARA tedbelt n uselken yettwamnen. Serwes adsil-is akked umazan (amedya s tiliɣri) send ad t-teskelseḍ: iznan ɣer tansa-a ad ttwawgelhnen i uselkin-a.';
$labels['saving'] = 'Asekles...';
$labels['loading'] = 'Asali...';
$labels['importkey'] = 'Kter aselkin s tsarut tusligt';
$labels['importcert'] = 'Kter aselkin azayez';

// message view status
$labels['severity_ok'] = 'Ulac ugur';
$labels['severity_warning'] = 'Ɣur-k';
$labels['severity_error'] = 'Tuccḍa';
$labels['badge_ok'] = 'S/MIME: azmul yettwasenqed (talqayt ddaw-a)';
$labels['badge_ok_enc'] = 'S/MIME: yettwakkes uwgelhen, azmul yettwasenqed (talqayt ddaw-a)';
$labels['badge_warning'] = 'S/MIME: senqed talqayt ddaw-a';
$labels['badge_error'] = 'S/MIME: ugur - wali talqayt ddaw-a';
$labels['badge_partial'] = 'S/MIME: d aḥric kan seg yizen-a i yettwammesten';
$labels['badge_none'] = 'Ur yettwazmel ara s S/MIME';
$labels['status_sig_ok'] = 'Azmul S/MIME ameɣtu. Aselkin yettwamen. Tansa n umazan temṣada.';
$labels['badge_norevocation'] = 'S/MIME: azmul yettwasenqed; asefsex ur yettwasenqed ara';
$labels['status_sig_norevocation'] = 'Azmul S/MIME ameɣtu. Aselkin yettwamen. Tansa n umazan temṣada. Asefsex n uselkin ur yettwasenqed ara.';
$labels['status_sig_norevocation_enc'] = 'Izen yettwawgelhen. Azmul S/MIME ameɣtu, aselkin yettwamen, tansa n umazan temṣada. Asefsex n uselkin ur yettwasenqed ara.';
$labels['status_sig_ok_enc'] = 'Izen yettwawgelhen. Azmul S/MIME ameɣtu, aselkin yettwamen, tansa n umazan temṣada.';
$labels['status_sig_untrusted'] = 'Azmul ameɣtu s tewgelhent, maca azrar n yiselkinen ur yezmir ara ad yettwasentem d win yettwamnen.';
$labels['status_sig_untrusted_enc'] = 'Izen yettwawgelhen. Azmul ameɣtu s tewgelhent, maca azrar n yiselkinen ur yezmir ara ad yettwasentem d win yettwamnen.';
$labels['status_sig_expired'] = 'Azmul ameɣtu, maca aselkin yemmut.';
$labels['status_sig_expired_enc'] = 'Izen yettwawgelhen. Azmul ameɣtu, maca aselkin yemmut.';
$labels['status_sig_notyet'] = 'Azmul ameɣtu, maca aselkin mazal mačči d ameɣtu.';
$labels['status_sig_notyet_enc'] = 'Izen yettwawgelhen. Azmul ameɣtu, maca aselkin mazal mačči d ameɣtu.';
$labels['status_sig_warning'] = 'Azmul ameɣtu s tewgelhent, s yilɣa n uḥader.';
$labels['status_sig_warning_enc'] = 'Izen yettwawgelhen. Azmul ameɣtu s tewgelhent, s yilɣa n uḥader.';
$labels['status_sig_invalid'] = 'Azmul S/MIME d arameɣtu neɣ izen yettwabeddel.';
$labels['status_sig_invalid_enc'] = 'Izen yettwawgelhen. Azmul S/MIME d arameɣtu neɣ izen yettwabeddel.';
$labels['status_sig_mismatch'] = 'Aselkin n uzmul ur yemṣada ara d tansa n umazan.';
$labels['status_sig_mismatch_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul ur yemṣada ara d tansa n umazan.';
$labels['status_sig_revoked'] = 'Aselkin n uzmul yettwasefsex.';
$labels['status_sig_revoked_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul yettwasefsex.';
$labels['status_sig_badcert'] = 'Aselkin n uzmul mačči d ameɣtu i yizmulen n yimayl.';
$labels['status_sig_badcert_enc'] = 'Izen yettwawgelhen. Aselkin n uzmul mačči d ameɣtu i yizmulen n yimayl.';
$labels['status_encrypted'] = 'Izen-a yettwawgelhen s S/MIME, yerna yettwakkes-as uwgelhen.';
$labels['status_decrypt_failed'] = 'Izen-a yettwawgelhen s S/MIME, ur yezmir ara ad yettwakkes uwgelhen-is.';
$labels['status_encrypted_nested'] = 'Izen-a yegber aḥric yettwawgelhnen i wumi ur yettwakkes ara uwgelhen.';

$labels['sig_cryptovalid'] = 'Azmul d ameɣtu s tewgelhent (agbur ur yettwabeddel ara).';
$labels['sig_modified'] = 'Azmul ur yemṣada ara d ugbur: izen yettwabeddel deffir uzmul.';
$labels['sig_unsupported'] = 'Azmul isseqdac alguritm ur nettwasefrak ara.';
$labels['sig_nosigner'] = 'Aselkin n win yezmlen ulac-it deg yizen.';
$labels['sig_malformed'] = 'Taɣessa S/MIME texsar.';
$labels['sig_notverifiable'] = 'Aḥric yettwazemlen ur yezmir ara ad yettwasenqed (yella daxel n ugbur-nniḍen).';
$labels['sig_toomany'] = 'Izen-a yegber aṭas n yizmulen; azmul-a ur yettwasenqed ara.';
$labels['sig_multiplesigners'] = 'Izen yesɛa $count n yizmulen; d amezwaru kan i yettwasenqden dagi.';
$labels['enc_weakcipher'] = 'Agbur yettwawgelhen s ulguritm aqbur $cipher.';
$labels['sig_forbiddendigest'] = 'Azmul isseqdac alguritm n ugzul $digest ur nesɛi taɣellist, ihi ur yettwaqbal ara.';
$labels['sig_weakdigest'] = 'Azmul isseqdac alguritm n ugzul aqbur $digest.';
$labels['sig_digestunverified'] = 'Alguritm n uzmul ur yezmir ara ad yettwasenqed s tsertit yettwaswelen.';
$labels['sig_partial'] = 'D aḥric kan seg yizen-a i yettwazemlen; iḥricen-nniḍen ur ttwammesten ara.';
$labels['sig_canonicalized'] = 'Taggara n yizirigen n yizen tettwabeddel deg ubrid (abeddel-a yettwaqbal almend n talɣa tanawayt n S/MIME).';
$labels['chain_trusted'] = 'Aselkin yettwafk-d sɣur tedbelt n uselken (CA) yettwamnen ($issuer).';
$labels['chain_untrusted'] = 'Amefkay ($issuer) ur t-yettamen ara uqeddac-a.';
$labels['chain_incomplete'] = 'Azrar n yiselkinen ur yezmir ara ad yettwabnu (amefkay $issuer d arussin).';
$labels['chain_expiredpath'] = 'Yiwen n uselkin deg uzrar yemmut.';
$labels['chain_notyetpath'] = 'Yiwen n uselkin deg uzrar mazal mačči d ameɣtu.';
$labels['chain_badpurpose'] = 'Azrar n yiselkinen mačči d ameɣtu i ummesten n yimayl.';
$labels['chain_notruststore'] = 'Ulac aḥraz n laman n tedbalin n uselken (CA) yettwaswelen - azrar ur yettwasenqed ara.';
$labels['cert_expired'] = 'Aselkin yemmut deg $date.';
$labels['cert_expired_signedwhilevalid'] = 'Aselkin yemmut deg $date (akud n uzmul akken i d-yenna win yezmlen: $signed, mi yella uselkin d ameɣtu).';
$labels['cert_notyetvalid'] = 'Aselkin mačči d ameɣtu send $date.';
$labels['cert_badpurpose'] = 'Aselkin ur yettaǧǧa ara izmulen n yimayl (aseqdec n tsarut / aseqdec n tsarut yettwaseɣzen).';
$labels['cert_smallkey'] = 'Aselkin isseqdac tasarut RSA ur nejhid ara ($bits n yibiten).';
$labels['identity_match'] = 'Tansa n umazan temṣada d uselkin ($email).';
$labels['identity_senderonly'] = 'Tansa From ur temṣada ara d uselkin ($email); d aqerru Sender kan i yemṣadan.';
$labels['identity_mismatch'] = 'Aselkin ($email) UR YEMṢADA ARA d tansa n umazan ($from).';
$labels['identity_noemail'] = 'Aselkin ur yegbir ara tansa imayl: amazan ur yezmir ara ad yettwasentem.';
$labels['identity_nofrom'] = 'Tansa n umazan ur tezmir ara ad tettwasbadu.';
$labels['identity_legacyemail'] = 'Tansa imayl tettwaṭṭef-d seg wurti aqbur emailAddress n usentel.';
$labels['revocation_good'] = 'Addad n usefsex: ur yettwasefsex ara (CRL yettwasenqed).';
$labels['revocation_revoked'] = 'Addad n usefsex: YETTWASEFSEX deg $date ($reason).';
$labels['revocation_unknown'] = 'Addad n usefsex: d arussin (ur yezmir ara ad yettwasenqed).';
$labels['revocation_notchecked'] = 'Addad n usefsex: ur yettwasenqed ara.';
$labels['enc_decrypted'] = 'Yettwakkes uwgelhen ($cipher).';
$labels['enc_notsigned'] = 'Izen ur yettwazmel ara: amazan ur yezmir ara ad yettwasenqed.';
$labels['enc_unauthenticated'] = 'Awgelhen ur yettḥaraz ara tummdent, yerna ulac azmul ameɣtu: agbur yezmer ad yili yettwabeddel.';
$labels['enc_notdecrypted'] = 'Iḥricen yettwawgelhnen yellan deg ugbur yettwaceggɛen neɣ yemxalaḍen, ur yettwakkes ara uwgelhen-nsen s wudem awurman.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ur yettwasebded ara akken iwata (azenziɣ n taffa n yisefka ulac-it). Ma ulac aɣilif, nermes anedbal-ik.';
$messages['protectionunavailable'] = 'Ammesten S/MIME yettwasra i yizen-a, maca MIME Shield ulac-it (azenziɣ n taffa n yisefka ulac-it neɣ d aqbur). Izen ur yettwazen ara. Ma ulac aɣilif, nermes anedbal-ik.';
$messages['ratelimited'] = 'Aṭas n tikkal n uɛraḍ. Ma ulac aɣilif, ṛǧu kra n tesdatin syen ɛreḍ tikkelt-nniḍen.';
$messages['keystoreunavailable'] = 'Aḥraz n tsura S/MIME ur yettwaswel ara ɣef uqeddac-a (tasarut tagejdant ulac-itt). Ma ulac aɣilif, nermes anedbal-ik.';
$messages['keystorecorrupt'] = 'Yiwet n tsarut tusligt yettwaseklesen ur tezmir ara ad tettwaserreḥ (asenqed n tummdent ur yeddi ara). Ma ulac aɣilif, nermes anedbal-ik.';
$messages['internalerror'] = 'Tamhelt S/MIME ur teddi ara. Izen ur yettwazen ara.';
$messages['tempdirunavailable'] = 'S/MIME ulac-it: akaram akudan n uqeddac ur yezmir ara ad yettwaseqdec. Izen ur yettwazen ara, yerna ur yettwasesfer ara. Ma ulac aɣilif, ssuter seg unedbal-ik ad iseggem akaram akudan.';
$messages['dberror'] = 'Tuccḍa n taffa n yisefka.';
$messages['notfound'] = 'Ur yettwaf ara uferdis.';
$messages['notloggedin'] = 'Tiɣimit temmed.';
$messages['invalidrequest'] = 'Asuter d arameɣtu.';
$messages['keyimported'] = 'Aselkin d tsarut tusligt ttwaketren.';
$messages['keyimportedbound'] = 'Aselkin d tsarut tusligt ttwaketren. Aselkin yettwaqqen s wudem awurman ɣer tmagit yemṣadan.';
$messages['keyimportedboundmulti'] = 'Aselkin d tsarut tusligt ttwaketren. Aselkin yettwaqqen s wudem awurman ɣer tmagiyin yemṣadan.';
$messages['keydeleted'] = 'Aselkin d tsarut tusligt ttwakksen.';
$messages['keyexists'] = 'Aselkin-a yettwakter yakan.';
$messages['certimported'] = 'Aselkin yettwakter.';
$messages['certimporteduntrusted'] = 'Aselkin yettwasekles, maca amefkay-is ur t-yettamen ara uqeddac-a.';
$messages['certupdated'] = 'Azrar n yiselkinen yettwaleqqem.';
$messages['certdeleted'] = 'Aselkin yettwakkes.';
$messages['certexists'] = 'Aselkin-a yettwasekles yakan.';
$messages['certsaved'] = 'Aselkin n umazan yettwasekles.';
$messages['bindingssaved'] = 'Tuqqna n uselkin ɣer tmagiyin tettwasekles.';
$messages['preferredsaved'] = 'Yettwasekles.';
$messages['fingerprintchanged'] = 'ƔUR-K: tesɛiḍ yakan aselkin-nniḍen i tansa-a. Adsil n uselkin yettwabeddel. Ḍmen belli aselkin amaynut d ayla n unermis-ik s tidet send ad t-teskelseḍ.';
$messages['badpassword'] = 'Awal uffir n ufaylu n uselkin ur yeṣḥi ara.';
$messages['p12legacy'] = 'Afaylu-a PKCS#12 isseqdac alguritm n uwgelhen aqbur (RC2, i d-yettilin deg usifeḍ n Windows "TripleDES-SHA1") ur nettwasefrak ara. Sifeḍ aselkin tikkelt-nniḍen s uwgelhen "AES256-SHA256" (amarag n usifeḍ n yiselkinen n Windows) neɣ beddel talɣa-s: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Afaylu-a mačči d afaylu PKCS#12 ameɣtu.';
$messages['p12nokey'] = 'Afaylu ur yegbir ara tasarut tusligt.';
$messages['importnocert'] = 'Afaylu ur yegbir ara aselkin i tsarut tusligt.';
$messages['keymismatch'] = 'Aselkin ur yemṣada ara d tsarut tusligt.';
$messages['keyinvalid'] = 'Tasarut tusligt ur tezmir ara ad tettwaɣer.';
$messages['keytooweak'] = 'Tasarut tusligt ur tejhid ara akken ilaq ($bits n yibiten).';
$messages['keyunsupported'] = 'Anaw n tsarut ur yettwasefrak ara.';
$messages['certinvalid'] = 'Aselkin ur yezmir ara ad yettwaɣer.';
$messages['certnoemail'] = 'Aselkin ur yegbir ara tansa imayl.';
$messages['certnoentity'] = 'Afaylu yegber kan iselkinen n tedbalin n uselken (CA). D anedbal kan i yezmren ad yekter iselkinen n CA.';
$messages['certnotsmime'] = 'Aselkin ur yezmir ara ad yettwaseqdec i S/MIME.';
$messages['publiccontainskey'] = 'Afaylu yegber tasarut tusligt. Seqdec "Iselkinen S/MIME" akken ad tketreḍ aselkin-ik.';
$messages['importempty'] = 'Ula d yiwen n ufaylu ur d-yettwasali.';
$messages['importtoolarge'] = 'Afaylu meqqer aṭas.';
$messages['importtoomany'] = 'Afaylu yegber aṭas n yiselkinen.';
$messages['importbadtype'] = 'Anaw n ufaylu ur yettwasefrak ara.';
$messages['toomanykeys'] = 'Amḍan afellay n yiselkinen yewweḍ ($max).';
$messages['toomanycerts'] = 'Amḍan afellay n yiselkinen n yinermisen yewweḍ ($max).';
$messages['warn_cannotsign'] = 'Aselkin-a ur yezmir ara ad yettwaseqdec i uzmul.';
$messages['warn_cannotencrypt'] = 'Aselkin-a ur yezmir ara ad yettwaseqdec i uwgelhen.';
$messages['warn_expired'] = 'Aselkin-a yemmut. Yettwaḥrez akken ad yettwakkes uwgelhen n yiznan iqburen, maca ur yezmir ara ad yettwaseqdec i uzmul.';
$messages['warn_notyetvalid'] = 'Aselkin-a mazal mačči d ameɣtu.';
$messages['warn_noemail'] = 'Aselkin-a ur yegbir ara tansa imayl, ur yezmir ara ad yettwaqqen ɣer tmagit.';
$messages['savecertrefused'] = 'Aselkin yezmer ad yettwasekles kan seg yizen yesɛan azmul ameɣtu i yemṣadan d umazan.';
// sending
$messages['signnocert'] = 'Ulac aselkin S/MIME yettwaqqnen ɣer tmagit $email. Izen ur yettwazen ara.';
$messages['signaddressmismatch'] = 'Aselkin S/MIME ur yegbir ara tansa $email. Izen ur yettwazen ara.';
$messages['signcertexpired'] = 'Aselkin-ik S/MIME yemmut deg $date. Izen ur yettwazen ara.';
$messages['signcertnotyet'] = 'Aselkin-ik S/MIME mačči d ameɣtu send $date. Izen ur yettwazen ara.';
$messages['signcertusage'] = 'Aselkin-ik ur yezmir ara ad yettwaseqdec i uzmul. Izen ur yettwazen ara.';
$messages['signnoidentity'] = 'S/MIME yesra tuzna seg yiwet seg tmagiyin-ik. Izen ur yettwazen ara.';
$messages['fromidentitymismatch'] = 'Tansa From ur temṣada ara d tmagit yettwafernen. Izen ur yettwazen ara.';
$messages['signfailed'] = 'Azmul ur yeddi ara. Izen ur yettwazen ara.';
$messages['encryptfailed'] = 'Awgelhen ur yeddi ara. Izen ur yettwazen ara.';
$messages['encryptmissingcerts'] = 'Ulac aselkin ameɣtu i: $emails. Izen UR YETTWAZEN ARA.';
$messages['encryptnoself'] = 'Izen yettwawgelhnen i yimaṭṭafen Bcc kan yesra aselkin-ik n uwgelhen. Izen ur yettwazen ara.';
$messages['norecipients'] = 'Ulac imaṭṭafen.';
$messages['toomanyrecipients'] = 'Aṭas n yimaṭṭafen i uwgelhen S/MIME (afellay $max).';
$messages['messagetoolarge'] = 'Izen meqqer aṭas i usesfer S/MIME.';
$messages['draftnoselfcert'] = 'Arewway ur yezmir ara ad yettwasekles s uwgelhen: ur tesɛiḍ ara aselkin-ik n uwgelhen i tmagit-a. Sens "Wgelhen S/MIME" neɣ kter aselkin-ik.';
$messages['signingdisabled'] = 'Azmul S/MIME yettwasens sɣur unedbal.';
$messages['encryptiondisabled'] = 'Awgelhen S/MIME yettwasens sɣur unedbal.';
$messages['decryptedplaintext'] = 'Izen-a yegber agbur n yizen yettwawgelhnen, ilaq ad yettwazen (yerna ad yettwasekles) s uwgelhen.';
$labels['decryptedreplywarning'] = 'Izen-a yegber agbur i wumi yettwakkes uwgelhen. Tamagit n umazan-is aneṣli ur tezmir ara ad tettwasentem s uwgelhen weḥd-s. Senqed azmul aneṣli d akk imaṭṭafen send ad tebḍuḍ agbur yettwabedren neɣ yettwaceggɛen, ula deg tririt yettwawgelhnen.';
$messages['conflictotherplugin'] = 'Izen yettwasesfer yakan sɣur uzegrir-nniḍen n uwgelhen. Izen ur yettwazen ara.';
$messages['bccsendfailed'] = 'Tuzna n yiwet n tenɣelt Bcc yettwawgelhnen weḥd-s ur teddi ara. Izen ur yettwazen ara i yimaṭṭafen-nniḍen, maca ahat tinɣal Bcc yettwaznen send tuccḍa wwḍent yakan - senqed send ad t-tazneḍ tikkelt-nniḍen.';
$messages['bccmainsendfailed'] = 'Tinɣal Bcc yettwawgelhnen weḥd-sent ttwaznent, maca tuzna i yimaṭṭafen-nniḍen ur teddi ara. Ur ttazen ara izen i yimaṭṭafen Bcc tikkelt-nniḍen - sɛan-t yakan.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ula d yiwet seg tsura-k tusligin ur tezmir ara ad tekkes awgelhen n yizen-a.';
$messages['decrypt_nokeys'] = 'Ur tesɛiḍ ara tasarut tusligt S/MIME ɣef uqeddac-a. Kter aselkin-ik (Iɣewwaren > Iselkinen S/MIME).';
$messages['decrypt_failed'] = 'Tukksa n uwgelhen ur teddi ara.';
$messages['unsupportedalgorithm'] = 'Izen isseqdac alguritm ur nettwasefrak ara (neɣ alguritm aqbur yettwasensen).';
$messages['unsupportedcompressed'] = 'Agbur S/MIME yettwaskussmen ur yettwasefrak ara.';
$messages['malformed'] = 'Taɣessa S/MIME texsar.';
$messages['revocationunavailable'] = 'Talɣut ɣef usefsex ulac-itt.';
