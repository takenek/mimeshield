<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Marathi localization (mr_IN)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME प्रमाणपत्रे';
$labels['mykeystitle'] = 'तुमची S/MIME प्रमाणपत्रे आणि खाजगी की';
$labels['contactcerts'] = 'S/MIME संपर्क';
$labels['contactcertstitle'] = 'तुमच्या पत्रव्यवहारकर्त्यांची सार्वजनिक S/MIME प्रमाणपत्रे';
$labels['importtitle'] = 'प्रमाणपत्र आयात करा';
$labels['importkey'] = 'खाजगी कीसह प्रमाणपत्र आयात करा';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र आयात करा';
$labels['importkeyintro'] = 'तुमचे प्रमाणपत्र आणि खाजगी की असलेली PKCS#12 फाईल (.p12/.pfx) किंवा PEM फाईल चढवा.';
$labels['importcertintro'] = 'पत्रव्यवहारकर्त्याचे सार्वजनिक प्रमाणपत्र चढवा (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'प्रमाणपत्र फाईल';
$labels['certfile'] = 'प्रमाणपत्र फाईल';
$labels['p12password'] = 'फाईलचा परवलीचा शब्द';
$labels['passwordnotstored'] = 'परवलीचा शब्द फक्त आत्ता फाईल उघडण्यासाठी वापरला जातो. तो कधीही साठवला जात नाही.';
$labels['maxsize'] = 'फाईलचा कमाल आकार: $size';
$labels['import'] = 'आयात करा';
$labels['keyprops'] = 'प्रमाणपत्र तपशील';
$labels['certprops'] = 'प्रमाणपत्र तपशील';
$labels['keystorednotice'] = 'तुमची खाजगी की सर्व्हरवर कूटबद्ध स्वरूपात साठवली जाते आणि ती फक्त सर्व्हरवरच संदेशांवर स्वाक्षरी करण्यासाठी आणि संदेश विकूटबद्ध करण्यासाठी वापरली जाते. ती तुमच्या ब्राउझरला कधीही पाठवली जात नाही आणि ती निर्यात करता येत नाही.';
$labels['exportpublic'] = 'सार्वजनिक प्रमाणपत्र उतरवून घ्या';
$labels['deletekey'] = 'प्रमाणपत्र आणि खाजगी की काढून टाका';
$labels['deletecert'] = 'प्रमाणपत्र काढून टाका';
$labels['signidentities'] = 'खालील ओळखींमधून पाठवलेल्या संदेशांवर स्वाक्षरी करण्यासाठी वापरा';
$labels['signidentitieshint'] = 'ज्या ओळखींचा ई-मेल पत्ता या प्रमाणपत्रात समाविष्ट आहे, फक्त त्याच निवडता येतात.';
$labels['savebindings'] = 'जतन करा';
$labels['unsavedchanges'] = 'बदल अद्याप जतन केलेले नाहीत.';
$labels['unsavedhint'] = 'संरचना योग्य असल्यास, "जतन करा" वर क्लिक करा.';
$labels['bind_notusable'] = '(प्रमाणपत्र कालबाह्य झाले आहे, अद्याप वैध नाही किंवा स्वाक्षरीसाठी वापरण्यायोग्य नाही)';
$labels['bind_wrongaddress'] = '(पत्ता प्रमाणपत्रात नाही)';
$labels['preferredcert'] = 'कूटबद्धीकरणासाठी वापरले जाणारे प्रमाणपत्र';
$labels['makepreferred'] = 'हे प्रमाणपत्र वापरा';
$labels['certsforaddress'] = 'या पत्त्यासाठी $n प्रमाणपत्रे साठवलेली आहेत';
$labels['nokeys'] = 'अद्याप कोणतेही प्रमाणपत्र आयात केलेले नाही';
$labels['nocerts'] = 'अद्याप कोणतेही संपर्क प्रमाणपत्र साठवलेले नाही';
$labels['error'] = 'त्रुटी';
$labels['replacetitle'] = 'प्रमाणपत्र बदल';
$labels['replacebutton'] = 'नवीन प्रमाणपत्र साठवा';
$labels['oldfingerprint'] = 'साठवलेले प्रमाणपत्र (SHA-256)';
$labels['newfingerprint'] = 'नवीन प्रमाणपत्र (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'पूर्वनिर्धारितपणे सर्व संदेशांवर S/MIME ने स्वाक्षरी करा';
$labels['prefencryptdefault'] = 'पूर्वनिर्धारितपणे सर्व संदेश S/MIME ने कूटबद्ध करा';

