<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Sinhala localization (si_LK)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME සහතික';
$labels['mykeystitle'] = 'ඔබගේ S/MIME සහතික සහ පුද්ගලික යතුරු';
$labels['contactcerts'] = 'S/MIME සබඳතා';
$labels['contactcertstitle'] = 'ඔබ සමඟ ලිපි හුවමාරු කරන්නන්ගේ පොදු S/MIME සහතික';
$labels['importtitle'] = 'සහතිකයක් ආනයනය කරන්න';
$labels['importkey'] = 'පුද්ගලික යතුර සමඟ සහතිකය ආනයනය කරන්න';
$labels['importcert'] = 'පොදු සහතිකය ආනයනය කරන්න';
$labels['importkeyintro'] = 'ඔබගේ සහතිකය සහ පුද්ගලික යතුර අඩංගු PKCS#12 ගොනුවක් (.p12/.pfx) හෝ PEM ගොනුවක් උඩුගත කරන්න.';
$labels['importcertintro'] = 'ඔබ සමඟ ලිපි හුවමාරු කරන්නෙකුගේ පොදු සහතිකය උඩුගත කරන්න (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'සහතික ගොනුව';
$labels['certfile'] = 'සහතික ගොනුව';
$labels['p12password'] = 'ගොනුවේ මුරපදය';
$labels['passwordnotstored'] = 'මුරපදය භාවිත කරන්නේ දැන් ගොනුව විවෘත කිරීමට පමණි. එය කිසිවිටෙකත් ගබඩා නොකෙරේ.';
$labels['maxsize'] = 'ගොනුවේ උපරිම ප්‍රමාණය: $size';
$labels['import'] = 'ආනයනය කරන්න';
$labels['keyprops'] = 'සහතිකයේ විස්තර';
$labels['certprops'] = 'සහතිකයේ විස්තර';
$labels['keystorednotice'] = 'ඔබගේ පුද්ගලික යතුර සේවාදායකයේ සංකේතනය කළ ආකාරයෙන් ගබඩා කර ඇති අතර, පණිවිඩ අත්සන් කිරීමට සහ විසංකේතනය කිරීමට සේවාදායකය මත පමණක් භාවිත වේ. එය කිසිවිටෙකත් ඔබගේ අතිරික්සුවට නොයවන අතර අපනයනය කළ නොහැක.';
$labels['exportpublic'] = 'පොදු සහතිකය බාගත කරන්න';
$labels['deletekey'] = 'සහතිකය සහ පුද්ගලික යතුර මකන්න';
$labels['deletecert'] = 'සහතිකය මකන්න';
$labels['signidentities'] = 'මෙම අනන්‍යතාවලින් යවන පණිවිඩ අත්සන් කිරීමට භාවිත කරන්න';
$labels['signidentitieshint'] = 'තෝරාගත හැක්කේ විද්‍යුත් තැපැල් ලිපිනය මෙම සහතිකයේ අඩංගු අනන්‍යතා පමණි.';
$labels['savebindings'] = 'සුරකින්න';
$labels['unsavedchanges'] = 'වෙනස්කම් තවම සුරැකී නැත.';
$labels['unsavedhint'] = 'සැකසුම නිවැරදි නම්, "සුරකින්න" ක්ලික් කරන්න.';
$labels['bind_notusable'] = '(සහතිකය කල් ඉකුත් වී ඇත, තවම වලංගු නැත හෝ අත්සන් කිරීමට භාවිත කළ නොහැක)';
$labels['bind_wrongaddress'] = '(ලිපිනය සහතිකයේ නැත)';
$labels['preferredcert'] = 'සංකේතනය සඳහා භාවිත වන සහතිකය';
$labels['makepreferred'] = 'මෙම සහතිකය භාවිත කරන්න';
$labels['certsforaddress'] = 'මෙම ලිපිනය සඳහා සහතික $nක් ගබඩා කර ඇත';
$labels['nokeys'] = 'තවම කිසිදු සහතිකයක් ආනයනය කර නැත';
$labels['nocerts'] = 'තවම කිසිදු සබඳතා සහතිකයක් ගබඩා කර නැත';
$labels['error'] = 'දෝෂය';
$labels['replacetitle'] = 'සහතිකය වෙනස් වීම';
$labels['replacebutton'] = 'නව සහතිකය ගබඩා කරන්න';
$labels['oldfingerprint'] = 'ගබඩා කළ සහතිකය (SHA-256)';
$labels['newfingerprint'] = 'නව සහතිකය (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'පෙරනිමියෙන් සියලු පණිවිඩ S/MIME මගින් අත්සන් කරන්න';
$labels['prefencryptdefault'] = 'පෙරනිමියෙන් සියලු පණිවිඩ S/MIME මගින් සංකේතනය කරන්න';

