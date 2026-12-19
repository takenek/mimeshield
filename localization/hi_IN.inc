<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Hindi localization (hi_IN)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME प्रमाणपत्र';
$labels['mykeystitle'] = 'आपके S/MIME प्रमाणपत्र और निजी कुंजियाँ';
$labels['contactcerts'] = 'S/MIME संपर्क';
$labels['contactcertstitle'] = 'आपके संपर्कों के सार्वजनिक S/MIME प्रमाणपत्र';
$labels['importtitle'] = 'प्रमाणपत्र इम्पोर्ट करें';
$labels['importkey'] = 'निजी कुंजी सहित प्रमाणपत्र इम्पोर्ट करें';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र इम्पोर्ट करें';
$labels['importkeyintro'] = 'PKCS#12 फ़ाइल (.p12/.pfx) या PEM फ़ाइल अपलोड करें, जिसमें आपका प्रमाणपत्र और निजी कुंजी हो।';
$labels['importcertintro'] = 'किसी संपर्क का सार्वजनिक प्रमाणपत्र अपलोड करें (.cer, .crt, .pem, .der, .p7b)।';
$labels['keyfile'] = 'प्रमाणपत्र फ़ाइल';
$labels['certfile'] = 'प्रमाणपत्र फ़ाइल';
$labels['p12password'] = 'फ़ाइल का पासवर्ड';
$labels['passwordnotstored'] = 'पासवर्ड का उपयोग केवल अभी फ़ाइल खोलने के लिए किया जाता है। इसे कभी संग्रहीत नहीं किया जाता।';
$labels['maxsize'] = 'अधिकतम फ़ाइल आकार: $size';
$labels['import'] = 'इम्पोर्ट करें';
$labels['keyprops'] = 'प्रमाणपत्र विवरण';
$labels['certprops'] = 'प्रमाणपत्र विवरण';
$labels['keystorednotice'] = 'आपकी निजी कुंजी सर्वर पर एन्क्रिप्टेड रूप में संग्रहीत है और इसका उपयोग केवल सर्वर पर मेल पर हस्ताक्षर करने और मेल डिक्रिप्ट करने के लिए किया जाता है। इसे कभी आपके ब्राउज़र को नहीं भेजा जाता और इसे एक्सपोर्ट नहीं किया जा सकता।';
$labels['exportpublic'] = 'सार्वजनिक प्रमाणपत्र डाउनलोड करें';
$labels['deletekey'] = 'प्रमाणपत्र और निजी कुंजी मिटाएँ';
$labels['deletecert'] = 'प्रमाणपत्र मिटाएँ';
$labels['signidentities'] = 'इन पहचानों से भेजे गए मेल पर हस्ताक्षर के लिए उपयोग करें';
$labels['signidentitieshint'] = 'केवल वे पहचानें चुनी जा सकती हैं, जिनका ई-मेल पता इस प्रमाणपत्र में शामिल है।';
$labels['savebindings'] = 'सहेजें';
$labels['unsavedchanges'] = 'परिवर्तन अभी तक सहेजे नहीं गए हैं।';
$labels['unsavedhint'] = 'यदि कॉन्फ़िगरेशन सही है, तो "सहेजें" पर क्लिक करें।';
$labels['bind_notusable'] = '(प्रमाणपत्र की अवधि समाप्त, अभी मान्य नहीं या हस्ताक्षर के लिए उपयोग योग्य नहीं)';
$labels['bind_wrongaddress'] = '(पता प्रमाणपत्र में नहीं है)';
$labels['preferredcert'] = 'एन्क्रिप्शन के लिए उपयोग किया जाने वाला प्रमाणपत्र';
$labels['makepreferred'] = 'इस प्रमाणपत्र का उपयोग करें';
$labels['certsforaddress'] = 'इस पते के लिए $n प्रमाणपत्र संग्रहीत हैं';
$labels['nokeys'] = 'अभी तक कोई प्रमाणपत्र इम्पोर्ट नहीं किया गया';
$labels['nocerts'] = 'अभी तक कोई संपर्क प्रमाणपत्र संग्रहीत नहीं है';
$labels['error'] = 'त्रुटि';
$labels['replacetitle'] = 'प्रमाणपत्र में बदलाव';
$labels['replacebutton'] = 'नया प्रमाणपत्र संग्रहीत करें';
$labels['oldfingerprint'] = 'संग्रहीत प्रमाणपत्र (SHA-256)';
$labels['newfingerprint'] = 'नया प्रमाणपत्र (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'डिफ़ॉल्ट रूप से सभी मेल पर S/MIME से हस्ताक्षर करें';
$labels['prefencryptdefault'] = 'डिफ़ॉल्ट रूप से सभी मेल S/MIME से एन्क्रिप्ट करें';