// certificate fields
$labels['subject'] = 'धारक (Subject)';
$labels['issuer'] = 'जारीकर्ता (Issuer)';
$labels['emailaddress'] = 'ई-मेल पत्ता';
$labels['serial'] = 'अनुक्रमांक';
$labels['fingerprint'] = 'SHA-256 फिंगरप्रिंट';
$labels['validfrom'] = 'वैधता प्रारंभ';
$labels['validuntil'] = 'वैधता समाप्ती';
$labels['keyusage'] = 'की वापर (Key Usage)';
$labels['extkeyusage'] = 'विस्तारित की वापर (EKU)';
$labels['keyalgorithm'] = 'की अल्गोरिदम';
$labels['signaturealg'] = 'स्वाक्षरी अल्गोरिदम';
$labels['chainstatus'] = 'साखळी स्थिती';
$labels['chain'] = 'प्रमाणपत्र साखळी';
$labels['usage'] = 'यासाठी वापरण्यायोग्य';
$labels['usage_sign'] = 'स्वाक्षरी';
$labels['usage_encrypt'] = 'कूटबद्धीकरण';
$labels['trust'] = 'विश्वास';
$labels['source'] = 'स्रोत';
$labels['added'] = 'जोडले';
$labels['digest'] = 'डायजेस्ट अल्गोरिदम';
$labels['signingtime'] = 'स्वाक्षरीची वेळ (स्वाक्षरीकर्त्याने दावा केलेली)';
$labels['notrestricted'] = 'प्रतिबंधित नाही';
$labels['legacyemailshort'] = 'जुनी पद्धत: फक्त धारकाचे emailAddress क्षेत्र';
$labels['certdetails'] = 'प्रमाणपत्र तपशील';
$labels['savesendercert'] = 'प्रेषकाचे प्रमाणपत्र S/MIME संपर्कांमध्ये जतन करा';

$labels['badge_valid'] = 'वैध';
$labels['badge_expired'] = 'कालबाह्य';
$labels['badge_notyet'] = 'अद्याप वैध नाही';
$labels['badge_signing'] = 'स्वाक्षरी';
$labels['badge_preferred'] = 'पसंतीचे';
$labels['trust_verified'] = 'साखळी सत्यापित';
$labels['trust_untrusted'] = 'अविश्वसनीय जारीकर्ता';
$labels['trust_observed'] = 'निरीक्षित (सत्यापित नाही)';
$labels['source_import'] = 'तुम्ही आयात केलेले';
$labels['source_message'] = 'स्वाक्षरी केलेल्या संदेशातून जतन केलेले';

$labels['chainstatus_trusted'] = 'विश्वसनीय (संरचित विश्वास-आधारापर्यंत साखळी)';
$labels['chainstatus_untrusted_root'] = 'अविश्वसनीय मूळ प्रमाणपत्र';
$labels['chainstatus_incomplete'] = 'साखळी अपूर्ण (जारीकर्ता अज्ञात)';
$labels['chainstatus_expired'] = 'साखळीतील एक प्रमाणपत्र कालबाह्य झाले आहे';
$labels['chainstatus_not_yet_valid'] = 'साखळीतील एक प्रमाणपत्र अद्याप वैध नाही';
$labels['chainstatus_bad_purpose'] = 'साखळी S/MIME साठी वैध नाही';
$labels['chainstatus_no_trust_store'] = 'विश्वसनीय प्रमाणन प्राधिकरणांचा कोणताही संग्रह संरचित केलेला नाही';
$labels['chainwarn_untrusted_root'] = 'हे प्रमाणपत्र अशा प्रमाणन प्राधिकरणाने जारी केले आहे ज्यावर हा सर्व्हर विश्वास ठेवत नाही.';
$labels['chainwarn_incomplete'] = 'या प्रमाणपत्राचा जारीकर्ता अज्ञात असल्यामुळे साखळी तयार करता येत नाही.';
$labels['chainwarn_expired'] = 'साखळीतील एक प्रमाणपत्र कालबाह्य झाले आहे.';
$labels['chainwarn_not_yet_valid'] = 'साखळीतील एक प्रमाणपत्र अद्याप वैध नाही.';
$labels['chainwarn_bad_purpose'] = 'प्रमाणपत्र साखळी ई-मेल संरक्षणासाठी वैध नाही.';
$labels['chainwarn_no_trust_store'] = 'या सर्व्हरवर विश्वसनीय प्रमाणन प्राधिकरणांचा कोणताही संग्रह संरचित केलेला नाही; प्रमाणपत्रे सत्यापित करता येत नाहीत.';