// certificate fields
$labels['subject'] = 'හිමිකරු (Subject)';
$labels['issuer'] = 'නිකුත්කරු';
$labels['emailaddress'] = 'විද්‍යුත් තැපැල් ලිපිනය';
$labels['serial'] = 'අනු අංකය';
$labels['fingerprint'] = 'SHA-256 ඇඟිලි සලකුණ';
$labels['validfrom'] = 'වලංගු කාලයේ ආරම්භය';
$labels['validuntil'] = 'වලංගු කාලයේ අවසානය';
$labels['keyusage'] = 'යතුරු භාවිතය';
$labels['extkeyusage'] = 'විස්තීර්ණ යතුරු භාවිතය';
$labels['keyalgorithm'] = 'යතුරු ඇල්ගොරිතමය';
$labels['signaturealg'] = 'අත්සන් ඇල්ගොරිතමය';
$labels['chainstatus'] = 'දාමයේ තත්ත්වය';
$labels['chain'] = 'සහතික දාමය';
$labels['usage'] = 'භාවිත කළ හැකි කාර්යයන්';
$labels['usage_sign'] = 'අත්සන් කිරීම';
$labels['usage_encrypt'] = 'සංකේතනය';
$labels['trust'] = 'විශ්වාසය';
$labels['source'] = 'මූලාශ්‍රය';
$labels['added'] = 'එක් කළ දිනය';
$labels['digest'] = 'සාරාංශ (digest) ඇල්ගොරිතමය';
$labels['signingtime'] = 'අත්සන් කළ වේලාව (අත්සන්කරු කියා සිටින පරිදි)';
$labels['notrestricted'] = 'සීමා කර නැත';
$labels['legacyemailshort'] = 'පැරණි: Subject හි emailAddress පමණි';
$labels['certdetails'] = 'සහතිකයේ විස්තර';
$labels['savesendercert'] = 'යවන්නාගේ සහතිකය S/MIME සබඳතාවලට සුරකින්න';

$labels['badge_valid'] = 'වලංගුයි';
$labels['badge_expired'] = 'කල් ඉකුත්';
$labels['badge_notyet'] = 'තවම වලංගු නැත';
$labels['badge_signing'] = 'අත්සන් කිරීම';
$labels['badge_preferred'] = 'ප්‍රමුඛ';
$labels['trust_verified'] = 'දාමය තහවුරු කර ඇත';
$labels['trust_untrusted'] = 'විශ්වාස නොකළ නිකුත්කරු';
$labels['trust_observed'] = 'නිරීක්ෂණය කර ඇත (තහවුරු කර නැත)';
$labels['source_import'] = 'ඔබ විසින් ආනයනය කරන ලදී';
$labels['source_message'] = 'අත්සන් කළ පණිවිඩයකින් සුරකින ලදී';

$labels['chainstatus_trusted'] = 'විශ්වාසනීය (සකසා ඇති විශ්වාස නැංගුරමක් දක්වා දාමය ඇත)';
$labels['chainstatus_untrusted_root'] = 'විශ්වාස නොකළ මූල සහතිකය';
$labels['chainstatus_incomplete'] = 'දාමය අසම්පූර්ණයි (නිකුත්කරු හඳුනාගෙන නැත)';
$labels['chainstatus_expired'] = 'දාමයේ සහතිකයක් කල් ඉකුත් වී ඇත';
$labels['chainstatus_not_yet_valid'] = 'දාමයේ සහතිකයක් තවම වලංගු නැත';
$labels['chainstatus_bad_purpose'] = 'දාමය S/MIME සඳහා වලංගු නැත';
$labels['chainstatus_no_trust_store'] = 'විශ්වාස ගබඩාවක් සකසා නැත';
$labels['chainwarn_untrusted_root'] = 'මෙම සහතිකය නිකුත් කර ඇත්තේ මෙම සේවාදායකය විශ්වාස නොකරන සහතික අධිකාරියක් (CA) විසිනි.';
$labels['chainwarn_incomplete'] = 'මෙම සහතිකයේ නිකුත්කරු හඳුනාගෙන නැති බැවින් දාමය ගොඩනැගිය නොහැක.';
$labels['chainwarn_expired'] = 'දාමයේ සහතිකයක් කල් ඉකුත් වී ඇත.';
$labels['chainwarn_not_yet_valid'] = 'දාමයේ සහතිකයක් තවම වලංගු නැත.';
$labels['chainwarn_bad_purpose'] = 'සහතික දාමය විද්‍යුත් තැපැල් ආරක්ෂාව සඳහා වලංගු නැත.';
$labels['chainwarn_no_trust_store'] = 'මෙම සේවාදායකයේ CA විශ්වාස ගබඩාවක් සකසා නැත; සහතික තහවුරු කළ නොහැක.';

