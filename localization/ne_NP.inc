<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Nepali localization (ne_NP)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME प्रमाणपत्रहरू';
$labels['mykeystitle'] = 'तपाईंका S/MIME प्रमाणपत्रहरू र निजी कुञ्जीहरू';
$labels['contactcerts'] = 'S/MIME सम्पर्कहरू';
$labels['contactcertstitle'] = 'तपाईंसँग पत्राचार गर्नेहरूका सार्वजनिक S/MIME प्रमाणपत्रहरू';
$labels['importtitle'] = 'प्रमाणपत्र आयात गर्नुहोस्';
$labels['importkey'] = 'निजी कुञ्जीसहित प्रमाणपत्र आयात गर्नुहोस्';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र आयात गर्नुहोस्';
$labels['importkeyintro'] = 'तपाईंको प्रमाणपत्र र निजी कुञ्जी भएको PKCS#12 फाइल (.p12/.pfx) वा PEM फाइल अपलोड गर्नुहोस्।';
$labels['importcertintro'] = 'तपाईंसँग पत्राचार गर्ने व्यक्तिको सार्वजनिक प्रमाणपत्र अपलोड गर्नुहोस् (.cer, .crt, .pem, .der, .p7b)।';
$labels['keyfile'] = 'प्रमाणपत्र फाइल';
$labels['certfile'] = 'प्रमाणपत्र फाइल';
$labels['p12password'] = 'फाइलको प्रवेश शब्द';
$labels['passwordnotstored'] = 'प्रवेश शब्द अहिले फाइल खोल्न मात्र प्रयोग गरिन्छ। यो कहिल्यै भण्डारण गरिँदैन।';
$labels['maxsize'] = 'फाइलको अधिकतम आकार: $size';
$labels['import'] = 'आयात गर्नुहोस्';
$labels['keyprops'] = 'प्रमाणपत्रको विवरण';
$labels['certprops'] = 'प्रमाणपत्रको विवरण';
$labels['keystorednotice'] = 'तपाईंको निजी कुञ्जी सर्भरमा इन्क्रिप्ट गरिएको रूपमा भण्डारण गरिन्छ र सन्देशहरूमा हस्ताक्षर गर्न तथा तिनलाई डिक्रिप्ट गर्न सर्भरमा मात्र प्रयोग गरिन्छ। यो कहिल्यै तपाईंको ब्राउजरमा पठाइँदैन र यसलाई निर्यात गर्न सकिँदैन।';
$labels['exportpublic'] = 'सार्वजनिक प्रमाणपत्र डाउनलोड गर्नुहोस्';
$labels['deletekey'] = 'प्रमाणपत्र र निजी कुञ्जी मेटाउनुहोस्';
$labels['deletecert'] = 'प्रमाणपत्र मेटाउनुहोस्';
$labels['signidentities'] = 'यी पहिचानबाट पठाइने सन्देशहरूमा हस्ताक्षर गर्न प्रयोग गर्नुहोस्';
$labels['signidentitieshint'] = 'यो प्रमाणपत्रमा समावेश भएको ई-मेल ठेगाना भएका पहिचानहरू मात्र चयन गर्न सकिन्छ।';
$labels['savebindings'] = 'जोगाउनुहोस्';
$labels['unsavedchanges'] = 'परिवर्तनहरू अझै जोगाइएका छैनन्।';
$labels['unsavedhint'] = 'कन्फिगरेसन सही छ भने "जोगाउनुहोस्" बटनमा क्लिक गर्नुहोस्।';
$labels['bind_notusable'] = '(प्रमाणपत्रको म्याद सकिएको, अझै मान्य नभएको वा हस्ताक्षरका लागि प्रयोगयोग्य नभएको)';
$labels['bind_wrongaddress'] = '(ठेगाना प्रमाणपत्रमा छैन)';
$labels['preferredcert'] = 'इन्क्रिप्सनका लागि प्रयोग हुने प्रमाणपत्र';
$labels['makepreferred'] = 'यो प्रमाणपत्र प्रयोग गर्नुहोस्';
$labels['certsforaddress'] = 'यो ठेगानाका लागि $n वटा प्रमाणपत्र भण्डारण गरिएका छन्';
$labels['nokeys'] = 'अहिलेसम्म कुनै प्रमाणपत्र आयात गरिएको छैन';
$labels['nocerts'] = 'अहिलेसम्म कुनै सम्पर्क प्रमाणपत्र भण्डारण गरिएको छैन';
$labels['error'] = 'त्रुटि';
$labels['replacetitle'] = 'प्रमाणपत्र परिवर्तन';
$labels['replacebutton'] = 'नयाँ प्रमाणपत्र भण्डारण गर्नुहोस्';
$labels['oldfingerprint'] = 'भण्डारण गरिएको प्रमाणपत्र (SHA-256)';
$labels['newfingerprint'] = 'नयाँ प्रमाणपत्र (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'पूर्वनिर्धारित रूपमा सबै सन्देशहरूमा S/MIME हस्ताक्षर गर्नुहोस्';
$labels['prefencryptdefault'] = 'पूर्वनिर्धारित रूपमा सबै सन्देशहरू S/MIME द्वारा इन्क्रिप्ट गर्नुहोस्';