// certificate fields
$labels['subject'] = 'विषय (Subject)';
$labels['issuer'] = 'जारीकर्ता';
$labels['emailaddress'] = 'ई-मेल पता';
$labels['serial'] = 'क्रम संख्या';
$labels['fingerprint'] = 'SHA-256 फ़िंगरप्रिंट';
$labels['validfrom'] = 'इस तिथि से मान्य';
$labels['validuntil'] = 'इस तिथि तक मान्य';
$labels['keyusage'] = 'कुंजी उपयोग';
$labels['extkeyusage'] = 'विस्तारित कुंजी उपयोग';
$labels['keyalgorithm'] = 'कुंजी एल्गोरिदम';
$labels['signaturealg'] = 'हस्ताक्षर एल्गोरिदम';
$labels['chainstatus'] = 'शृंखला की स्थिति';
$labels['chain'] = 'प्रमाणपत्र शृंखला';
$labels['usage'] = 'इसके लिए उपयोग योग्य';
$labels['usage_sign'] = 'हस्ताक्षर';
$labels['usage_encrypt'] = 'एन्क्रिप्शन';
$labels['trust'] = 'विश्वास';
$labels['source'] = 'स्रोत';
$labels['added'] = 'जोड़ा गया';
$labels['digest'] = 'डाइजेस्ट एल्गोरिदम';
$labels['signingtime'] = 'हस्ताक्षर का समय (हस्ताक्षरकर्ता द्वारा दावा किया गया)';
$labels['notrestricted'] = 'प्रतिबंधित नहीं';
$labels['legacyemailshort'] = 'पुराना तरीका: केवल विषय (Subject) का emailAddress फ़ील्ड';
$labels['certdetails'] = 'प्रमाणपत्र विवरण';
$labels['savesendercert'] = 'प्रेषक का प्रमाणपत्र "S/MIME संपर्क" में सहेजें';

$labels['badge_valid'] = 'मान्य';
$labels['badge_expired'] = 'अवधि समाप्त';
$labels['badge_notyet'] = 'अभी मान्य नहीं';
$labels['badge_signing'] = 'हस्ताक्षर';
$labels['badge_preferred'] = 'पसंदीदा';
$labels['trust_verified'] = 'शृंखला सत्यापित';
$labels['trust_untrusted'] = 'अविश्वसनीय जारीकर्ता';
$labels['trust_observed'] = 'देखा गया (सत्यापित नहीं)';
$labels['source_import'] = 'आपके द्वारा इम्पोर्ट किया गया';
$labels['source_message'] = 'हस्ताक्षरित मेल से सहेजा गया';

$labels['chainstatus_trusted'] = 'विश्वसनीय (कॉन्फ़िगर किए गए विश्वास-आधार तक शृंखला)';
$labels['chainstatus_untrusted_root'] = 'अविश्वसनीय रूट प्रमाणपत्र';
$labels['chainstatus_incomplete'] = 'शृंखला अधूरी (जारीकर्ता अज्ञात)';
$labels['chainstatus_expired'] = 'शृंखला के एक प्रमाणपत्र की अवधि समाप्त हो गई है';
$labels['chainstatus_not_yet_valid'] = 'शृंखला का एक प्रमाणपत्र अभी मान्य नहीं है';
$labels['chainstatus_bad_purpose'] = 'शृंखला S/MIME के लिए मान्य नहीं है';
$labels['chainstatus_no_trust_store'] = 'कोई ट्रस्ट स्टोर कॉन्फ़िगर नहीं है';
$labels['chainwarn_untrusted_root'] = 'यह प्रमाणपत्र ऐसे प्रमाणन प्राधिकरण ने जारी किया है, जिस पर यह सर्वर भरोसा नहीं करता।';
$labels['chainwarn_incomplete'] = 'इस प्रमाणपत्र का जारीकर्ता अज्ञात है, शृंखला नहीं बनाई जा सकती।';
$labels['chainwarn_expired'] = 'शृंखला के एक प्रमाणपत्र की अवधि समाप्त हो गई है।';
$labels['chainwarn_not_yet_valid'] = 'शृंखला का एक प्रमाणपत्र अभी मान्य नहीं है।';
$labels['chainwarn_bad_purpose'] = 'प्रमाणपत्र शृंखला ई-मेल सुरक्षा के लिए मान्य नहीं है।';
$labels['chainwarn_no_trust_store'] = 'इस सर्वर पर विश्वसनीय प्रमाणन प्राधिकरणों का कोई प्रमाणपत्र भंडार (ट्रस्ट स्टोर) कॉन्फ़िगर नहीं है; प्रमाणपत्रों को सत्यापित नहीं किया जा सकता।';