// compose
$labels['smimeoptions'] = 'S/MIME විකල්ප';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME අත්සන් කිරීම';
$labels['encrypt'] = 'S/MIME සංකේතනය';
$labels['status'] = 'S/MIME තත්ත්වය';
$labels['nocertificate'] = 'මෙම අනන්‍යතාව සඳහා සහතිකයක් නැත';
$labels['id_nocert'] = 'මෙම අනන්‍යතාව සඳහා සහතිකයක් නැත';
$labels['id_mismatch'] = 'සහතිකයේ මෙම ලිපිනය අඩංගු නැත';
$labels['id_expired'] = 'සහතිකය $date දින කල් ඉකුත් විය';
$labels['id_notyet'] = 'සහතිකය $date දිනට පෙර වලංගු නැත';
$labels['id_usage'] = 'සහතිකය අත්සන් කිරීමට භාවිත කළ නොහැක';
$labels['expiresat'] = '$date දක්වා වලංගුයි';
$labels['certvalid'] = 'සහතිකය වලංගුයි';
$labels['signingcert'] = 'සහතිකය:';
$labels['recipientsstatus'] = 'ලබන්නන්ගේ සහතික:';
$labels['recipient_ok'] = 'සහතිකය ඇත';
$labels['recipient_untrusted'] = 'සහතිකය ඇත, නිකුත්කරු විශ්වාස නොකෙරේ';
$labels['recipient_missing'] = 'සහතිකයක් නැත';
$labels['recipient_expired'] = 'සහතිකය කල් ඉකුත් වී ඇත';
$labels['recipient_invalid'] = 'සහතිකය භාවිත කළ නොහැක';
$labels['recipient_checking'] = 'පරීක්ෂා කරමින්...';
$labels['recipient_revocationunknown'] = 'සහතිකය ඇත, අහෝසි කිරීමේ තත්ත්වය පරීක්ෂා කළ නොහැකි විය';
$labels['missingtitle'] = 'ලබන්නන්ගේ සහතික නොමැත';
$labels['missingintro'] = 'මෙම ලබන්නන් සඳහා පණිවිඩය සංකේතනය කළ නොහැක:';
$labels['sendwithoutencrypt'] = 'පණිවිඩය යවා නොමැත. ඔබට "අවලංගු කරන්න" තෝරා, දැනට නැති සහතික ආනයනය කළ හැක. නැතහොත් "සංකේතනයකින් තොරව යවන්න" තෝරා, පණිවිඩය දැනුවත්වම සංකේතනයකින් තොරව යැවිය හැක.';
$labels['encryptlocked'] = 'පරිපාලකයා විසින් සංකේතනය අනිවාර්ය කර ඇත: පණිවිඩය යැවිය හැක්කේ සංකේතනය කර පමණි.';
$labels['decryptedwarning'] = 'උපුටා දැක්වූ හෝ ඉදිරියට යවන අන්තර්ගතය සංකේතනය කළ පණිවිඩයකින් ලැබුණකි: සංකේතනයකින් තොරව යැවීමෙන් එය සරල පෙළින් හෙළි වේ.';
$labels['sendunencrypted'] = 'සංකේතනයකින් තොරව යවන්න';
$labels['cancel'] = 'අවලංගු කරන්න';
$labels['bccwarning'] = 'සංකේතනය කළ පණිවිඩය හරහා අනෙක් ලබන්නන්ට Bcc ලබන්නන් හඳුනාගත හැකි වනු ඇත.';
$labels['forceencryptwarning'] = 'මුල් පණිවිඩය සංකේතනය කර තිබුණි. සංකේතනයකින් තොරව යැවීමෙන් උපුටා දැක්වූ අන්තර්ගතය හෙළි වේ.';
$labels['signdisabledidentity'] = 'තෝරාගත් අනන්‍යතාවට භාවිත කළ හැකි S/MIME සහතිකයක් නැත - අත්සන් කිරීම අබල කරන ලදී.';
$labels['enigmaconflict'] = 'PGP (Enigma) සහ S/MIME එකම පණිවිඩය සඳහා භාවිත කළ නොහැක.';
$labels['confirmdeletekey'] = 'මෙම සහතිකය සහ එහි පුද්ගලික යතුර යන දෙකම මකන්නද? මෙම සහතිකය සඳහා සංකේතනය කළ පණිවිඩ (පැරණි පණිවිඩ ද ඇතුළුව) තවදුරටත් විසංකේතනය කළ නොහැක. මෙය ආපසු හැරවිය නොහැක.';
$labels['confirmdeletecert'] = 'මෙම සබඳතා සහතිකය මකන්නද?';
$labels['confirmreplace'] = 'මෙම ලිපිනය සඳහා ඔබ සතුව දැනටමත් වෙනත් සහතිකයක් ඇත. නව සහතිකය ගබඩා කර මෙතැන් සිට එය භාවිත කරන්නද?';
$labels['fingerprintold'] = 'ගබඩා කළ සහතිකය (SHA-256):';
$labels['fingerprintnew'] = 'නව සහතිකය (SHA-256):';
$labels['confirmuntrusted'] = 'මෙම සහතිකය නිකුත් කර ඇත්තේ විශ්වාසනීය සහතික අධිකාරියක් විසින් නොවේ. එය ගබඩා කිරීමට පෙර එහි ඇඟිලි සලකුණ යවන්නා සමඟ සසඳා බලන්න (උදා: දුරකථනයෙන්): මෙම ලිපිනයට යවන පණිවිඩ මෙම සහතිකය සඳහා සංකේතනය කෙරේ.';
$labels['saving'] = 'සුරකිමින්...';
$labels['loading'] = 'පූරණය කරමින්...';
$labels['importkey'] = 'පුද්ගලික යතුර සමඟ සහතිකය ආනයනය කරන්න';
$labels['importcert'] = 'පොදු සහතිකය ආනයනය කරන්න';