// compose
$labels['smimeoptions'] = 'S/MIME पर्याय';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME ने स्वाक्षरी करा';
$labels['encrypt'] = 'S/MIME ने कूटबद्ध करा';
$labels['status'] = 'S/MIME स्थिती';
$labels['nocertificate'] = 'या ओळखीसाठी प्रमाणपत्र नाही';
$labels['id_nocert'] = 'या ओळखीसाठी प्रमाणपत्र नाही';
$labels['id_mismatch'] = 'प्रमाणपत्रात हा पत्ता नाही';
$labels['id_expired'] = 'प्रमाणपत्र $date रोजी कालबाह्य झाले';
$labels['id_notyet'] = 'प्रमाणपत्र $date पूर्वी वैध नाही';
$labels['id_usage'] = 'प्रमाणपत्र स्वाक्षरीसाठी वापरण्यायोग्य नाही';
$labels['expiresat'] = '$date पर्यंत वैध';
$labels['certvalid'] = 'प्रमाणपत्र वैध';
$labels['signingcert'] = 'प्रमाणपत्र:';
$labels['recipientsstatus'] = 'प्राप्तकर्त्यांची प्रमाणपत्रे:';
$labels['recipient_ok'] = 'प्रमाणपत्र उपलब्ध';
$labels['recipient_untrusted'] = 'प्रमाणपत्र उपलब्ध, जारीकर्ता अविश्वसनीय';
$labels['recipient_missing'] = 'प्रमाणपत्र नाही';
$labels['recipient_expired'] = 'प्रमाणपत्र कालबाह्य';
$labels['recipient_invalid'] = 'प्रमाणपत्र वापरण्यायोग्य नाही';
$labels['recipient_checking'] = 'तपासत आहे...';
$labels['recipient_revocationunknown'] = 'प्रमाणपत्र उपलब्ध, रद्दीकरण स्थिती तपासता आली नाही';
$labels['missingtitle'] = 'प्राप्तकर्त्यांची गहाळ प्रमाणपत्रे';
$labels['missingintro'] = 'या प्राप्तकर्त्यांसाठी संदेश कूटबद्ध करता येत नाही:';
$labels['sendwithoutencrypt'] = 'संदेश पाठवला गेलेला नाही. तुम्ही रद्द करून गहाळ प्रमाणपत्रे आयात करू शकता, किंवा जाणीवपूर्वक तो कूटबद्धीकरणाशिवाय पाठवू शकता.';
$labels['encryptlocked'] = 'प्रशासकाने कूटबद्धीकरण आवश्यक केले आहे: संदेश फक्त कूटबद्ध स्वरूपातच पाठवता येतो.';
$labels['decryptedwarning'] = 'उद्धृत केलेला किंवा पुढे पाठवलेला मजकूर एका कूटबद्ध संदेशातून आला आहे: कूटबद्धीकरणाशिवाय पाठवल्यास तो साध्या मजकुरात उघड होतो.';
$labels['sendunencrypted'] = 'कूटबद्धीकरणाशिवाय पाठवा';
$labels['cancel'] = 'रद्द करा';
$labels['bccwarning'] = 'कूटबद्ध संदेशाद्वारे इतर प्राप्तकर्ते गुप्त प्रत (Bcc) प्राप्तकर्त्यांना ओळखू शकतील.';
$labels['forceencryptwarning'] = 'मूळ संदेश कूटबद्ध होता. कूटबद्धीकरणाशिवाय पाठवल्यास उद्धृत मजकूर उघड होतो.';
$labels['signdisabledidentity'] = 'निवडलेल्या ओळखीसाठी वापरण्यायोग्य S/MIME प्रमाणपत्र नाही - स्वाक्षरी करणे बंद केले.';
$labels['enigmaconflict'] = 'एकाच संदेशासाठी PGP (Enigma) आणि S/MIME दोन्ही वापरता येत नाहीत.';
$labels['confirmdeletekey'] = 'तुम्हाला हे प्रमाणपत्र आणि त्याची खाजगी की ही दोन्ही काढून टाकायची आहेत का? या प्रमाणपत्रासाठी कूटबद्ध केलेले संदेश (जुन्या संदेशांसह) यापुढे विकूटबद्ध करता येणार नाहीत. ही क्रिया पूर्ववत करता येणार नाही.';
$labels['confirmdeletecert'] = 'तुम्हाला हे संपर्क प्रमाणपत्र काढून टाकायचे आहे का?';
$labels['confirmreplace'] = 'या पत्त्यासाठी तुमच्याकडे आधीच वेगळे प्रमाणपत्र आहे. तुम्हाला नवीन प्रमाणपत्र साठवून आतापासून ते वापरायचे आहे का?';
$labels['fingerprintold'] = 'साठवलेले प्रमाणपत्र (SHA-256):';
$labels['fingerprintnew'] = 'नवीन प्रमाणपत्र (SHA-256):';
$labels['confirmuntrusted'] = 'हे प्रमाणपत्र विश्वसनीय प्रमाणन प्राधिकरणाने जारी केलेले नाही. ते साठवण्यापूर्वी त्याचा फिंगरप्रिंट प्रेषकाशी (उदा. फोनवरून) पडताळून पहा: या पत्त्यावर पाठवले जाणारे संदेश याच प्रमाणपत्रासाठी कूटबद्ध केले जातील.';
$labels['saving'] = 'जतन करत आहे...';
$labels['loading'] = 'लोड करत आहे...';
$labels['importkey'] = 'खाजगी कीसह प्रमाणपत्र आयात करा';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र आयात करा';