// compose
$labels['smimeoptions'] = 'S/MIME विकल्प';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME से हस्ताक्षर करें';
$labels['encrypt'] = 'S/MIME से एन्क्रिप्ट करें';
$labels['status'] = 'S/MIME स्थिति';
$labels['nocertificate'] = 'इस पहचान के लिए कोई प्रमाणपत्र नहीं';
$labels['id_nocert'] = 'इस पहचान के लिए कोई प्रमाणपत्र नहीं';
$labels['id_mismatch'] = 'प्रमाणपत्र में यह पता शामिल नहीं है';
$labels['id_expired'] = 'प्रमाणपत्र की अवधि $date को समाप्त हो गई';
$labels['id_notyet'] = 'प्रमाणपत्र $date से पहले मान्य नहीं';
$labels['id_usage'] = 'प्रमाणपत्र हस्ताक्षर के लिए उपयोग योग्य नहीं';
$labels['expiresat'] = '$date तक मान्य';
$labels['certvalid'] = 'प्रमाणपत्र मान्य';
$labels['signingcert'] = 'प्रमाणपत्र:';
$labels['recipientsstatus'] = 'प्राप्तकर्ताओं के प्रमाणपत्र:';
$labels['recipient_ok'] = 'प्रमाणपत्र उपलब्ध';
$labels['recipient_untrusted'] = 'प्रमाणपत्र उपलब्ध, जारीकर्ता विश्वसनीय नहीं';
$labels['recipient_missing'] = 'कोई प्रमाणपत्र नहीं';
$labels['recipient_expired'] = 'प्रमाणपत्र की अवधि समाप्त';
$labels['recipient_invalid'] = 'प्रमाणपत्र उपयोग योग्य नहीं';
$labels['recipient_checking'] = 'जाँच हो रही है...';
$labels['recipient_revocationunknown'] = 'प्रमाणपत्र उपलब्ध, निरसन स्थिति की जाँच नहीं हो सकी';
$labels['missingtitle'] = 'प्राप्तकर्ताओं के प्रमाणपत्र अनुपलब्ध';
$labels['missingintro'] = 'इन प्राप्तकर्ताओं के लिए मेल एन्क्रिप्ट नहीं किया जा सकता:';
$labels['sendwithoutencrypt'] = 'मेल नहीं भेजा गया है। आप रद्द करके अनुपलब्ध प्रमाणपत्र इम्पोर्ट कर सकते हैं, या सोच-समझकर इसे एन्क्रिप्शन के बिना भेजने का विकल्प चुन सकते हैं।';
$labels['encryptlocked'] = 'व्यवस्थापक ने एन्क्रिप्शन अनिवार्य किया है: मेल केवल एन्क्रिप्ट करके ही भेजा जा सकता है।';
$labels['decryptedwarning'] = 'उद्धृत या अग्रेषित सामग्री एक एन्क्रिप्टेड मेल से आई है: एन्क्रिप्शन के बिना भेजने पर यह सादे पाठ में उजागर हो जाएगी।';
$labels['sendunencrypted'] = 'एन्क्रिप्शन के बिना भेजें';
$labels['cancel'] = 'रद्द करें';
$labels['bccwarning'] = 'एन्क्रिप्टेड मेल के माध्यम से अन्य प्राप्तकर्ता "अंधा कार्बन" (Bcc) फ़ील्ड के प्राप्तकर्ताओं की पहचान कर सकेंगे।';
$labels['forceencryptwarning'] = 'मूल मेल एन्क्रिप्टेड था। एन्क्रिप्शन के बिना भेजने से उद्धृत सामग्री उजागर हो जाती है।';
$labels['signdisabledidentity'] = 'चुनी गई पहचान के पास कोई उपयोग योग्य S/MIME प्रमाणपत्र नहीं है - हस्ताक्षर बंद कर दिया गया।';
$labels['enigmaconflict'] = 'एक ही मेल के लिए PGP (Enigma) और S/MIME का एक साथ उपयोग नहीं किया जा सकता।';
$labels['confirmdeletekey'] = 'यह प्रमाणपत्र और इसकी निजी कुंजी, दोनों मिटाएँ? इस प्रमाणपत्र के लिए एन्क्रिप्ट किए गए मेल (पुराने मेल सहित) फिर कभी डिक्रिप्ट नहीं किए जा सकेंगे। इसे पूर्ववत नहीं किया जा सकता।';
$labels['confirmdeletecert'] = 'यह संपर्क प्रमाणपत्र मिटाएँ?';
$labels['confirmreplace'] = 'इस पते के लिए आपके पास पहले से एक अलग प्रमाणपत्र है। नया प्रमाणपत्र संग्रहीत करें और अब से इसी का उपयोग करें?';
$labels['fingerprintold'] = 'संग्रहीत प्रमाणपत्र (SHA-256):';
$labels['fingerprintnew'] = 'नया प्रमाणपत्र (SHA-256):';
$labels['confirmuntrusted'] = 'यह प्रमाणपत्र किसी विश्वसनीय प्रमाणन प्राधिकरण द्वारा जारी नहीं किया गया है। इसे संग्रहीत करने से पहले इसके फ़िंगरप्रिंट का मिलान प्रेषक द्वारा (जैसे फ़ोन पर) बताए गए फ़िंगरप्रिंट से करें: इस पते पर भेजे जाने वाले मेल इसी प्रमाणपत्र के लिए एन्क्रिप्ट किए जाएँगे।';
$labels['saving'] = 'सहेजा जा रहा है...';
$labels['loading'] = 'लोड हो रहा है...';
$labels['importkey'] = 'निजी कुंजी सहित प्रमाणपत्र इम्पोर्ट करें';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र इम्पोर्ट करें';