// certificate fields
$labels['subject'] = 'धारक (Subject)';
$labels['issuer'] = 'जारीकर्ता';
$labels['emailaddress'] = 'ई-मेल ठेगाना';
$labels['serial'] = 'क्रम संख्या';
$labels['fingerprint'] = 'SHA-256 फिंगरप्रिन्ट';
$labels['validfrom'] = 'मान्य अवधि सुरु';
$labels['validuntil'] = 'मान्य अवधि अन्त्य';
$labels['keyusage'] = 'कुञ्जी प्रयोग';
$labels['extkeyusage'] = 'विस्तारित कुञ्जी प्रयोग';
$labels['keyalgorithm'] = 'कुञ्जी एल्गोरिदम';
$labels['signaturealg'] = 'हस्ताक्षर एल्गोरिदम';
$labels['chainstatus'] = 'शृङ्खलाको स्थिति';
$labels['chain'] = 'प्रमाणपत्र शृङ्खला';
$labels['usage'] = 'यसका लागि प्रयोगयोग्य';
$labels['usage_sign'] = 'हस्ताक्षर';
$labels['usage_encrypt'] = 'इन्क्रिप्सन';
$labels['trust'] = 'विश्वास';
$labels['source'] = 'स्रोत';
$labels['added'] = 'थपिएको मिति';
$labels['digest'] = 'डाइजेस्ट एल्गोरिदम';
$labels['signingtime'] = 'हस्ताक्षर गरिएको समय (हस्ताक्षरकर्ताले दाबी गरेको)';
$labels['notrestricted'] = 'सीमित गरिएको छैन';
$labels['legacyemailshort'] = 'पुरानो शैली: धारक फिल्डभित्रको emailAddress मात्र';
$labels['certdetails'] = 'प्रमाणपत्रको विवरण';
$labels['savesendercert'] = 'प्रेषकको प्रमाणपत्र S/MIME सम्पर्कहरूमा जोगाउनुहोस्';

$labels['badge_valid'] = 'मान्य';
$labels['badge_expired'] = 'म्याद सकिएको';
$labels['badge_notyet'] = 'अझै मान्य छैन';
$labels['badge_signing'] = 'हस्ताक्षर';
$labels['badge_preferred'] = 'रुचाइएको';
$labels['trust_verified'] = 'शृङ्खला प्रमाणित';
$labels['trust_untrusted'] = 'अविश्वसनीय जारीकर्ता';
$labels['trust_observed'] = 'देखिएको (प्रमाणित छैन)';
$labels['source_import'] = 'तपाईंले आयात गर्नुभएको';
$labels['source_message'] = 'हस्ताक्षरित सन्देशबाट जोगाइएको';

$labels['chainstatus_trusted'] = 'विश्वसनीय (कन्फिगर गरिएको विश्वास आधारसम्मको शृङ्खला)';
$labels['chainstatus_untrusted_root'] = 'अविश्वसनीय मूल प्रमाणपत्र';
$labels['chainstatus_incomplete'] = 'शृङ्खला अपूर्ण (जारीकर्ता अज्ञात)';
$labels['chainstatus_expired'] = 'शृङ्खलाको एउटा प्रमाणपत्रको म्याद सकिएको छ';
$labels['chainstatus_not_yet_valid'] = 'शृङ्खलाको एउटा प्रमाणपत्र अझै मान्य छैन';
$labels['chainstatus_bad_purpose'] = 'शृङ्खला S/MIME का लागि मान्य छैन';
$labels['chainstatus_no_trust_store'] = 'कुनै विश्वास भण्डार कन्फिगर गरिएको छैन';
$labels['chainwarn_untrusted_root'] = 'यो प्रमाणपत्र यस सर्भरले विश्वास नगर्ने CA ले जारी गरेको हो।';
$labels['chainwarn_incomplete'] = 'यो प्रमाणपत्रको जारीकर्ता अज्ञात छ, शृङ्खला बनाउन सकिँदैन।';
$labels['chainwarn_expired'] = 'शृङ्खलाको एउटा प्रमाणपत्रको म्याद सकिएको छ।';
$labels['chainwarn_not_yet_valid'] = 'शृङ्खलाको एउटा प्रमाणपत्र अझै मान्य छैन।';
$labels['chainwarn_bad_purpose'] = 'प्रमाणपत्र शृङ्खला ई-मेल सुरक्षाका लागि मान्य छैन।';
$labels['chainwarn_no_trust_store'] = 'यस सर्भरमा कुनै CA विश्वास भण्डार कन्फिगर गरिएको छैन; प्रमाणपत्रहरू प्रमाणित गर्न सकिँदैन।';