// message view status
$labels['severity_ok'] = 'ठीक';
$labels['severity_warning'] = 'चेतावणी';
$labels['severity_error'] = 'त्रुटी';
$labels['badge_ok'] = 'S/MIME: स्वाक्षरी सत्यापित (तपशील खाली)';
$labels['badge_ok_enc'] = 'S/MIME: विकूटबद्ध केले, स्वाक्षरी सत्यापित (तपशील खाली)';
$labels['badge_warning'] = 'S/MIME: खालील तपशील तपासा';
$labels['badge_error'] = 'S/MIME: समस्या - खालील तपशील पहा';
$labels['badge_partial'] = 'S/MIME: या संदेशाचा फक्त एक भाग संरक्षित आहे';
$labels['badge_none'] = 'S/MIME स्वाक्षरी नाही';
$labels['status_sig_ok'] = 'S/MIME स्वाक्षरी वैध. प्रमाणपत्र विश्वसनीय. प्रेषकाचा पत्ता जुळतो.';
$labels['badge_norevocation'] = 'S/MIME: स्वाक्षरी सत्यापित; रद्दीकरण तपासले नाही';
$labels['status_sig_norevocation'] = 'S/MIME स्वाक्षरी वैध. प्रमाणपत्र विश्वसनीय. प्रेषकाचा पत्ता जुळतो. प्रमाणपत्राचे रद्दीकरण तपासले गेले नाही.';
$labels['status_sig_norevocation_enc'] = 'कूटबद्ध संदेश. S/MIME स्वाक्षरी वैध, प्रमाणपत्र विश्वसनीय, प्रेषकाचा पत्ता जुळतो. प्रमाणपत्राचे रद्दीकरण तपासले गेले नाही.';
$labels['status_sig_ok_enc'] = 'कूटबद्ध संदेश. S/MIME स्वाक्षरी वैध, प्रमाणपत्र विश्वसनीय, प्रेषकाचा पत्ता जुळतो.';
$labels['status_sig_untrusted'] = 'स्वाक्षरी क्रिप्टोग्राफिकदृष्ट्या वैध आहे, परंतु प्रमाणपत्र साखळी विश्वसनीय असल्याची पुष्टी करता येत नाही.';
$labels['status_sig_untrusted_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी क्रिप्टोग्राफिकदृष्ट्या वैध आहे, परंतु प्रमाणपत्र साखळी विश्वसनीय असल्याची पुष्टी करता येत नाही.';
$labels['status_sig_expired'] = 'स्वाक्षरी वैध आहे, परंतु प्रमाणपत्र कालबाह्य झाले आहे.';
$labels['status_sig_expired_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी वैध आहे, परंतु प्रमाणपत्र कालबाह्य झाले आहे.';
$labels['status_sig_notyet'] = 'स्वाक्षरी वैध आहे, परंतु प्रमाणपत्र अद्याप वैध नाही.';
$labels['status_sig_notyet_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी वैध आहे, परंतु प्रमाणपत्र अद्याप वैध नाही.';
$labels['status_sig_warning'] = 'स्वाक्षरी क्रिप्टोग्राफिकदृष्ट्या वैध आहे, परंतु काही चेतावण्या आहेत.';
$labels['status_sig_warning_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी क्रिप्टोग्राफिकदृष्ट्या वैध आहे, परंतु काही चेतावण्या आहेत.';
$labels['status_sig_invalid'] = 'S/MIME स्वाक्षरी अवैध आहे किंवा संदेशात बदल केला गेला आहे.';
$labels['status_sig_invalid_enc'] = 'कूटबद्ध संदेश. S/MIME स्वाक्षरी अवैध आहे किंवा संदेशात बदल केला गेला आहे.';
$labels['status_sig_mismatch'] = 'स्वाक्षरी करणारे प्रमाणपत्र प्रेषकाच्या पत्त्याशी जुळत नाही.';
$labels['status_sig_mismatch_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी करणारे प्रमाणपत्र प्रेषकाच्या पत्त्याशी जुळत नाही.';
$labels['status_sig_revoked'] = 'स्वाक्षरी करणारे प्रमाणपत्र रद्द केले गेले आहे.';
$labels['status_sig_revoked_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी करणारे प्रमाणपत्र रद्द केले गेले आहे.';
$labels['status_sig_badcert'] = 'स्वाक्षरी करणारे प्रमाणपत्र ई-मेल स्वाक्षऱ्यांसाठी वैध नाही.';
$labels['status_sig_badcert_enc'] = 'कूटबद्ध संदेश. स्वाक्षरी करणारे प्रमाणपत्र ई-मेल स्वाक्षऱ्यांसाठी वैध नाही.';
$labels['status_encrypted'] = 'हा संदेश S/MIME ने कूटबद्ध केलेला होता आणि तो विकूटबद्ध केला गेला आहे.';
$labels['status_decrypt_failed'] = 'हा संदेश S/MIME ने कूटबद्ध केलेला आहे आणि तो विकूटबद्ध करता आला नाही.';
$labels['status_encrypted_nested'] = 'या संदेशात एक कूटबद्ध भाग आहे जो विकूटबद्ध केलेला नाही.';

$labels['sig_cryptovalid'] = 'स्वाक्षरी क्रिप्टोग्राफिकदृष्ट्या वैध आहे (मजकूर अपरिवर्तित).';
$labels['sig_modified'] = 'स्वाक्षरी मजकुराशी जुळत नाही: स्वाक्षरीनंतर संदेशात बदल केला गेला.';
$labels['sig_unsupported'] = 'स्वाक्षरी असमर्थित अल्गोरिदम वापरते.';
$labels['sig_nosigner'] = 'स्वाक्षरीकर्त्याचे प्रमाणपत्र संदेशात समाविष्ट नाही.';
$labels['sig_malformed'] = 'S/MIME रचना खराब झाली आहे.';
$labels['sig_notverifiable'] = 'स्वाक्षरी केलेला भाग सत्यापित करता आला नाही (तो इतर मजकुरात अंतर्भूत आहे).';
$labels['sig_toomany'] = 'या संदेशात खूप जास्त स्वाक्षऱ्या आहेत; ही स्वाक्षरी सत्यापित केली गेली नाही.';
$labels['sig_multiplesigners'] = 'संदेशात $count स्वाक्षऱ्या आहेत; येथे फक्त पहिल्या स्वाक्षरीचे मूल्यमापन केले जाते.';
$labels['enc_weakcipher'] = 'मजकूर कालबाह्य $cipher अल्गोरिदमने कूटबद्ध केला होता.';
$labels['sig_forbiddendigest'] = 'स्वाक्षरी $digest हा असुरक्षित डायजेस्ट अल्गोरिदम वापरते आणि ती स्वीकारली जात नाही.';
$labels['sig_weakdigest'] = 'स्वाक्षरी $digest हा जुना डायजेस्ट अल्गोरिदम वापरते.';
$labels['sig_digestunverified'] = 'स्वाक्षरी अल्गोरिदम संरचित धोरणानुसार तपासता आला नाही.';
$labels['sig_partial'] = 'या संदेशाच्या फक्त एका भागावर स्वाक्षरी आहे; इतर भाग संरक्षित नाहीत.';
$labels['sig_canonicalized'] = 'संदेश पाठवला जात असताना त्यातील ओळींचा शेवट दर्शवणारी चिन्हे रूपांतरित केली गेली (S/MIME च्या प्रमाणभूत स्वरूपानुसार हा बदल स्वीकारला गेला).';
$labels['chain_trusted'] = 'विश्वसनीय प्रमाणन प्राधिकरणाने ($issuer) जारी केलेले प्रमाणपत्र.';
$labels['chain_untrusted'] = 'जारीकर्ता ($issuer) या सर्व्हरद्वारे विश्वसनीय मानला जात नाही.';
$labels['chain_incomplete'] = 'प्रमाणपत्र साखळी तयार करता येत नाही (जारीकर्ता $issuer अज्ञात).';
$labels['chain_expiredpath'] = 'साखळीतील एक प्रमाणपत्र कालबाह्य झाले आहे.';
$labels['chain_notyetpath'] = 'साखळीतील एक प्रमाणपत्र अद्याप वैध नाही.';
$labels['chain_badpurpose'] = 'प्रमाणपत्र साखळी ई-मेल संरक्षणासाठी वैध नाही.';
$labels['chain_notruststore'] = 'विश्वसनीय प्रमाणन प्राधिकरणांचा कोणताही संग्रह संरचित केलेला नाही - साखळी तपासली गेली नाही.';
$labels['cert_expired'] = 'प्रमाणपत्र $date रोजी कालबाह्य झाले.';
$labels['cert_expired_signedwhilevalid'] = 'प्रमाणपत्र $date रोजी कालबाह्य झाले (स्वाक्षरीकर्त्याने दावा केलेली स्वाक्षरीची वेळ: $signed; त्या वेळी प्रमाणपत्र वैध होते).';
$labels['cert_notyetvalid'] = 'प्रमाणपत्र $date पूर्वी वैध नाही.';
$labels['cert_badpurpose'] = 'प्रमाणपत्र ई-मेल स्वाक्षऱ्यांना परवानगी देत नाही (की वापर / विस्तारित की वापर).';
$labels['cert_smallkey'] = 'प्रमाणपत्र कमकुवत $bits-बिट RSA की वापरते.';
$labels['identity_match'] = 'प्रेषकाचा पत्ता प्रमाणपत्राशी ($email) जुळतो.';
$labels['identity_senderonly'] = 'From पत्ता प्रमाणपत्राशी ($email) जुळत नाही; फक्त Sender शीर्षलेख जुळतो.';
$labels['identity_mismatch'] = 'प्रमाणपत्र ($email) प्रेषकाच्या पत्त्याशी ($from) जुळत नाही.';
$labels['identity_noemail'] = 'प्रमाणपत्रात कोणताही ई-मेल पत्ता नाही: प्रेषकाची पुष्टी करता येत नाही.';
$labels['identity_nofrom'] = 'प्रेषकाचा पत्ता निश्चित करता आला नाही.';
$labels['identity_legacyemail'] = 'ई-मेल पत्ता धारकाच्या (Subject) जुन्या emailAddress क्षेत्रातून घेतला आहे.';
$labels['revocation_good'] = 'रद्दीकरण स्थिती: रद्द केलेले नाही (CRL तपासली).';
$labels['revocation_revoked'] = 'रद्दीकरण स्थिती: $date रोजी रद्द केले ($reason).';
$labels['revocation_unknown'] = 'रद्दीकरण स्थिती: अज्ञात (तपासता आली नाही).';
$labels['revocation_notchecked'] = 'रद्दीकरण स्थिती: तपासली नाही.';
$labels['enc_decrypted'] = 'विकूटबद्ध केले ($cipher).';
$labels['enc_notsigned'] = 'संदेशावर स्वाक्षरी नाही: प्रेषक सत्यापित करता येत नाही.';
$labels['enc_unauthenticated'] = 'कूटबद्धीकरण अखंडतेचे संरक्षण करत नाही आणि कोणतीही वैध स्वाक्षरी नाही: मजकुरात बदल केला गेला असू शकतो.';
$labels['enc_notdecrypted'] = 'पुढे पाठवलेल्या किंवा मिश्र मजकुरातील कूटबद्ध भाग आपोआप विकूटबद्ध केले जात नाहीत.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield पूर्णपणे स्थापित केलेले नाही (माहितीसाठा स्कीमा गहाळ). कृपया तुमच्या प्रशासकाशी संपर्क साधा.';
$messages['protectionunavailable'] = 'या संदेशासाठी S/MIME संरक्षण आवश्यक आहे, परंतु MIME Shield उपलब्ध नाही (माहितीसाठा स्कीमा गहाळ किंवा कालबाह्य). संदेश पाठवला गेला नाही. कृपया तुमच्या प्रशासकाशी संपर्क साधा.';
$messages['ratelimited'] = 'खूप जास्त प्रयत्न. कृपया काही मिनिटे थांबा आणि पुन्हा प्रयत्न करा.';
$messages['keystoreunavailable'] = 'या सर्व्हरवर S/MIME की संग्रह संरचित केलेला नाही (मुख्य की गहाळ). कृपया तुमच्या प्रशासकाशी संपर्क साधा.';
$messages['keystorecorrupt'] = 'साठवलेली खाजगी की अनलॉक करता आली नाही (अखंडता तपासणी अयशस्वी). कृपया तुमच्या प्रशासकाशी संपर्क साधा.';
$messages['internalerror'] = 'S/MIME क्रिया अयशस्वी झाली. संदेश पाठवला गेला नाही.';
$messages['tempdirunavailable'] = 'S/MIME उपलब्ध नाही: सर्व्हरची तात्पुरती निर्देशिका वापरता येत नाही. संदेश पाठवला गेला नाही आणि त्यावर प्रक्रियाही केली गेली नाही. कृपया तुमच्या प्रशासकाला तात्पुरती निर्देशिका दुरुस्त करण्यास सांगा.';
$messages['dberror'] = 'माहितीसाठा त्रुटी.';
$messages['notfound'] = 'घटक सापडला नाही.';
$messages['notloggedin'] = 'सत्र कालबाह्य झाले.';
$messages['invalidrequest'] = 'अवैध विनंती.';
$messages['keyimported'] = 'प्रमाणपत्र आणि खाजगी की आयात केली.';
$messages['keyimportedbound'] = 'प्रमाणपत्र आणि खाजगी की आयात केली. प्रमाणपत्र जुळणाऱ्या ओळखीला आपोआप नियुक्त केले गेले.';
$messages['keyimportedboundmulti'] = 'प्रमाणपत्र आणि खाजगी की आयात केली. प्रमाणपत्र जुळणाऱ्या ओळखींना आपोआप नियुक्त केले गेले.';
$messages['keydeleted'] = 'प्रमाणपत्र आणि खाजगी की काढून टाकली.';
$messages['keyexists'] = 'हे प्रमाणपत्र आधीच आयात केले आहे.';
$messages['certimported'] = 'प्रमाणपत्र आयात केले.';
$messages['certimporteduntrusted'] = 'प्रमाणपत्र साठवले, परंतु त्याचा जारीकर्ता या सर्व्हरद्वारे विश्वसनीय मानला जात नाही.';
$messages['certupdated'] = 'प्रमाणपत्र साखळी अद्ययावत केली.';
$messages['certdeleted'] = 'प्रमाणपत्र काढून टाकले.';
$messages['certexists'] = 'हे प्रमाणपत्र आधीच साठवलेले आहे.';
$messages['certsaved'] = 'प्रेषकाचे प्रमाणपत्र जतन केले.';
$messages['bindingssaved'] = 'ओळखींना केलेली प्रमाणपत्राची नियुक्ती जतन केली.';
$messages['preferredsaved'] = 'जतन केले.';
$messages['fingerprintchanged'] = 'चेतावणी: या पत्त्यासाठी तुमच्याकडे आधीच वेगळे प्रमाणपत्र आहे. प्रमाणपत्राचा फिंगरप्रिंट बदलला आहे. नवीन प्रमाणपत्र साठवण्यापूर्वी ते खरोखर तुमच्या पत्रव्यवहारकर्त्याचेच आहे याची खात्री करा.';
$messages['badpassword'] = 'प्रमाणपत्र फाईलसाठी चुकीचा परवलीचा शब्द.';
$messages['p12legacy'] = 'ही PKCS#12 फाईल जुना कूटबद्धीकरण अल्गोरिदम वापरते (RC2, Windows "TripleDES-SHA1" निर्यातीसाठी नेहमीचा), जो समर्थित नाही. प्रमाणपत्र "AES256-SHA256" कूटबद्धीकरणासह पुन्हा निर्यात करा (Windows प्रमाणपत्र निर्यात विझार्ड) किंवा ते रूपांतरित करा: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'ही फाईल वैध PKCS#12 फाईल नाही.';
$messages['p12nokey'] = 'फाईलमध्ये कोणतीही खाजगी की नाही.';
$messages['importnocert'] = 'फाईलमध्ये खाजगी कीसाठी कोणतेही प्रमाणपत्र नाही.';
$messages['keymismatch'] = 'प्रमाणपत्र खाजगी कीशी जुळत नाही.';
$messages['keyinvalid'] = 'खाजगी की वाचता आली नाही.';
$messages['keytooweak'] = 'खाजगी की खूप कमकुवत आहे ($bits बिट).';
$messages['keyunsupported'] = 'असमर्थित की प्रकार.';
$messages['certinvalid'] = 'प्रमाणपत्र वाचता आले नाही.';
$messages['certnoemail'] = 'प्रमाणपत्रात कोणताही ई-मेल पत्ता नाही.';
$messages['certnoentity'] = 'फाईलमध्ये फक्त प्रमाणन प्राधिकरणांची प्रमाणपत्रे आहेत. अशी प्रमाणपत्रे आयात करणे प्रशासकासाठी राखीव आहे.';
$messages['certnotsmime'] = 'प्रमाणपत्र S/MIME साठी वापरण्यायोग्य नाही.';
$messages['publiccontainskey'] = 'फाईलमध्ये खाजगी की आहे. तुमचे स्वतःचे प्रमाणपत्र आयात करण्यासाठी "S/MIME प्रमाणपत्रे" वापरा.';
$messages['importempty'] = 'कोणतीही फाईल चढवली गेली नाही.';
$messages['importtoolarge'] = 'फाईल खूप मोठी आहे.';
$messages['importtoomany'] = 'फाईलमध्ये खूप जास्त प्रमाणपत्रे आहेत.';
$messages['importbadtype'] = 'असमर्थित फाईल प्रकार.';
$messages['toomanykeys'] = 'प्रमाणपत्रांची कमाल संख्या गाठली ($max).';
$messages['toomanycerts'] = 'संपर्क प्रमाणपत्रांची कमाल संख्या गाठली ($max).';
$messages['warn_cannotsign'] = 'हे प्रमाणपत्र स्वाक्षरीसाठी वापरता येत नाही.';
$messages['warn_cannotencrypt'] = 'हे प्रमाणपत्र कूटबद्धीकरणासाठी वापरता येत नाही.';
$messages['warn_expired'] = 'हे प्रमाणपत्र कालबाह्य झाले आहे. जुने संदेश विकूटबद्ध करण्यासाठी ते ठेवले आहे, परंतु ते स्वाक्षरीसाठी वापरता येत नाही.';
$messages['warn_notyetvalid'] = 'हे प्रमाणपत्र अद्याप वैध नाही.';
$messages['warn_noemail'] = 'या प्रमाणपत्रात कोणताही ई-मेल पत्ता नाही आणि ते कोणत्याही ओळखीला नियुक्त करता येत नाही.';
$messages['savecertrefused'] = 'प्रेषकाशी जुळणारी वैध स्वाक्षरी असलेल्या संदेशातूनच प्रमाणपत्र जतन करता येते.';
// sending
$messages['signnocert'] = '$email या ओळखीला कोणतेही S/MIME प्रमाणपत्र नियुक्त केलेले नाही. संदेश पाठवला गेला नाही.';
$messages['signaddressmismatch'] = 'S/MIME प्रमाणपत्रात $email हा पत्ता समाविष्ट नाही. संदेश पाठवला गेला नाही.';
$messages['signcertexpired'] = 'तुमचे S/MIME प्रमाणपत्र $date रोजी कालबाह्य झाले. संदेश पाठवला गेला नाही.';
$messages['signcertnotyet'] = 'तुमचे S/MIME प्रमाणपत्र $date पूर्वी वैध नाही. संदेश पाठवला गेला नाही.';
$messages['signcertusage'] = 'तुमचे प्रमाणपत्र स्वाक्षरीसाठी वापरता येत नाही. संदेश पाठवला गेला नाही.';
$messages['signnoidentity'] = 'S/MIME साठी तुमच्या ओळखींपैकी एका ओळखीतून पाठवणे आवश्यक आहे. संदेश पाठवला गेला नाही.';
$messages['fromidentitymismatch'] = 'प्रेषक (From) या क्षेत्रातील पत्ता निवडलेल्या ओळखीशी जुळत नाही. संदेश पाठवला गेला नाही.';
$messages['signfailed'] = 'स्वाक्षरी करणे अयशस्वी झाले. संदेश पाठवला गेला नाही.';
$messages['encryptfailed'] = 'कूटबद्धीकरण अयशस्वी झाले. संदेश पाठवला गेला नाही.';
$messages['encryptmissingcerts'] = 'यांच्यासाठी वैध प्रमाणपत्र नाही: $emails. संदेश पाठवला गेलेला नाही.';
$messages['encryptnoself'] = 'फक्त गुप्त प्रत (Bcc) प्राप्तकर्त्यांना पाठवल्या जाणाऱ्या कूटबद्ध संदेशासाठी तुमचे स्वतःचे कूटबद्धीकरण प्रमाणपत्र आवश्यक आहे. संदेश पाठवला गेला नाही.';
$messages['norecipients'] = 'कोणतेही प्राप्तकर्ते नाहीत.';
$messages['toomanyrecipients'] = 'S/MIME कूटबद्धीकरणासाठी खूप जास्त प्राप्तकर्ते (कमाल $max).';
$messages['messagetoolarge'] = 'S/MIME प्रक्रियेसाठी संदेश खूप मोठा आहे.';
$messages['draftnoselfcert'] = 'मसुदा कूटबद्ध स्वरूपात जतन करता आला नाही: या ओळखीसाठी तुमचे स्वतःचे कूटबद्धीकरण प्रमाणपत्र नाही. "S/MIME ने कूटबद्ध करा" हा पर्याय बंद करा किंवा तुमचे प्रमाणपत्र आयात करा.';
$messages['signingdisabled'] = 'प्रशासकाने S/MIME स्वाक्षरी बंद केली आहे.';
$messages['encryptiondisabled'] = 'प्रशासकाने S/MIME कूटबद्धीकरण बंद केले आहे.';
$messages['decryptedplaintext'] = 'या संदेशात कूटबद्ध संदेशाचा मजकूर आहे. हा संदेश कूटबद्ध स्वरूपातच पाठवणे (आणि जतन करणे) आवश्यक आहे.';
$labels['decryptedreplywarning'] = 'या संदेशात विकूटबद्ध मजकूर आहे. केवळ कूटबद्धीकरणावरून त्याच्या मूळ प्रेषकाची ओळख पटत नाही. उद्धृत केलेला किंवा पुढे पाठवलेला मजकूर शेअर करण्यापूर्वी, अगदी कूटबद्ध उत्तरातही, मूळ स्वाक्षरी आणि सर्व प्राप्तकर्ते सत्यापित करा.';
$messages['conflictotherplugin'] = 'संदेशावर आधीच दुसऱ्या कूटबद्धीकरण प्लगइनने प्रक्रिया केली आहे. संदेश पाठवला गेला नाही.';
$messages['bccsendfailed'] = 'स्वतंत्रपणे कूटबद्ध केलेल्या गुप्त प्रतीचे (Bcc) वितरण अयशस्वी झाले. संदेश इतर प्राप्तकर्त्यांना पाठवला गेला नाही, परंतु अपयशापूर्वी वितरित झालेल्या गुप्त प्रती आधीच पोहोचलेल्या असू शकतात - पुन्हा पाठवण्यापूर्वी तपासा.';
$messages['bccmainsendfailed'] = 'स्वतंत्रपणे कूटबद्ध केलेल्या गुप्त प्रती (Bcc) वितरित झाल्या, परंतु इतर प्राप्तकर्त्यांना पाठवणे अयशस्वी झाले. गुप्त प्रत प्राप्तकर्त्यांना संदेश पुन्हा पाठवू नका - तो त्यांच्याकडे आधीच आहे.';
// decrypt / verify
$messages['decrypt_nokey'] = 'तुमच्या कोणत्याही खाजगी कीने हा संदेश विकूटबद्ध करता येत नाही.';
$messages['decrypt_nokeys'] = 'या सर्व्हरवर तुमची कोणतीही S/MIME खाजगी की नाही. तुमचे प्रमाणपत्र आयात करा (तुमची पसंती > S/MIME प्रमाणपत्रे).';
$messages['decrypt_failed'] = 'विकूटबद्धीकरण अयशस्वी झाले.';
$messages['unsupportedalgorithm'] = 'संदेश असमर्थित (किंवा बंद केलेला जुना) अल्गोरिदम वापरतो.';
$messages['unsupportedcompressed'] = 'संकुचित S/MIME मजकूर समर्थित नाही.';
$messages['malformed'] = 'S/MIME रचना खराब झाली आहे.';
$messages['revocationunavailable'] = 'रद्दीकरण माहिती उपलब्ध नाही.';