// message view status
$labels['severity_ok'] = 'හරි';
$labels['severity_warning'] = 'අවවාදය';
$labels['severity_error'] = 'දෝෂය';
$labels['badge_ok'] = 'S/MIME: අත්සන තහවුරු කර ඇත (විස්තර පහතින්)';
$labels['badge_ok_enc'] = 'S/MIME: විසංකේතනය කර ඇත, අත්සන තහවුරු කර ඇත (විස්තර පහතින්)';
$labels['badge_warning'] = 'S/MIME: පහත විස්තර පරීක්ෂා කරන්න';
$labels['badge_error'] = 'S/MIME: ගැටලුවක් - පහත විස්තර බලන්න';
$labels['badge_partial'] = 'S/MIME: මෙම පණිවිඩයේ කොටසක් පමණක් ආරක්ෂිතයි';
$labels['badge_none'] = 'S/MIME මගින් අත්සන් කර නැත';
$labels['status_sig_ok'] = 'S/MIME අත්සන වලංගුයි. සහතිකය විශ්වාසනීයයි. යවන්නාගේ ලිපිනය ගැලපේ.';
$labels['badge_norevocation'] = 'S/MIME: අත්සන තහවුරු කර ඇත; අහෝසි කිරීම පරීක්ෂා කර නැත';
$labels['status_sig_norevocation'] = 'S/MIME අත්සන වලංගුයි. සහතිකය විශ්වාසනීයයි. යවන්නාගේ ලිපිනය ගැලපේ. සහතිකය අහෝසි කර ඇත්දැයි පරීක්ෂා කළේ නැත.';
$labels['status_sig_norevocation_enc'] = 'සංකේතනය කළ පණිවිඩය. S/MIME අත්සන වලංගුයි, සහතිකය විශ්වාසනීයයි, යවන්නාගේ ලිපිනය ගැලපේ. සහතිකය අහෝසි කර ඇත්දැයි පරීක්ෂා කළේ නැත.';
$labels['status_sig_ok_enc'] = 'සංකේතනය කළ පණිවිඩය. S/MIME අත්සන වලංගුයි, සහතිකය විශ්වාසනීයයි, යවන්නාගේ ලිපිනය ගැලපේ.';
$labels['status_sig_untrusted'] = 'අත්සන ගුප්ත ලේඛනමය වශයෙන් වලංගුයි, නමුත් සහතික දාමය විශ්වාසනීය බව තහවුරු කළ නොහැක.';
$labels['status_sig_untrusted_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන ගුප්ත ලේඛනමය වශයෙන් වලංගුයි, නමුත් සහතික දාමය විශ්වාසනීය බව තහවුරු කළ නොහැක.';
$labels['status_sig_expired'] = 'අත්සන වලංගුයි, නමුත් සහතිකය කල් ඉකුත් වී ඇත.';
$labels['status_sig_expired_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන වලංගුයි, නමුත් සහතිකය කල් ඉකුත් වී ඇත.';
$labels['status_sig_notyet'] = 'අත්සන වලංගුයි, නමුත් සහතිකය තවම වලංගු නැත.';
$labels['status_sig_notyet_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන වලංගුයි, නමුත් සහතිකය තවම වලංගු නැත.';
$labels['status_sig_warning'] = 'අත්සන ගුප්ත ලේඛනමය වශයෙන් වලංගුයි, අවවාද සහිතයි.';
$labels['status_sig_warning_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන ගුප්ත ලේඛනමය වශයෙන් වලංගුයි, අවවාද සහිතයි.';
$labels['status_sig_invalid'] = 'S/MIME අත්සන අවලංගුයි හෝ පණිවිඩය වෙනස් කර ඇත.';
$labels['status_sig_invalid_enc'] = 'සංකේතනය කළ පණිවිඩය. S/MIME අත්සන අවලංගුයි හෝ පණිවිඩය වෙනස් කර ඇත.';
$labels['status_sig_mismatch'] = 'අත්සන් කිරීමේ සහතිකය යවන්නාගේ ලිපිනයට නොගැලපේ.';
$labels['status_sig_mismatch_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන් කිරීමේ සහතිකය යවන්නාගේ ලිපිනයට නොගැලපේ.';
$labels['status_sig_revoked'] = 'අත්සන් කිරීමේ සහතිකය අහෝසි කර ඇත.';
$labels['status_sig_revoked_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන් කිරීමේ සහතිකය අහෝසි කර ඇත.';
$labels['status_sig_badcert'] = 'අත්සන් කිරීමේ සහතිකය විද්‍යුත් තැපැල් අත්සන් සඳහා වලංගු නැත.';
$labels['status_sig_badcert_enc'] = 'සංකේතනය කළ පණිවිඩය. අත්සන් කිරීමේ සහතිකය විද්‍යුත් තැපැල් අත්සන් සඳහා වලංගු නැත.';
$labels['status_encrypted'] = 'මෙම පණිවිඩය S/MIME මගින් සංකේතනය කර තිබූ අතර එය විසංකේතනය කර ඇත.';
$labels['status_decrypt_failed'] = 'මෙම පණිවිඩය S/MIME මගින් සංකේතනය කර ඇති අතර එය විසංකේතනය කළ නොහැකි විය.';
$labels['status_encrypted_nested'] = 'මෙම පණිවිඩයේ විසංකේතනය නොකළ සංකේතිත කොටසක් අඩංගුය.';

$labels['sig_cryptovalid'] = 'අත්සන ගුප්ත ලේඛනමය වශයෙන් වලංගුයි (අන්තර්ගතය වෙනස් වී නැත).';
$labels['sig_modified'] = 'අත්සන අන්තර්ගතයට නොගැලපේ: අත්සන් කිරීමෙන් පසු පණිවිඩය වෙනස් කර ඇත.';
$labels['sig_unsupported'] = 'අත්සන සහාය නොදක්වන ඇල්ගොරිතමයක් භාවිත කරයි.';
$labels['sig_nosigner'] = 'අත්සන්කරුගේ සහතිකය පණිවිඩයේ ඇතුළත් කර නැත.';
$labels['sig_malformed'] = 'S/MIME සැකැස්ම හානි වී ඇත.';
$labels['sig_notverifiable'] = 'අත්සන් කළ කොටස තහවුරු කළ නොහැකි විය (වෙනත් අන්තර්ගතයක් තුළ කාවැදී ඇත).';
$labels['sig_toomany'] = 'මෙම පණිවිඩයේ අත්සන් ඕනෑවට වඩා ඇත; මෙම අත්සන තහවුරු කළේ නැත.';
$labels['sig_multiplesigners'] = 'පණිවිඩයේ අත්සන් $countක් ඇත; මෙහි ඇගයෙන්නේ පළමු අත්සන පමණි.';
$labels['enc_weakcipher'] = 'අන්තර්ගතය සංකේතනය කර ඇත්තේ යල් පැන ගිය $cipher ඇල්ගොරිතමයෙනි.';
$labels['sig_forbiddendigest'] = 'අනාරක්ෂිත $digest සාරාංශ ඇල්ගොරිතමය භාවිත කර ඇති බැවින් අත්සන පිළිගනු නොලැබේ.';
$labels['sig_weakdigest'] = 'අත්සන පැරණි $digest සාරාංශ ඇල්ගොරිතමය භාවිත කරයි.';
$labels['sig_digestunverified'] = 'අත්සන් ඇල්ගොරිතමය සකසා ඇති නියමයන්ට අනුකූලදැයි පරීක්ෂා කළ නොහැකි විය.';
$labels['sig_partial'] = 'මෙම පණිවිඩයේ කොටසක් පමණක් අත්සන් කර ඇත; අනෙක් කොටස් ආරක්ෂිත නැත.';
$labels['sig_canonicalized'] = 'පණිවිඩය සම්ප්‍රේෂණය කිරීමේදී එහි පේළි අවසානය දක්වන අක්ෂර පරිවර්තනය කර ඇත (S/MIME සම්මත ආකෘතියට අනුව මෙය පිළිගැනේ).';
$labels['chain_trusted'] = 'විශ්වාසනීය සහතික අධිකාරියක් ($issuer) විසින් නිකුත් කළ සහතිකය.';
$labels['chain_untrusted'] = 'නිකුත්කරු ($issuer) මෙම සේවාදායකය විසින් විශ්වාස නොකෙරේ.';
$labels['chain_incomplete'] = 'සහතික දාමය ගොඩනැගිය නොහැක (නිකුත්කරු $issuer හඳුනාගෙන නැත).';
$labels['chain_expiredpath'] = 'දාමයේ සහතිකයක් කල් ඉකුත් වී ඇත.';
$labels['chain_notyetpath'] = 'දාමයේ සහතිකයක් තවම වලංගු නැත.';
$labels['chain_badpurpose'] = 'සහතික දාමය විද්‍යුත් තැපැල් ආරක්ෂාව සඳහා වලංගු නැත.';
$labels['chain_notruststore'] = 'CA විශ්වාස ගබඩාවක් සකසා නැත - දාමය පරීක්ෂා කළේ නැත.';
$labels['cert_expired'] = 'සහතිකය $date දින කල් ඉකුත් විය.';
$labels['cert_expired_signedwhilevalid'] = 'සහතිකය $date දින කල් ඉකුත් විය (අත්සන්කරු කියා සිටින අත්සන් කළ වේලාව: $signed; එම වේලාවේ සහතිකය වලංගු විය).';
$labels['cert_notyetvalid'] = 'සහතිකය $date දිනට පෙර වලංගු නැත.';
$labels['cert_badpurpose'] = 'සහතිකය විද්‍යුත් තැපැල් අත්සන් සඳහා ඉඩ නොදේ (යතුරු භාවිතය / විස්තීර්ණ යතුරු භාවිතය).';
$labels['cert_smallkey'] = 'සහතිකය බිට් $bitsක දුර්වල RSA යතුරක් භාවිත කරයි.';
$labels['identity_match'] = 'යවන්නාගේ ලිපිනය සහතිකයට ගැලපේ ($email).';
$labels['identity_senderonly'] = 'From ලිපිනය සහතිකයට ($email) නොගැලපේ; ගැලපෙන්නේ Sender ශීර්ෂය පමණි.';
$labels['identity_mismatch'] = 'සහතිකය ($email) යවන්නාගේ ලිපිනයට ($from) නොගැලපේ.';
$labels['identity_noemail'] = 'සහතිකයේ විද්‍යුත් තැපැල් ලිපිනයක් නැත: යවන්නා තහවුරු කළ නොහැක.';
$labels['identity_nofrom'] = 'යවන්නාගේ ලිපිනය නිර්ණය කළ නොහැකි විය.';
$labels['identity_legacyemail'] = 'විද්‍යුත් තැපැල් ලිපිනය ලබාගෙන ඇත්තේ Subject හි පැරණි emailAddress ගුණාංගයෙනි.';
$labels['revocation_good'] = 'අහෝසි කිරීමේ තත්ත්වය: අහෝසි කර නැත (CRL පරීක්ෂා කරන ලදී).';
$labels['revocation_revoked'] = 'අහෝසි කිරීමේ තත්ත්වය: අහෝසි කර ඇත (දිනය: $date, හේතුව: $reason).';
$labels['revocation_unknown'] = 'අහෝසි කිරීමේ තත්ත්වය: නොදනී (පරීක්ෂා කළ නොහැකි විය).';
$labels['revocation_notchecked'] = 'අහෝසි කිරීමේ තත්ත්වය: පරීක්ෂා කළේ නැත.';
$labels['enc_decrypted'] = 'විසංකේතනය කරන ලදී ($cipher).';
$labels['enc_notsigned'] = 'පණිවිඩය අත්සන් කර නැත: යවන්නා තහවුරු කළ නොහැක.';
$labels['enc_unauthenticated'] = 'සංකේතනය අඛණ්ඩතාව ආරක්ෂා නොකරන අතර වලංගු අත්සනක් ද නැත: අන්තර්ගතය වෙනස් කර තිබිය හැක.';
$labels['enc_notdecrypted'] = 'ඉදිරියට යැවූ හෝ විවිධ කොටස් සහිත අන්තර්ගතය තුළ ඇති සංකේතිත කොටස් ස්වයංක්‍රීයව විසංකේතනය නොකෙරේ.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield සම්පූර්ණයෙන් ස්ථාපනය කර නැත (දත්ත ගබඩා සැලැස්ම නොමැත). කරුණාකර ඔබගේ පරිපාලකයා අමතන්න.';
$messages['protectionunavailable'] = 'මෙම පණිවිඩය සඳහා S/MIME ආරක්ෂාව අනිවාර්ය වේ, නමුත් MIME Shield ලබාගත නොහැක (දත්ත ගබඩා සැලැස්ම නොමැත හෝ යල් පැන ගොස් ඇත). පණිවිඩය යැවූයේ නැත. කරුණාකර ඔබගේ පරිපාලකයා අමතන්න.';
$messages['ratelimited'] = 'උත්සාහ කළ වාර ගණන සීමාව ඉක්මවා ඇත. කරුණාකර මිනිත්තු කිහිපයක් රැඳී සිට නැවත උත්සාහ කරන්න.';
$messages['keystoreunavailable'] = 'S/MIME යතුරු ගබඩාව මෙම සේවාදායකයේ සකසා නැත (ප්‍රධාන යතුර නොමැත). කරුණාකර ඔබගේ පරිපාලකයා අමතන්න.';
$messages['keystorecorrupt'] = 'ගබඩා කළ පුද්ගලික යතුරක් අගුළු ඇරිය නොහැකි විය (අඛණ්ඩතා පරීක්ෂාව අසාර්ථකයි). කරුණාකර ඔබගේ පරිපාලකයා අමතන්න.';
$messages['internalerror'] = 'S/MIME මෙහෙයුම අසාර්ථක විය. පණිවිඩය යැවූයේ නැත.';
$messages['tempdirunavailable'] = 'S/MIME ලබාගත නොහැක: සේවාදායකයේ තාවකාලික නාමාවලිය භාවිත කළ නොහැක. පණිවිඩය යැවීම හෝ සැකසීම සිදු නොවීය. කරුණාකර තාවකාලික නාමාවලිය නිවැරදි කරන ලෙස ඔබගේ පරිපාලකයාගෙන් ඉල්ලන්න.';
$messages['dberror'] = 'දත්ත ගබඩා දෝෂය.';
$messages['notfound'] = 'අයිතමය හමු නොවීය.';
$messages['notloggedin'] = 'වාරය කල් ඉකුත් වී ඇත.';
$messages['invalidrequest'] = 'අවලංගු ඉල්ලීමකි.';
$messages['keyimported'] = 'සහතිකය සහ පුද්ගලික යතුර ආනයනය කරන ලදී.';
$messages['keyimportedbound'] = 'සහතිකය සහ පුද්ගලික යතුර ආනයනය කරන ලදී. සහතිකය ගැලපෙන අනන්‍යතාවට ස්වයංක්‍රීයව පවරන ලදී.';
$messages['keyimportedboundmulti'] = 'සහතිකය සහ පුද්ගලික යතුර ආනයනය කරන ලදී. සහතිකය ගැලපෙන අනන්‍යතාවලට ස්වයංක්‍රීයව පවරන ලදී.';
$messages['keydeleted'] = 'සහතිකය සහ පුද්ගලික යතුර මකා දමන ලදී.';
$messages['keyexists'] = 'මෙම සහතිකය දැනටමත් ආනයනය කර ඇත.';
$messages['certimported'] = 'සහතිකය ආනයනය කරන ලදී.';
$messages['certimporteduntrusted'] = 'සහතිකය ගබඩා කරන ලදී, නමුත් එහි නිකුත්කරු මෙම සේවාදායකය විසින් විශ්වාස නොකෙරේ.';
$messages['certupdated'] = 'සහතික දාමය යාවත්කාලීන කරන ලදී.';
$messages['certdeleted'] = 'සහතිකය මකා දමන ලදී.';
$messages['certexists'] = 'මෙම සහතිකය දැනටමත් ගබඩා කර ඇත.';
$messages['certsaved'] = 'යවන්නාගේ සහතිකය සුරකින ලදී.';
$messages['bindingssaved'] = 'අනන්‍යතාවලට සහතිකය පැවරීම සුරකින ලදී.';
$messages['preferredsaved'] = 'සුරකින ලදී.';
$messages['fingerprintchanged'] = 'අවවාදයයි: මෙම ලිපිනය සඳහා ඔබ සතුව දැනටමත් වෙනත් සහතිකයක් ඇත. සහතිකයේ ඇඟිලි සලකුණ වෙනස් වී ඇත. නව සහතිකය ගබඩා කිරීමට පෙර එය සැබවින්ම ඔබ සමඟ ලිපි හුවමාරු කරන්නාට අයත් බව තහවුරු කරගන්න.';
$messages['badpassword'] = 'සහතික ගොනුව සඳහා වැරදි මුරපදයකි.';
$messages['p12legacy'] = 'මෙම PKCS#12 ගොනුව සහාය නොදක්වන යල් පැන ගිය සංකේතන ඇල්ගොරිතමයක් (RC2, Windows "TripleDES-SHA1" අපනයනයට පොදු) භාවිත කරයි. "AES256-SHA256" සංකේතනය සමඟ සහතිකය නැවත අපනයනය කරන්න (Windows සහතික අපනයන විශාරද) හෝ එය පරිවර්තනය කරන්න: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'ගොනුව වලංගු PKCS#12 ගොනුවක් නොවේ.';
$messages['p12nokey'] = 'ගොනුවේ පුද්ගලික යතුරක් අඩංගු නැත.';
$messages['importnocert'] = 'ගොනුවේ පුද්ගලික යතුර සඳහා සහතිකයක් අඩංගු නැත.';
$messages['keymismatch'] = 'සහතිකය පුද්ගලික යතුරට නොගැලපේ.';
$messages['keyinvalid'] = 'පුද්ගලික යතුර කියවිය නොහැකි විය.';
$messages['keytooweak'] = 'පුද්ගලික යතුර ඉතා දුර්වලයි (බිට් $bits).';
$messages['keyunsupported'] = 'සහාය නොදක්වන යතුරු වර්ගයකි.';
$messages['certinvalid'] = 'සහතිකය කියවිය නොහැකි විය.';
$messages['certnoemail'] = 'සහතිකයේ විද්‍යුත් තැපැල් ලිපිනයක් අඩංගු නැත.';
$messages['certnoentity'] = 'ගොනුවේ ඇත්තේ CA සහතික පමණි. CA සහතික ආනයනය කිරීම පරිපාලකයාට පමණක් වෙන් කර ඇත.';
$messages['certnotsmime'] = 'සහතිකය S/MIME සඳහා භාවිත කළ නොහැක.';
$messages['publiccontainskey'] = 'ගොනුවේ පුද්ගලික යතුරක් අඩංගුය. ඔබගේම සහතිකය ආනයනය කිරීමට "S/MIME සහතික" භාවිත කරන්න.';
$messages['importempty'] = 'කිසිදු ගොනුවක් උඩුගත කර නැත.';
$messages['importtoolarge'] = 'ගොනුව ඉතා විශාලයි.';
$messages['importtoomany'] = 'ගොනුවේ සහතික ඕනෑවට වඩා අඩංගුය.';
$messages['importbadtype'] = 'සහාය නොදක්වන ගොනු වර්ගයකි.';
$messages['toomanykeys'] = 'සහතිකවල උපරිම ගණනට ($max) ළඟා විය.';
$messages['toomanycerts'] = 'සබඳතා සහතිකවල උපරිම ගණනට ($max) ළඟා විය.';
$messages['warn_cannotsign'] = 'මෙම සහතිකය අත්සන් කිරීමට භාවිත කළ නොහැක.';
$messages['warn_cannotencrypt'] = 'මෙම සහතිකය සංකේතනය සඳහා භාවිත කළ නොහැක.';
$messages['warn_expired'] = 'මෙම සහතිකය කල් ඉකුත් වී ඇත. පැරණි පණිවිඩ විසංකේතනය කිරීමට එය තබා ඇත, නමුත් අත්සන් කිරීමට භාවිත කළ නොහැක.';
$messages['warn_notyetvalid'] = 'මෙම සහතිකය තවම වලංගු නැත.';
$messages['warn_noemail'] = 'මෙම සහතිකයේ විද්‍යුත් තැපැල් ලිපිනයක් අඩංගු නැති අතර එය අනන්‍යතාවකට පැවරිය නොහැක.';
$messages['savecertrefused'] = 'සහතිකය සුරැකිය හැක්කේ යවන්නාට ගැලපෙන වලංගු අත්සනක් සහිත පණිවිඩයකින් පමණි.';
// sending
$messages['signnocert'] = '$email අනන්‍යතාවට S/MIME සහතිකයක් පවරා නැත. පණිවිඩය යැවූයේ නැත.';
$messages['signaddressmismatch'] = 'S/MIME සහතිකය $email ලිපිනය ආවරණය නොකරයි. පණිවිඩය යැවූයේ නැත.';
$messages['signcertexpired'] = 'ඔබගේ S/MIME සහතිකය $date දින කල් ඉකුත් විය. පණිවිඩය යැවූයේ නැත.';
$messages['signcertnotyet'] = 'ඔබගේ S/MIME සහතිකය $date දිනට පෙර වලංගු නැත. පණිවිඩය යැවූයේ නැත.';
$messages['signcertusage'] = 'ඔබගේ සහතිකය අත්සන් කිරීමට භාවිත කළ නොහැක. පණිවිඩය යැවූයේ නැත.';
$messages['signnoidentity'] = 'S/MIME සඳහා ඔබගේ අනන්‍යතාවලින් එකකින් යැවීම අනිවාර්ය වේ. පණිවිඩය යැවූයේ නැත.';
$messages['fromidentitymismatch'] = 'From ලිපිනය තෝරාගත් අනන්‍යතාවට නොගැලපේ. පණිවිඩය යැවූයේ නැත.';
$messages['signfailed'] = 'අත්සන් කිරීම අසාර්ථක විය. පණිවිඩය යැවූයේ නැත.';
$messages['encryptfailed'] = 'සංකේතනය අසාර්ථක විය. පණිවිඩය යැවූයේ නැත.';
$messages['encryptmissingcerts'] = 'මෙම ලබන්නන් සඳහා වලංගු සහතිකයක් නැත: $emails. පණිවිඩය යැවූයේ නැත!';
$messages['encryptnoself'] = 'Bcc ලබන්නන්ට පමණක් යවන සංකේතිත පණිවිඩයක් සඳහා ඔබගේම සංකේතන සහතිකයක් අනිවාර්ය වේ. පණිවිඩය යැවූයේ නැත.';
$messages['norecipients'] = 'ලබන්නන් නැත.';
$messages['toomanyrecipients'] = 'ලබන්නන් ගණන S/MIME සංකේතනය සඳහා අවසර දී ඇති උපරිමය ($max) ඉක්මවා ඇත.';
$messages['messagetoolarge'] = 'S/MIME සැකසීම සඳහා පණිවිඩය ඉතා විශාලයි.';
$messages['draftnoselfcert'] = 'කටු සටහන සංකේතනය කර සුරැකිය නොහැකි විය: මෙම අනන්‍යතාව සඳහා ඔබට ඔබගේම සංකේතන සහතිකයක් නැත. "S/MIME සංකේතනය" අබල කරන්න හෝ ඔබගේ සහතිකය ආනයනය කරන්න.';
$messages['signingdisabled'] = 'S/MIME අත්සන් කිරීම පරිපාලකයා විසින් අබල කර ඇත.';
$messages['encryptiondisabled'] = 'S/MIME සංකේතනය පරිපාලකයා විසින් අබල කර ඇත.';
$messages['decryptedplaintext'] = 'මෙම පණිවිඩයේ සංකේතිත පණිවිඩයක අන්තර්ගතය අඩංගු බැවින් එය සංකේතනය කර යැවිය (සහ සුරැකිය) යුතුය.';
$labels['decryptedreplywarning'] = 'මෙම පණිවිඩයේ විසංකේතනය කළ අන්තර්ගතය ඇතුළත් වේ. සංකේතනය පමණක් එහි මුල් යවන්නා කවුදැයි තහවුරු නොකරයි. උපුටා දැක්වූ හෝ ඉදිරියට යවන අන්තර්ගතය බෙදා ගැනීමට පෙර, සංකේතිත පිළිතුරක වුවද, මුල් අත්සන සහ සියලු ලබන්නන් තහවුරු කරගන්න.';
$messages['conflictotherplugin'] = 'පණිවිඩය දැනටමත් වෙනත් සංකේතන ප්ලගිනයක් මගින් සැකසීමට ලක් කර ඇත. පණිවිඩය යැවූයේ නැත.';
$messages['bccsendfailed'] = 'වෙන වෙනම සංකේතනය කළ Bcc පිටපතක් බෙදා හැරීම අසාර්ථක විය. පණිවිඩය අනෙක් ලබන්නන්ට යැවූයේ නැත, නමුත් අසාර්ථක වීමට පෙර බෙදා හරින ලද Bcc පිටපත් දැනටමත් ලැබී තිබිය හැක - නැවත යැවීමට පෙර පරීක්ෂා කරන්න.';
$messages['bccmainsendfailed'] = 'වෙන වෙනම සංකේතනය කළ Bcc පිටපත් බෙදා හරින ලදී, නමුත් අනෙක් ලබන්නන්ට යැවීම අසාර්ථක විය. Bcc ලබන්නන්ට පණිවිඩය නැවත නොයවන්න - ඔවුන්ට එය දැනටමත් ලැබී ඇත.';
// decrypt / verify
$messages['decrypt_nokey'] = 'ඔබගේ කිසිදු පුද්ගලික යතුරකට මෙම පණිවිඩය විසංකේතනය කළ නොහැක.';
$messages['decrypt_nokeys'] = 'මෙම සේවාදායකයේ ඔබට S/MIME පුද්ගලික යතුරක් නැත. ඔබගේ සහතිකය ආනයනය කරන්න (සැකසුම් > S/MIME සහතික).';
$messages['decrypt_failed'] = 'විසංකේතනය අසාර්ථක විය.';
$messages['unsupportedalgorithm'] = 'පණිවිඩය සහාය නොදක්වන (හෝ අබල කළ පැරණි) ඇල්ගොරිතමයක් භාවිත කරයි.';
$messages['unsupportedcompressed'] = 'සම්පීඩිත S/MIME අන්තර්ගතයට සහාය නොදක්වයි.';
$messages['malformed'] = 'S/MIME සැකැස්ම හානි වී ඇත.';
$messages['revocationunavailable'] = 'අහෝසි කිරීමේ තොරතුරු ලබාගත නොහැක.';