// compose
$labels['smimeoptions'] = 'S/MIME विकल्पहरू';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME हस्ताक्षर गर्नुहोस्';
$labels['encrypt'] = 'S/MIME इन्क्रिप्ट गर्नुहोस्';
$labels['status'] = 'S/MIME स्थिति';
$labels['nocertificate'] = 'यो पहिचानका लागि कुनै प्रमाणपत्र छैन';
$labels['id_nocert'] = 'यो पहिचानका लागि कुनै प्रमाणपत्र छैन';
$labels['id_mismatch'] = 'प्रमाणपत्रमा यो ठेगाना समावेश छैन';
$labels['id_expired'] = 'प्रमाणपत्रको म्याद $date मा सकियो';
$labels['id_notyet'] = 'प्रमाणपत्र $date अघि मान्य छैन';
$labels['id_usage'] = 'प्रमाणपत्र हस्ताक्षरका लागि प्रयोगयोग्य छैन';
$labels['expiresat'] = '$date सम्म मान्य';
$labels['certvalid'] = 'प्रमाणपत्र मान्य';
$labels['signingcert'] = 'प्रमाणपत्र:';
$labels['recipientsstatus'] = 'प्रापकका प्रमाणपत्रहरू:';
$labels['recipient_ok'] = 'प्रमाणपत्र उपलब्ध';
$labels['recipient_untrusted'] = 'प्रमाणपत्र उपलब्ध, जारीकर्ता विश्वसनीय छैन';
$labels['recipient_missing'] = 'प्रमाणपत्र छैन';
$labels['recipient_expired'] = 'प्रमाणपत्रको म्याद सकिएको';
$labels['recipient_invalid'] = 'प्रमाणपत्र प्रयोगयोग्य छैन';
$labels['recipient_checking'] = 'जाँच भइरहेको छ...';
$labels['recipient_revocationunknown'] = 'प्रमाणपत्र उपलब्ध, रद्दीकरणको स्थिति जाँच गर्न सकिएन';
$labels['missingtitle'] = 'प्रापकका प्रमाणपत्रहरू उपलब्ध छैनन्';
$labels['missingintro'] = 'यी प्रापकहरूका लागि सन्देश इन्क्रिप्ट गर्न सकिँदैन:';
$labels['sendwithoutencrypt'] = 'सन्देश पठाइएको छैन। तपाईं खारेज गरेर आफूसँग नभएका प्रमाणपत्रहरू आयात गर्न सक्नुहुन्छ, वा जानीबुझी सन्देश इन्क्रिप्सनबिना पठाउन सक्नुहुन्छ।';
$labels['encryptlocked'] = 'प्रशासकले इन्क्रिप्सन अनिवार्य गर्नुभएको छ: सन्देश इन्क्रिप्ट गरेर मात्र पठाउन सकिन्छ।';
$labels['decryptedwarning'] = 'उद्धृत वा फरवार्ड गरिएको सामग्री इन्क्रिप्ट गरिएको सन्देशबाट आएको हो: इन्क्रिप्सनबिना पठाउँदा यो सादा पाठमा खुलासा हुन्छ।';
$labels['sendunencrypted'] = 'इन्क्रिप्सनबिना पठाउनुहोस्';
$labels['cancel'] = 'खारेज गर्नुहोस्';
$labels['bccwarning'] = 'इन्क्रिप्ट गरिएको सन्देशमार्फत अन्य प्रापकहरूले गुप्त बोधार्थ (Bcc) प्रापकहरूलाई पहिचान गर्न सक्नेछन्।';
$labels['forceencryptwarning'] = 'मूल सन्देश इन्क्रिप्ट गरिएको थियो। इन्क्रिप्सनबिना पठाउँदा उद्धृत सामग्री खुलासा हुन्छ।';
$labels['signdisabledidentity'] = 'चयन गरिएको पहिचानसँग प्रयोगयोग्य S/MIME प्रमाणपत्र छैन - हस्ताक्षर बन्द गरियो।';
$labels['enigmaconflict'] = 'एउटै सन्देशका लागि PGP (Enigma) र S/MIME दुवै प्रयोग गर्न सकिँदैन।';
$labels['confirmdeletekey'] = 'के तपाईं यो प्रमाणपत्र र यसको निजी कुञ्जी दुवै मेटाउन चाहनुहुन्छ? यो प्रमाणपत्रका लागि इन्क्रिप्ट गरिएका सन्देशहरू (पुराना सन्देशहरूसमेत) अब डिक्रिप्ट गर्न सकिने छैन। यो कार्य पूर्ववत् गर्न सकिँदैन।';
$labels['confirmdeletecert'] = 'के तपाईं यो सम्पर्क प्रमाणपत्र मेटाउन चाहनुहुन्छ?';
$labels['confirmreplace'] = 'यो ठेगानाका लागि तपाईंसँग पहिले नै फरक प्रमाणपत्र छ। के तपाईं नयाँ प्रमाणपत्र भण्डारण गरेर अबदेखि त्यसैलाई प्रयोग गर्न चाहनुहुन्छ?';
$labels['fingerprintold'] = 'भण्डारण गरिएको प्रमाणपत्र (SHA-256):';
$labels['fingerprintnew'] = 'नयाँ प्रमाणपत्र (SHA-256):';
$labels['confirmuntrusted'] = 'यो प्रमाणपत्र विश्वसनीय प्रमाणीकरण प्राधिकरणले जारी गरेको होइन। भण्डारण गर्नुअघि यसको फिंगरप्रिन्ट प्रेषकसँग (जस्तै, फोनमार्फत) मिलाएर हेर्नुहोस्: यो ठेगानामा पठाइने सन्देशहरू यही प्रमाणपत्रका लागि इन्क्रिप्ट गरिनेछन्।';
$labels['saving'] = 'जोगाइँदै छ...';
$labels['loading'] = 'लोड भइरहेको छ...';
$labels['importkey'] = 'निजी कुञ्जीसहित प्रमाणपत्र आयात गर्नुहोस्';
$labels['importcert'] = 'सार्वजनिक प्रमाणपत्र आयात गर्नुहोस्';