// message view status
$labels['severity_ok'] = 'ठीक';
$labels['severity_warning'] = 'चेतावनी';
$labels['severity_error'] = 'त्रुटि';
$labels['badge_ok'] = 'S/MIME: हस्ताक्षर सत्यापित (विवरण नीचे)';
$labels['badge_ok_enc'] = 'S/MIME: डिक्रिप्ट किया गया, हस्ताक्षर सत्यापित (विवरण नीचे)';
$labels['badge_warning'] = 'S/MIME: नीचे दिया गया विवरण जाँचें';
$labels['badge_error'] = 'S/MIME: समस्या - नीचे दिया गया विवरण देखें';
$labels['badge_partial'] = 'S/MIME: इस मेल का केवल एक भाग सुरक्षित है';
$labels['badge_none'] = 'S/MIME से हस्ताक्षरित नहीं';
$labels['status_sig_ok'] = 'S/MIME हस्ताक्षर मान्य। प्रमाणपत्र विश्वसनीय। प्रेषक का पता मेल खाता है।';
$labels['badge_norevocation'] = 'S/MIME: हस्ताक्षर सत्यापित; निरसन की जाँच नहीं की गई';
$labels['status_sig_norevocation'] = 'S/MIME हस्ताक्षर मान्य। प्रमाणपत्र विश्वसनीय। प्रेषक का पता मेल खाता है। प्रमाणपत्र के निरसन की जाँच नहीं की गई।';
$labels['status_sig_norevocation_enc'] = 'एन्क्रिप्टेड मेल। S/MIME हस्ताक्षर मान्य, प्रमाणपत्र विश्वसनीय, प्रेषक का पता मेल खाता है। प्रमाणपत्र के निरसन की जाँच नहीं की गई।';
$labels['status_sig_ok_enc'] = 'एन्क्रिप्टेड मेल। S/MIME हस्ताक्षर मान्य, प्रमाणपत्र विश्वसनीय, प्रेषक का पता मेल खाता है।';
$labels['status_sig_untrusted'] = 'हस्ताक्षर क्रिप्टोग्राफ़िक रूप से मान्य है, लेकिन प्रमाणपत्र शृंखला के विश्वसनीय होने की पुष्टि नहीं की जा सकती।';
$labels['status_sig_untrusted_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर क्रिप्टोग्राफ़िक रूप से मान्य है, लेकिन प्रमाणपत्र शृंखला के विश्वसनीय होने की पुष्टि नहीं की जा सकती।';
$labels['status_sig_expired'] = 'हस्ताक्षर मान्य है, लेकिन प्रमाणपत्र की अवधि समाप्त हो चुकी है।';
$labels['status_sig_expired_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर मान्य है, लेकिन प्रमाणपत्र की अवधि समाप्त हो चुकी है।';
$labels['status_sig_notyet'] = 'हस्ताक्षर मान्य है, लेकिन प्रमाणपत्र अभी मान्य नहीं है।';
$labels['status_sig_notyet_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर मान्य है, लेकिन प्रमाणपत्र अभी मान्य नहीं है।';
$labels['status_sig_warning'] = 'हस्ताक्षर क्रिप्टोग्राफ़िक रूप से मान्य है, लेकिन चेतावनियाँ भी हैं।';
$labels['status_sig_warning_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर क्रिप्टोग्राफ़िक रूप से मान्य है, लेकिन चेतावनियाँ भी हैं।';
$labels['status_sig_invalid'] = 'S/MIME हस्ताक्षर अमान्य है या मेल में बदलाव किया गया है।';
$labels['status_sig_invalid_enc'] = 'एन्क्रिप्टेड मेल। S/MIME हस्ताक्षर अमान्य है या मेल में बदलाव किया गया है।';
$labels['status_sig_mismatch'] = 'हस्ताक्षर में प्रयुक्त प्रमाणपत्र प्रेषक के पते से मेल नहीं खाता।';
$labels['status_sig_mismatch_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर में प्रयुक्त प्रमाणपत्र प्रेषक के पते से मेल नहीं खाता।';
$labels['status_sig_revoked'] = 'हस्ताक्षर में प्रयुक्त प्रमाणपत्र निरस्त कर दिया गया है।';
$labels['status_sig_revoked_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर में प्रयुक्त प्रमाणपत्र निरस्त कर दिया गया है।';
$labels['status_sig_badcert'] = 'हस्ताक्षर में प्रयुक्त प्रमाणपत्र ई-मेल हस्ताक्षरों के लिए मान्य नहीं है।';
$labels['status_sig_badcert_enc'] = 'एन्क्रिप्टेड मेल। हस्ताक्षर में प्रयुक्त प्रमाणपत्र ई-मेल हस्ताक्षरों के लिए मान्य नहीं है।';
$labels['status_encrypted'] = 'यह मेल S/MIME से एन्क्रिप्ट किया गया था और इसे डिक्रिप्ट कर दिया गया है।';
$labels['status_decrypt_failed'] = 'यह मेल S/MIME से एन्क्रिप्ट किया गया है और इसे डिक्रिप्ट नहीं किया जा सका।';
$labels['status_encrypted_nested'] = 'इस मेल में एक एन्क्रिप्टेड भाग है, जिसे डिक्रिप्ट नहीं किया गया।';

$labels['sig_cryptovalid'] = 'हस्ताक्षर क्रिप्टोग्राफ़िक रूप से मान्य है (सामग्री अपरिवर्तित)।';
$labels['sig_modified'] = 'हस्ताक्षर सामग्री से मेल नहीं खाता: हस्ताक्षर के बाद मेल में बदलाव किया गया।';
$labels['sig_unsupported'] = 'हस्ताक्षर एक असमर्थित एल्गोरिदम का उपयोग करता है।';
$labels['sig_nosigner'] = 'हस्ताक्षरकर्ता का प्रमाणपत्र मेल में शामिल नहीं है।';
$labels['sig_malformed'] = 'S/MIME संरचना क्षतिग्रस्त है।';
$labels['sig_notverifiable'] = 'हस्ताक्षरित भाग को सत्यापित नहीं किया जा सका (यह अन्य सामग्री के भीतर है)।';
$labels['sig_toomany'] = 'इस मेल में बहुत अधिक हस्ताक्षर हैं; इस हस्ताक्षर को सत्यापित नहीं किया गया।';
$labels['sig_multiplesigners'] = 'मेल में $count हस्ताक्षर हैं; यहाँ केवल पहले हस्ताक्षर का मूल्यांकन किया गया है।';
$labels['enc_weakcipher'] = 'सामग्री को अप्रचलित एल्गोरिदम $cipher से एन्क्रिप्ट किया गया था।';
$labels['sig_forbiddendigest'] = 'हस्ताक्षर असुरक्षित डाइजेस्ट एल्गोरिदम $digest का उपयोग करता है और इसे स्वीकार नहीं किया जाता।';
$labels['sig_weakdigest'] = 'हस्ताक्षर पुराने डाइजेस्ट एल्गोरिदम $digest का उपयोग करता है।';
$labels['sig_digestunverified'] = 'हस्ताक्षर एल्गोरिदम की जाँच कॉन्फ़िगर की गई नीति के अनुसार नहीं की जा सकी।';
$labels['sig_partial'] = 'इस मेल का केवल एक भाग हस्ताक्षरित है; अन्य भाग सुरक्षित नहीं हैं।';
$labels['sig_canonicalized'] = 'भेजे जाने के दौरान मेल के पंक्ति-अंत वर्ण बदले गए (S/MIME मानक रूप के अनुसार स्वीकार किया गया)।';
$labels['chain_trusted'] = 'प्रमाणपत्र एक विश्वसनीय प्रमाणन प्राधिकरण ($issuer) द्वारा जारी किया गया है।';
$labels['chain_untrusted'] = 'यह सर्वर जारीकर्ता ($issuer) पर भरोसा नहीं करता।';
$labels['chain_incomplete'] = 'प्रमाणपत्र शृंखला नहीं बनाई जा सकती (जारीकर्ता $issuer अज्ञात)।';
$labels['chain_expiredpath'] = 'शृंखला के एक प्रमाणपत्र की अवधि समाप्त हो गई है।';
$labels['chain_notyetpath'] = 'शृंखला का एक प्रमाणपत्र अभी मान्य नहीं है।';
$labels['chain_badpurpose'] = 'प्रमाणपत्र शृंखला ई-मेल सुरक्षा के लिए मान्य नहीं है।';
$labels['chain_notruststore'] = 'विश्वसनीय प्रमाणन प्राधिकरणों का कोई प्रमाणपत्र भंडार (ट्रस्ट स्टोर) कॉन्फ़िगर नहीं है - शृंखला की जाँच नहीं की गई।';
$labels['cert_expired'] = 'प्रमाणपत्र की अवधि $date को समाप्त हो गई।';
$labels['cert_expired_signedwhilevalid'] = 'प्रमाणपत्र की अवधि $date को समाप्त हो गई (हस्ताक्षरकर्ता द्वारा दावा किया गया हस्ताक्षर समय: $signed, जब प्रमाणपत्र मान्य था)।';
$labels['cert_notyetvalid'] = 'प्रमाणपत्र $date से पहले मान्य नहीं है।';
$labels['cert_badpurpose'] = 'प्रमाणपत्र ई-मेल हस्ताक्षरों की अनुमति नहीं देता (कुंजी उपयोग / विस्तारित कुंजी उपयोग)।';
$labels['cert_smallkey'] = 'प्रमाणपत्र एक कमज़ोर $bits-बिट RSA कुंजी का उपयोग करता है।';
$labels['identity_match'] = 'प्रेषक का पता प्रमाणपत्र ($email) से मेल खाता है।';
$labels['identity_senderonly'] = 'From हेडर का पता प्रमाणपत्र ($email) से मेल नहीं खाता; केवल Sender हेडर का पता मेल खाता है।';
$labels['identity_mismatch'] = 'प्रमाणपत्र ($email) प्रेषक के पते ($from) से मेल नहीं खाता।';
$labels['identity_noemail'] = 'प्रमाणपत्र में कोई ई-मेल पता नहीं है: प्रेषक की पुष्टि नहीं की जा सकती।';
$labels['identity_nofrom'] = 'प्रेषक का पता निर्धारित नहीं किया जा सका।';
$labels['identity_legacyemail'] = 'ई-मेल पता प्रमाणपत्र के विषय (Subject) के पुराने emailAddress फ़ील्ड से लिया गया है।';
$labels['revocation_good'] = 'निरसन स्थिति: निरस्त नहीं (CRL जाँचा गया)।';
$labels['revocation_revoked'] = 'निरसन स्थिति: निरस्त (तिथि: $date, कारण: $reason)।';
$labels['revocation_unknown'] = 'निरसन स्थिति: अज्ञात (जाँच नहीं हो सकी)।';
$labels['revocation_notchecked'] = 'निरसन स्थिति: जाँच नहीं की गई।';
$labels['enc_decrypted'] = 'डिक्रिप्ट किया गया ($cipher)।';
$labels['enc_notsigned'] = 'मेल हस्ताक्षरित नहीं है: प्रेषक को सत्यापित नहीं किया जा सकता।';
$labels['enc_unauthenticated'] = 'एन्क्रिप्शन अखंडता की सुरक्षा नहीं करता और कोई मान्य हस्ताक्षर नहीं है: हो सकता है कि सामग्री में बदलाव किया गया हो।';
$labels['enc_notdecrypted'] = 'अग्रेषित या मिश्रित सामग्री के भीतर के एन्क्रिप्टेड भाग स्वचालित रूप से डिक्रिप्ट नहीं किए जाते।';

$messages = [];
$messages['schemamissing'] = 'MIME Shield पूरी तरह से इंस्टॉल नहीं है (डेटाबेस स्कीमा अनुपलब्ध)। कृपया अपने व्यवस्थापक से संपर्क करें।';
$messages['protectionunavailable'] = 'इस मेल के लिए S/MIME सुरक्षा आवश्यक है, लेकिन MIME Shield उपलब्ध नहीं है (डेटाबेस स्कीमा अनुपलब्ध या पुराना)। मेल नहीं भेजा गया। कृपया अपने व्यवस्थापक से संपर्क करें।';
$messages['ratelimited'] = 'बहुत अधिक प्रयास। कृपया कुछ मिनट प्रतीक्षा करें और फिर से प्रयास करें।';
$messages['keystoreunavailable'] = 'इस सर्वर पर S/MIME कुंजी भंडार कॉन्फ़िगर नहीं है (मास्टर कुंजी अनुपलब्ध)। कृपया अपने व्यवस्थापक से संपर्क करें।';
$messages['keystorecorrupt'] = 'एक संग्रहीत निजी कुंजी अनलॉक नहीं की जा सकी (अखंडता जाँच विफल)। कृपया अपने व्यवस्थापक से संपर्क करें।';
$messages['internalerror'] = 'S/MIME कार्रवाई विफल रही। मेल नहीं भेजा गया।';
$messages['tempdirunavailable'] = 'S/MIME उपलब्ध नहीं है: सर्वर की अस्थायी डायरेक्टरी का उपयोग नहीं किया जा सकता। मेल न तो भेजा गया और न ही संसाधित किया गया। कृपया अपने व्यवस्थापक से अस्थायी डायरेक्टरी ठीक करने के लिए कहें।';
$messages['dberror'] = 'डेटाबेस त्रुटि।';
$messages['notfound'] = 'आइटम नहीं मिला।';
$messages['notloggedin'] = 'सत्र समाप्त हो गया।';
$messages['invalidrequest'] = 'अमान्य अनुरोध।';
$messages['keyimported'] = 'प्रमाणपत्र और निजी कुंजी इम्पोर्ट किए गए।';
$messages['keyimportedbound'] = 'प्रमाणपत्र और निजी कुंजी इम्पोर्ट किए गए। मेल खाने वाली पहचान को प्रमाणपत्र स्वचालित रूप से असाइन कर दिया गया।';
$messages['keyimportedboundmulti'] = 'प्रमाणपत्र और निजी कुंजी इम्पोर्ट किए गए। मेल खाने वाली पहचानों को प्रमाणपत्र स्वचालित रूप से असाइन कर दिया गया।';
$messages['keydeleted'] = 'प्रमाणपत्र और निजी कुंजी मिटा दिए गए।';
$messages['keyexists'] = 'यह प्रमाणपत्र पहले ही इम्पोर्ट किया जा चुका है।';
$messages['certimported'] = 'प्रमाणपत्र इम्पोर्ट किया गया।';
$messages['certimporteduntrusted'] = 'प्रमाणपत्र संग्रहीत कर लिया गया, लेकिन यह सर्वर इसके जारीकर्ता पर भरोसा नहीं करता।';
$messages['certupdated'] = 'प्रमाणपत्र शृंखला अपडेट की गई।';
$messages['certdeleted'] = 'प्रमाणपत्र मिटाया गया।';
$messages['certexists'] = 'यह प्रमाणपत्र पहले से संग्रहीत है।';
$messages['certsaved'] = 'प्रेषक का प्रमाणपत्र सहेजा गया।';
$messages['bindingssaved'] = 'पहचानों को प्रमाणपत्र का असाइनमेंट सहेजा गया।';
$messages['preferredsaved'] = 'सहेजा गया।';
$messages['fingerprintchanged'] = 'चेतावनी: इस पते के लिए आपके पास पहले से एक अलग प्रमाणपत्र है। प्रमाणपत्र का फ़िंगरप्रिंट बदल गया है। इसे संग्रहीत करने से पहले सुनिश्चित करें कि नया प्रमाणपत्र वास्तव में आपके संपर्क का ही है।';
$messages['badpassword'] = 'प्रमाणपत्र फ़ाइल के लिए गलत पासवर्ड।';
$messages['p12legacy'] = 'यह PKCS#12 फ़ाइल एक अप्रचलित एन्क्रिप्शन एल्गोरिदम (RC2, Windows "TripleDES-SHA1" एक्सपोर्ट के लिए सामान्य) का उपयोग करती है, जो समर्थित नहीं है। प्रमाणपत्र को "AES256-SHA256" एन्क्रिप्शन के साथ फिर से एक्सपोर्ट करें (Windows प्रमाणपत्र एक्सपोर्ट विज़ार्ड) या इसे कन्वर्ट करें: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'यह फ़ाइल एक मान्य PKCS#12 फ़ाइल नहीं है।';
$messages['p12nokey'] = 'फ़ाइल में कोई निजी कुंजी नहीं है।';
$messages['importnocert'] = 'फ़ाइल में निजी कुंजी के लिए कोई प्रमाणपत्र नहीं है।';
$messages['keymismatch'] = 'प्रमाणपत्र निजी कुंजी से मेल नहीं खाता।';
$messages['keyinvalid'] = 'निजी कुंजी पढ़ी नहीं जा सकी।';
$messages['keytooweak'] = 'निजी कुंजी बहुत कमज़ोर है ($bits बिट)।';
$messages['keyunsupported'] = 'असमर्थित कुंजी प्रकार।';
$messages['certinvalid'] = 'प्रमाणपत्र पढ़ा नहीं जा सका।';
$messages['certnoemail'] = 'प्रमाणपत्र में कोई ई-मेल पता नहीं है।';
$messages['certnoentity'] = 'फ़ाइल में केवल प्रमाणन प्राधिकरणों के अपने प्रमाणपत्र हैं। ऐसे प्रमाणपत्र इम्पोर्ट करना केवल व्यवस्थापक के लिए आरक्षित है।';
$messages['certnotsmime'] = 'यह प्रमाणपत्र S/MIME के लिए उपयोग योग्य नहीं है।';
$messages['publiccontainskey'] = 'फ़ाइल में एक निजी कुंजी है। अपना स्वयं का प्रमाणपत्र इम्पोर्ट करने के लिए "S/MIME प्रमाणपत्र" का उपयोग करें।';
$messages['importempty'] = 'कोई फ़ाइल अपलोड नहीं की गई।';
$messages['importtoolarge'] = 'फ़ाइल बहुत बड़ी है।';
$messages['importtoomany'] = 'फ़ाइल में बहुत अधिक प्रमाणपत्र हैं।';
$messages['importbadtype'] = 'असमर्थित फ़ाइल प्रकार।';
$messages['toomanykeys'] = 'प्रमाणपत्रों की अधिकतम संख्या ($max) पूरी हो गई है।';
$messages['toomanycerts'] = 'संपर्क प्रमाणपत्रों की अधिकतम संख्या ($max) पूरी हो गई है।';
$messages['warn_cannotsign'] = 'इस प्रमाणपत्र का उपयोग हस्ताक्षर के लिए नहीं किया जा सकता।';
$messages['warn_cannotencrypt'] = 'इस प्रमाणपत्र का उपयोग एन्क्रिप्शन के लिए नहीं किया जा सकता।';
$messages['warn_expired'] = 'इस प्रमाणपत्र की अवधि समाप्त हो चुकी है। इसे पुराने मेल डिक्रिप्ट करने के लिए रखा गया है, लेकिन इसका उपयोग हस्ताक्षर के लिए नहीं किया जा सकता।';
$messages['warn_notyetvalid'] = 'यह प्रमाणपत्र अभी मान्य नहीं है।';
$messages['warn_noemail'] = 'इस प्रमाणपत्र में कोई ई-मेल पता नहीं है और इसे किसी पहचान को असाइन नहीं किया जा सकता।';
$messages['savecertrefused'] = 'प्रमाणपत्र केवल ऐसे मेल से सहेजा जा सकता है, जिसका हस्ताक्षर मान्य हो और प्रेषक से मेल खाता हो।';
// sending
$messages['signnocert'] = 'पहचान $email को कोई S/MIME प्रमाणपत्र असाइन नहीं किया गया है। मेल नहीं भेजा गया।';
$messages['signaddressmismatch'] = 'S/MIME प्रमाणपत्र में पता $email शामिल नहीं है। मेल नहीं भेजा गया।';
$messages['signcertexpired'] = 'आपके S/MIME प्रमाणपत्र की अवधि $date को समाप्त हो गई। मेल नहीं भेजा गया।';
$messages['signcertnotyet'] = 'आपका S/MIME प्रमाणपत्र $date से पहले मान्य नहीं है। मेल नहीं भेजा गया।';
$messages['signcertusage'] = 'आपके प्रमाणपत्र का उपयोग हस्ताक्षर के लिए नहीं किया जा सकता। मेल नहीं भेजा गया।';
$messages['signnoidentity'] = 'S/MIME के लिए आपकी किसी एक पहचान से भेजना आवश्यक है। मेल नहीं भेजा गया।';
$messages['fromidentitymismatch'] = 'प्रेषक (From) का पता चुनी गई पहचान से मेल नहीं खाता। मेल नहीं भेजा गया।';
$messages['signfailed'] = 'हस्ताक्षर विफल रहा। मेल नहीं भेजा गया।';
$messages['encryptfailed'] = 'एन्क्रिप्शन विफल रहा। मेल नहीं भेजा गया।';
$messages['encryptmissingcerts'] = '$emails के लिए कोई मान्य प्रमाणपत्र नहीं है। मेल नहीं भेजा गया।';
$messages['encryptnoself'] = 'केवल "अंधा कार्बन" (Bcc) फ़ील्ड के प्राप्तकर्ताओं को भेजे जाने वाले एन्क्रिप्टेड मेल के लिए आपका अपना एन्क्रिप्शन प्रमाणपत्र आवश्यक है। मेल नहीं भेजा गया।';
$messages['norecipients'] = 'कोई प्राप्तकर्ता नहीं।';
$messages['toomanyrecipients'] = 'S/MIME एन्क्रिप्शन के लिए बहुत अधिक प्राप्तकर्ता (अधिकतम $max)।';
$messages['messagetoolarge'] = 'S/MIME प्रसंस्करण के लिए मेल बहुत बड़ा है।';
$messages['draftnoselfcert'] = 'ड्राफ़्ट को एन्क्रिप्ट करके सहेजा नहीं जा सका: इस पहचान के लिए आपका अपना कोई एन्क्रिप्शन प्रमाणपत्र नहीं है। "S/MIME से एन्क्रिप्ट करें" विकल्प बंद करें या अपना प्रमाणपत्र इम्पोर्ट करें।';
$messages['signingdisabled'] = 'व्यवस्थापक ने S/MIME हस्ताक्षर अक्षम कर दिया है।';
$messages['encryptiondisabled'] = 'व्यवस्थापक ने S/MIME एन्क्रिप्शन अक्षम कर दिया है।';
$messages['decryptedplaintext'] = 'इस मेल में एक एन्क्रिप्टेड मेल की सामग्री है और इसे एन्क्रिप्ट करके भेजना (और सहेजना) अनिवार्य है।';
$labels['decryptedreplywarning'] = 'इस मेल में डिक्रिप्ट की गई सामग्री शामिल है। केवल एन्क्रिप्शन से इसके मूल प्रेषक का प्रमाणीकरण नहीं होता। उद्धृत या अग्रेषित सामग्री साझा करने से पहले, एन्क्रिप्टेड जवाब में भी, मूल हस्ताक्षर और सभी प्राप्तकर्ताओं को सत्यापित करें।';
$messages['conflictotherplugin'] = 'मेल को पहले ही किसी अन्य एन्क्रिप्शन प्लगइन द्वारा संसाधित किया जा चुका है। मेल नहीं भेजा गया।';
$messages['bccsendfailed'] = '"अंधा कार्बन" (Bcc) फ़ील्ड के एक प्राप्तकर्ता के लिए अलग से एन्क्रिप्ट की गई प्रति की डिलीवरी विफल रही। मेल अन्य प्राप्तकर्ताओं को नहीं भेजा गया, लेकिन विफलता से पहले "अंधा कार्बन" फ़ील्ड के प्राप्तकर्ताओं को डिलीवर की गई प्रतियाँ पहले ही पहुँच चुकी हो सकती हैं - दोबारा भेजने से पहले जाँच लें।';
$messages['bccmainsendfailed'] = 'अलग से एन्क्रिप्ट की गई प्रतियाँ "अंधा कार्बन" (Bcc) फ़ील्ड के प्राप्तकर्ताओं को डिलीवर हो गईं, लेकिन अन्य प्राप्तकर्ताओं को भेजना विफल रहा। "अंधा कार्बन" फ़ील्ड के प्राप्तकर्ताओं को मेल दोबारा न भेजें - उनके पास यह पहले से है।';
// decrypt / verify
$messages['decrypt_nokey'] = 'आपकी कोई भी निजी कुंजी इस मेल को डिक्रिप्ट नहीं कर सकती।';
$messages['decrypt_nokeys'] = 'इस सर्वर पर आपकी कोई S/MIME निजी कुंजी नहीं है। अपना प्रमाणपत्र इम्पोर्ट करें (निजी सैटिंग > S/MIME प्रमाणपत्र)।';
$messages['decrypt_failed'] = 'डिक्रिप्शन विफल रहा।';
$messages['unsupportedalgorithm'] = 'मेल एक असमर्थित (या अक्षम किए गए पुराने) एल्गोरिदम का उपयोग करता है।';
$messages['unsupportedcompressed'] = 'संपीड़ित S/MIME सामग्री समर्थित नहीं है।';
$messages['malformed'] = 'S/MIME संरचना क्षतिग्रस्त है।';
$messages['revocationunavailable'] = 'निरसन जानकारी उपलब्ध नहीं है।';