// message view status
$labels['severity_ok'] = 'ठीक';
$labels['severity_warning'] = 'चेतावनी';
$labels['severity_error'] = 'त्रुटि';
$labels['badge_ok'] = 'S/MIME: हस्ताक्षर प्रमाणित (तल विवरण हेर्नुहोस्)';
$labels['badge_ok_enc'] = 'S/MIME: डिक्रिप्ट गरियो, हस्ताक्षर प्रमाणित (तल विवरण हेर्नुहोस्)';
$labels['badge_warning'] = 'S/MIME: तलको विवरण जाँच गर्नुहोस्';
$labels['badge_error'] = 'S/MIME: समस्या - तलको विवरण हेर्नुहोस्';
$labels['badge_partial'] = 'S/MIME: यो सन्देशको एउटा भाग मात्र सुरक्षित छ';
$labels['badge_none'] = 'S/MIME हस्ताक्षर गरिएको छैन';
$labels['status_sig_ok'] = 'S/MIME हस्ताक्षर मान्य। प्रमाणपत्र विश्वसनीय। प्रेषकको ठेगाना मेल खान्छ।';
$labels['badge_norevocation'] = 'S/MIME: हस्ताक्षर प्रमाणित; रद्दीकरण जाँच गरिएको छैन';
$labels['status_sig_norevocation'] = 'S/MIME हस्ताक्षर मान्य। प्रमाणपत्र विश्वसनीय। प्रेषकको ठेगाना मेल खान्छ। प्रमाणपत्रको रद्दीकरण जाँच गरिएको छैन।';
$labels['status_sig_norevocation_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। S/MIME हस्ताक्षर मान्य, प्रमाणपत्र विश्वसनीय, प्रेषकको ठेगाना मेल खान्छ। प्रमाणपत्रको रद्दीकरण जाँच गरिएको छैन।';
$labels['status_sig_ok_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। S/MIME हस्ताक्षर मान्य, प्रमाणपत्र विश्वसनीय, प्रेषकको ठेगाना मेल खान्छ।';
$labels['status_sig_untrusted'] = 'हस्ताक्षर क्रिप्टोग्राफिक रूपमा मान्य छ, तर प्रमाणपत्र शृङ्खला विश्वसनीय भएको पुष्टि गर्न सकिँदैन।';
$labels['status_sig_untrusted_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर क्रिप्टोग्राफिक रूपमा मान्य छ, तर प्रमाणपत्र शृङ्खला विश्वसनीय भएको पुष्टि गर्न सकिँदैन।';
$labels['status_sig_expired'] = 'हस्ताक्षर मान्य छ, तर प्रमाणपत्रको म्याद सकिएको छ।';
$labels['status_sig_expired_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर मान्य छ, तर प्रमाणपत्रको म्याद सकिएको छ।';
$labels['status_sig_notyet'] = 'हस्ताक्षर मान्य छ, तर प्रमाणपत्र अझै मान्य भएको छैन।';
$labels['status_sig_notyet_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर मान्य छ, तर प्रमाणपत्र अझै मान्य भएको छैन।';
$labels['status_sig_warning'] = 'हस्ताक्षर क्रिप्टोग्राफिक रूपमा मान्य छ, तर चेतावनीहरू छन्।';
$labels['status_sig_warning_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर क्रिप्टोग्राफिक रूपमा मान्य छ, तर चेतावनीहरू छन्।';
$labels['status_sig_invalid'] = 'S/MIME हस्ताक्षर अमान्य छ वा सन्देश परिवर्तन गरिएको छ।';
$labels['status_sig_invalid_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। S/MIME हस्ताक्षर अमान्य छ वा सन्देश परिवर्तन गरिएको छ।';
$labels['status_sig_mismatch'] = 'हस्ताक्षर गर्ने प्रमाणपत्र प्रेषकको ठेगानासँग मेल खाँदैन।';
$labels['status_sig_mismatch_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर गर्ने प्रमाणपत्र प्रेषकको ठेगानासँग मेल खाँदैन।';
$labels['status_sig_revoked'] = 'हस्ताक्षर गर्ने प्रमाणपत्र रद्द गरिएको छ।';
$labels['status_sig_revoked_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर गर्ने प्रमाणपत्र रद्द गरिएको छ।';
$labels['status_sig_badcert'] = 'हस्ताक्षर गर्ने प्रमाणपत्र ई-मेल हस्ताक्षरका लागि मान्य छैन।';
$labels['status_sig_badcert_enc'] = 'इन्क्रिप्ट गरिएको सन्देश। हस्ताक्षर गर्ने प्रमाणपत्र ई-मेल हस्ताक्षरका लागि मान्य छैन।';
$labels['status_encrypted'] = 'यो सन्देश S/MIME द्वारा इन्क्रिप्ट गरिएको थियो र यसलाई डिक्रिप्ट गरिएको छ।';
$labels['status_decrypt_failed'] = 'यो सन्देश S/MIME द्वारा इन्क्रिप्ट गरिएको छ र यसलाई डिक्रिप्ट गर्न सकिएन।';
$labels['status_encrypted_nested'] = 'यो सन्देशमा डिक्रिप्ट नगरिएको एउटा इन्क्रिप्ट गरिएको भाग छ।';

$labels['sig_cryptovalid'] = 'हस्ताक्षर क्रिप्टोग्राफिक रूपमा मान्य छ (सामग्री अपरिवर्तित)।';
$labels['sig_modified'] = 'हस्ताक्षर सामग्रीसँग मेल खाँदैन: हस्ताक्षर गरेपछि सन्देश परिवर्तन गरिएको थियो।';
$labels['sig_unsupported'] = 'हस्ताक्षरले असमर्थित एल्गोरिदम प्रयोग गर्छ।';
$labels['sig_nosigner'] = 'हस्ताक्षरकर्ताको प्रमाणपत्र सन्देशमा समावेश छैन।';
$labels['sig_malformed'] = 'S/MIME संरचना बिग्रिएको छ।';
$labels['sig_notverifiable'] = 'हस्ताक्षर गरिएको भाग प्रमाणित गर्न सकिएन (अन्य सामग्रीभित्र राखिएको)।';
$labels['sig_toomany'] = 'यो सन्देशमा अत्यधिक हस्ताक्षरहरू छन्; यो हस्ताक्षर प्रमाणित गरिएन।';
$labels['sig_multiplesigners'] = 'सन्देशमा $count वटा हस्ताक्षर छन्; यहाँ पहिलो हस्ताक्षर मात्र मूल्याङ्कन गरिएको छ।';
$labels['enc_weakcipher'] = 'सामग्री पुरानो भइसकेको एल्गोरिदम $cipher द्वारा इन्क्रिप्ट गरिएको थियो।';
$labels['sig_forbiddendigest'] = 'हस्ताक्षरले असुरक्षित डाइजेस्ट एल्गोरिदम $digest प्रयोग गर्छ र यो हस्ताक्षर स्वीकार गरिँदैन।';
$labels['sig_weakdigest'] = 'हस्ताक्षरले पुरानो शैलीको डाइजेस्ट एल्गोरिदम $digest प्रयोग गर्छ।';
$labels['sig_digestunverified'] = 'हस्ताक्षर एल्गोरिदमलाई कन्फिगर गरिएको नीतिअनुसार जाँच गर्न सकिएन।';
$labels['sig_partial'] = 'यो सन्देशको एउटा भागमा मात्र हस्ताक्षर गरिएको छ; अन्य भागहरू सुरक्षित छैनन्।';
$labels['sig_canonicalized'] = 'सन्देश प्रसारणका क्रममा पङ्क्तिहरूको अन्त्य जनाउने वर्णहरू रूपान्तरण गरिएका थिए (S/MIME को क्यानोनिकल रूपअनुसार स्वीकार गरिएको)।';
$labels['chain_trusted'] = 'विश्वसनीय CA ($issuer) ले जारी गरेको प्रमाणपत्र।';
$labels['chain_untrusted'] = 'यस सर्भरले जारीकर्ता ($issuer) लाई विश्वास गर्दैन।';
$labels['chain_incomplete'] = 'प्रमाणपत्र शृङ्खला बनाउन सकिँदैन (जारीकर्ता $issuer अज्ञात)।';
$labels['chain_expiredpath'] = 'शृङ्खलाको एउटा प्रमाणपत्रको म्याद सकिएको छ।';
$labels['chain_notyetpath'] = 'शृङ्खलाको एउटा प्रमाणपत्र अझै मान्य छैन।';
$labels['chain_badpurpose'] = 'प्रमाणपत्र शृङ्खला ई-मेल सुरक्षाका लागि मान्य छैन।';
$labels['chain_notruststore'] = 'कुनै CA विश्वास भण्डार कन्फिगर गरिएको छैन - शृङ्खला जाँच गरिएन।';
$labels['cert_expired'] = 'प्रमाणपत्रको म्याद $date मा सकियो।';
$labels['cert_expired_signedwhilevalid'] = 'प्रमाणपत्रको म्याद $date मा सकियो (हस्ताक्षरकर्ताले दाबी गरेको हस्ताक्षर समय: $signed, जुन बेला यो मान्य थियो)।';
$labels['cert_notyetvalid'] = 'प्रमाणपत्र $date अघि मान्य छैन।';
$labels['cert_badpurpose'] = 'प्रमाणपत्रले ई-मेल हस्ताक्षरको अनुमति दिँदैन (कुञ्जी प्रयोग / विस्तारित कुञ्जी प्रयोग)।';
$labels['cert_smallkey'] = 'प्रमाणपत्रले कमजोर $bits-बिटको RSA कुञ्जी प्रयोग गर्छ।';
$labels['identity_match'] = 'प्रेषकको ठेगाना प्रमाणपत्र ($email) सँग मेल खान्छ।';
$labels['identity_senderonly'] = 'प्रेषक (From) ठेगाना प्रमाणपत्र ($email) सँग मेल खाँदैन; Sender हेडर मात्र मेल खान्छ।';
$labels['identity_mismatch'] = 'प्रमाणपत्र ($email) प्रेषकको ठेगाना ($from) सँग मेल खाँदैन।';
$labels['identity_noemail'] = 'प्रमाणपत्रमा कुनै ई-मेल ठेगाना छैन: प्रेषकको पुष्टि गर्न सकिँदैन।';
$labels['identity_nofrom'] = 'प्रेषकको ठेगाना निर्धारण गर्न सकिएन।';
$labels['identity_legacyemail'] = 'ई-मेल ठेगाना प्रमाणपत्रको धारक (Subject) भित्रको पुरानो शैलीको emailAddress फिल्डबाट लिइएको हो।';
$labels['revocation_good'] = 'रद्दीकरण स्थिति: रद्द गरिएको छैन (CRL जाँच गरियो)।';
$labels['revocation_revoked'] = 'रद्दीकरण स्थिति: रद्द गरिएको छ (मिति: $date, कारण: $reason)।';
$labels['revocation_unknown'] = 'रद्दीकरण स्थिति: अज्ञात (जाँच गर्न सकिएन)।';
$labels['revocation_notchecked'] = 'रद्दीकरण स्थिति: जाँच गरिएको छैन।';
$labels['enc_decrypted'] = 'डिक्रिप्ट गरियो ($cipher)।';
$labels['enc_notsigned'] = 'सन्देशमा हस्ताक्षर गरिएको छैन: प्रेषकको पहिचान प्रमाणित गर्न सकिँदैन।';
$labels['enc_unauthenticated'] = 'इन्क्रिप्सनले अखण्डताको सुरक्षा गर्दैन र कुनै मान्य हस्ताक्षर पनि छैन: सामग्री परिवर्तन गरिएको हुन सक्छ।';
$labels['enc_notdecrypted'] = 'फरवार्ड गरिएको वा मिश्रित सामग्रीभित्रका इन्क्रिप्ट गरिएका भागहरू स्वचालित रूपमा डिक्रिप्ट गरिँदैनन्।';

$messages = [];
$messages['schemamissing'] = 'MIME Shield पूर्ण रूपमा स्थापना गरिएको छैन (डाटाबेस स्किमा छैन)। कृपया आफ्नो प्रशासकलाई सम्पर्क गर्नुहोस्।';
$messages['protectionunavailable'] = 'यो सन्देशका लागि S/MIME सुरक्षा आवश्यक छ, तर MIME Shield उपलब्ध छैन (डाटाबेस स्किमा छैन वा पुरानो छ)। सन्देश पठाइएन। कृपया आफ्नो प्रशासकलाई सम्पर्क गर्नुहोस्।';
$messages['ratelimited'] = 'अत्यधिक प्रयासहरू भए। कृपया केही मिनेट पर्खेर फेरि प्रयास गर्नुहोस्।';
$messages['keystoreunavailable'] = 'यस सर्भरमा S/MIME कुञ्जी भण्डार कन्फिगर गरिएको छैन (मास्टर कुञ्जी छैन)। कृपया आफ्नो प्रशासकलाई सम्पर्क गर्नुहोस्।';
$messages['keystorecorrupt'] = 'भण्डारण गरिएको एउटा निजी कुञ्जी अनलक गर्न सकिएन (अखण्डता जाँच असफल भयो)। कृपया आफ्नो प्रशासकलाई सम्पर्क गर्नुहोस्।';
$messages['internalerror'] = 'S/MIME कार्य असफल भयो। सन्देश पठाइएन।';
$messages['tempdirunavailable'] = 'S/MIME उपलब्ध छैन: सर्भरको अस्थायी डाइरेक्टरी प्रयोग गर्न सकिँदैन। सन्देश पठाइएन र प्रशोधन पनि गरिएन। कृपया आफ्नो प्रशासकलाई अस्थायी डाइरेक्टरी ठीक गर्न अनुरोध गर्नुहोस्।';
$messages['dberror'] = 'डाटाबेस त्रुटि।';
$messages['notfound'] = 'वस्तु भेटिएन।';
$messages['notloggedin'] = 'सत्रको समय सकियो।';
$messages['invalidrequest'] = 'अमान्य अनुरोध।';
$messages['keyimported'] = 'प्रमाणपत्र र निजी कुञ्जी आयात गरियो।';
$messages['keyimportedbound'] = 'प्रमाणपत्र र निजी कुञ्जी आयात गरियो। प्रमाणपत्रलाई मेल खाने पहिचानमा स्वचालित रूपमा तोकियो।';
$messages['keyimportedboundmulti'] = 'प्रमाणपत्र र निजी कुञ्जी आयात गरियो। प्रमाणपत्रलाई मेल खाने पहिचानहरूमा स्वचालित रूपमा तोकियो।';
$messages['keydeleted'] = 'प्रमाणपत्र र निजी कुञ्जी मेटाइयो।';
$messages['keyexists'] = 'यो प्रमाणपत्र पहिले नै आयात गरिसकिएको छ।';
$messages['certimported'] = 'प्रमाणपत्र आयात गरियो।';
$messages['certimporteduntrusted'] = 'प्रमाणपत्र भण्डारण गरियो, तर यस सर्भरले यसको जारीकर्तालाई विश्वास गर्दैन।';
$messages['certupdated'] = 'प्रमाणपत्र शृङ्खला अद्यावधिक गरियो।';
$messages['certdeleted'] = 'प्रमाणपत्र मेटाइयो।';
$messages['certexists'] = 'यो प्रमाणपत्र पहिले नै भण्डारण गरिएको छ।';
$messages['certsaved'] = 'प्रेषकको प्रमाणपत्र जोगाइयो।';
$messages['bindingssaved'] = 'पहिचानहरूमा प्रमाणपत्र तोकिएको विवरण जोगाइयो।';
$messages['preferredsaved'] = 'जोगाइयो।';
$messages['fingerprintchanged'] = 'चेतावनी: यो ठेगानाका लागि तपाईंसँग पहिले नै फरक प्रमाणपत्र छ। प्रमाणपत्रको फिंगरप्रिन्ट परिवर्तन भएको छ। भण्डारण गर्नुअघि नयाँ प्रमाणपत्र साँच्चै तपाईंसँग पत्राचार गर्ने व्यक्तिकै हो भनी सुनिश्चित गर्नुहोस्।';
$messages['badpassword'] = 'प्रमाणपत्र फाइलको प्रवेश शब्द गलत छ।';
$messages['p12legacy'] = 'यो PKCS#12 फाइलले पुरानो भइसकेको इन्क्रिप्सन एल्गोरिदम (RC2, Windows को "TripleDES-SHA1" निर्यातमा सामान्य) प्रयोग गर्छ, जुन समर्थित छैन। प्रमाणपत्रलाई "AES256-SHA256" इन्क्रिप्सनसहित फेरि निर्यात गर्नुहोस् (Windows प्रमाणपत्र निर्यात विजार्ड) वा यसलाई रूपान्तरण गर्नुहोस्: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'यो फाइल मान्य PKCS#12 फाइल होइन।';
$messages['p12nokey'] = 'फाइलमा कुनै निजी कुञ्जी छैन।';
$messages['importnocert'] = 'फाइलमा निजी कुञ्जीका लागि कुनै प्रमाणपत्र छैन।';
$messages['keymismatch'] = 'प्रमाणपत्र निजी कुञ्जीसँग मेल खाँदैन।';
$messages['keyinvalid'] = 'निजी कुञ्जी पढ्न सकिएन।';
$messages['keytooweak'] = 'निजी कुञ्जी धेरै कमजोर छ ($bits बिट)।';
$messages['keyunsupported'] = 'असमर्थित कुञ्जी प्रकार।';
$messages['certinvalid'] = 'प्रमाणपत्र पढ्न सकिएन।';
$messages['certnoemail'] = 'प्रमाणपत्रमा कुनै ई-मेल ठेगाना छैन।';
$messages['certnoentity'] = 'फाइलमा CA प्रमाणपत्रहरू मात्र छन्। CA प्रमाणपत्रहरू आयात गर्ने अधिकार प्रशासकलाई मात्र छ।';
$messages['certnotsmime'] = 'प्रमाणपत्र S/MIME का लागि प्रयोगयोग्य छैन।';
$messages['publiccontainskey'] = 'फाइलमा निजी कुञ्जी छ। आफ्नै प्रमाणपत्र आयात गर्न "S/MIME प्रमाणपत्रहरू" प्रयोग गर्नुहोस्।';
$messages['importempty'] = 'कुनै फाइल अपलोड गरिएन।';
$messages['importtoolarge'] = 'फाइल धेरै ठूलो छ।';
$messages['importtoomany'] = 'फाइलमा अत्यधिक प्रमाणपत्रहरू छन्।';
$messages['importbadtype'] = 'असमर्थित फाइल प्रकार।';
$messages['toomanykeys'] = 'प्रमाणपत्रहरूको अधिकतम संख्या ($max) पुगिसक्यो।';
$messages['toomanycerts'] = 'सम्पर्क प्रमाणपत्रहरूको अधिकतम संख्या ($max) पुगिसक्यो।';
$messages['warn_cannotsign'] = 'यो प्रमाणपत्र हस्ताक्षरका लागि प्रयोग गर्न सकिँदैन।';
$messages['warn_cannotencrypt'] = 'यो प्रमाणपत्र इन्क्रिप्सनका लागि प्रयोग गर्न सकिँदैन।';
$messages['warn_expired'] = 'यो प्रमाणपत्रको म्याद सकिएको छ। पुराना सन्देशहरू डिक्रिप्ट गर्न यसलाई राखिएको छ, तर यसलाई हस्ताक्षरका लागि प्रयोग गर्न सकिँदैन।';
$messages['warn_notyetvalid'] = 'यो प्रमाणपत्र अझै मान्य छैन।';
$messages['warn_noemail'] = 'यो प्रमाणपत्रमा कुनै ई-मेल ठेगाना छैन र यसलाई कुनै पहिचानमा तोक्न सकिँदैन।';
$messages['savecertrefused'] = 'प्रेषकसँग मेल खाने मान्य हस्ताक्षर भएको सन्देशबाट मात्र प्रमाणपत्र जोगाउन सकिन्छ।';
// sending
$messages['signnocert'] = 'पहिचान $email मा कुनै S/MIME प्रमाणपत्र तोकिएको छैन। सन्देश पठाइएन।';
$messages['signaddressmismatch'] = 'S/MIME प्रमाणपत्रले ठेगाना $email समेट्दैन। सन्देश पठाइएन।';
$messages['signcertexpired'] = 'तपाईंको S/MIME प्रमाणपत्रको म्याद $date मा सकियो। सन्देश पठाइएन।';
$messages['signcertnotyet'] = 'तपाईंको S/MIME प्रमाणपत्र $date अघि मान्य छैन। सन्देश पठाइएन।';
$messages['signcertusage'] = 'तपाईंको प्रमाणपत्र हस्ताक्षरका लागि प्रयोग गर्न सकिँदैन। सन्देश पठाइएन।';
$messages['signnoidentity'] = 'S/MIME का लागि तपाईंको कुनै एउटा पहिचानबाट पठाउनु आवश्यक छ। सन्देश पठाइएन।';
$messages['fromidentitymismatch'] = 'प्रेषक (From) ठेगाना चयन गरिएको पहिचानसँग मेल खाँदैन। सन्देश पठाइएन।';
$messages['signfailed'] = 'हस्ताक्षर गर्न असफल भयो। सन्देश पठाइएन।';
$messages['encryptfailed'] = 'इन्क्रिप्सन असफल भयो। सन्देश पठाइएन।';
$messages['encryptmissingcerts'] = 'यिनका लागि कुनै मान्य प्रमाणपत्र छैन: $emails। सन्देश पठाइएको छैन।';
$messages['encryptnoself'] = 'गुप्त बोधार्थ (Bcc) प्रापकहरूलाई मात्र पठाइने इन्क्रिप्ट गरिएको सन्देशका लागि तपाईंको आफ्नै इन्क्रिप्सन प्रमाणपत्र आवश्यक छ। सन्देश पठाइएन।';
$messages['norecipients'] = 'कुनै प्रापक छैन।';
$messages['toomanyrecipients'] = 'S/MIME इन्क्रिप्सनका लागि अत्यधिक प्रापकहरू छन् (अधिकतम $max)।';
$messages['messagetoolarge'] = 'सन्देश S/MIME प्रशोधनका लागि धेरै ठूलो छ।';
$messages['draftnoselfcert'] = 'ड्राफ्ट इन्क्रिप्ट गरेर जोगाउन सकिएन: यो पहिचानका लागि तपाईंसँग आफ्नै इन्क्रिप्सन प्रमाणपत्र छैन। "S/MIME इन्क्रिप्ट गर्नुहोस्" बन्द गर्नुहोस् वा आफ्नो प्रमाणपत्र आयात गर्नुहोस्।';
$messages['signingdisabled'] = 'प्रशासकले S/MIME हस्ताक्षर असक्षम गर्नुभएको छ।';
$messages['encryptiondisabled'] = 'प्रशासकले S/MIME इन्क्रिप्सन असक्षम गर्नुभएको छ।';
$messages['decryptedplaintext'] = 'यो सन्देशमा इन्क्रिप्ट गरिएको सन्देशको सामग्री छ, त्यसैले यसलाई इन्क्रिप्ट गरेर मात्र पठाउनु (र जोगाउनु) पर्छ।';
$labels['decryptedreplywarning'] = 'यो सन्देशमा डिक्रिप्ट गरिएको सामग्री समावेश छ। इन्क्रिप्सनले मात्र यसको मूल प्रेषकको प्रमाणीकरण गर्दैन। इन्क्रिप्ट गरिएको जवाफमा पनि, उद्धृत वा फरवार्ड गरिएको सामग्री साझा गर्नुअघि मूल हस्ताक्षर र सबै प्रापकहरू प्रमाणित गर्नुहोस्।';
$messages['conflictotherplugin'] = 'सन्देश पहिले नै अर्को इन्क्रिप्सन प्लगइनले प्रशोधन गरिसकेको छ। सन्देश पठाइएन।';
$messages['bccsendfailed'] = 'छुट्टै इन्क्रिप्ट गरिएको गुप्त बोधार्थ (Bcc) प्रतिलिपि पठाउन असफल भयो। सन्देश अन्य प्रापकहरूलाई पठाइएन, तर असफलताअघि पठाइएका गुप्त बोधार्थ प्रतिलिपिहरू पहिले नै पुगिसकेका हुन सक्छन् - फेरि पठाउनुअघि जाँच गर्नुहोस्।';
$messages['bccmainsendfailed'] = 'छुट्टै इन्क्रिप्ट गरिएका गुप्त बोधार्थ (Bcc) प्रतिलिपिहरू पठाइए, तर अन्य प्रापकहरूलाई पठाउन असफल भयो। गुप्त बोधार्थ प्रापकहरूलाई सन्देश फेरि नपठाउनुहोस् - उनीहरूसँग यो पहिले नै छ।';
// decrypt / verify
$messages['decrypt_nokey'] = 'तपाईंका कुनै पनि निजी कुञ्जीले यो सन्देश डिक्रिप्ट गर्न सक्दैन।';
$messages['decrypt_nokeys'] = 'यस सर्भरमा तपाईंको कुनै S/MIME निजी कुञ्जी छैन। आफ्नो प्रमाणपत्र आयात गर्नुहोस् (व्यक्तिगत रोजाईहरु > S/MIME प्रमाणपत्रहरू)।';
$messages['decrypt_failed'] = 'डिक्रिप्सन असफल भयो।';
$messages['unsupportedalgorithm'] = 'सन्देशले असमर्थित (वा असक्षम गरिएको पुरानो शैलीको) एल्गोरिदम प्रयोग गर्छ।';
$messages['unsupportedcompressed'] = 'कम्प्रेस गरिएको S/MIME सामग्री समर्थित छैन।';
$messages['malformed'] = 'S/MIME संरचना बिग्रिएको छ।';
$messages['revocationunavailable'] = 'रद्दीकरण जानकारी उपलब्ध छैन।';
