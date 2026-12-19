<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Kurdish (Sorani) localization (ku_IQ)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'بڕوانامەکانی S/MIME';
$labels['mykeystitle'] = 'بڕوانامەکانی S/MIME و کلیلە تایبەتەکانت';
$labels['contactcerts'] = 'پەیوەندییەکانی S/MIME';
$labels['contactcertstitle'] = 'بڕوانامە گشتییەکانی S/MIME بۆ پەیوەندییەکانت';
$labels['importtitle'] = 'هاوردەکردنی بڕوانامەیەک';
$labels['importkey'] = 'هاوردەکردنی بڕوانامە لەگەڵ کلیلی تایبەت';
$labels['importcert'] = 'هاوردەکردنی بڕوانامەی گشتی';
$labels['importkeyintro'] = 'پەڕگەیەکی PKCS#12 (.p12/.pfx) یان پەڕگەیەکی PEM بار بکە کە بڕوانامەکەت و کلیلە تایبەتەکەتی تێدایە.';
$labels['importcertintro'] = 'بڕوانامەی گشتیی یەکێک لە پەیوەندییەکانت بار بکە (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'پەڕگەی بڕوانامە';
$labels['certfile'] = 'پەڕگەی بڕوانامە';
$labels['p12password'] = 'تێپەڕەوشەی پەڕگە';
$labels['passwordnotstored'] = 'تێپەڕەوشەکە تەنها بۆ کردنەوەی پەڕگەکە لەم کاتەدا بەکاردێت. هەرگیز هەڵناگیرێت.';
$labels['maxsize'] = 'زۆرترین قەبارەی پەڕگە: $size';
$labels['import'] = 'هاوردەکردن';
$labels['keyprops'] = 'وردەکارییەکانی بڕوانامە';
$labels['certprops'] = 'وردەکارییەکانی بڕوانامە';
$labels['keystorednotice'] = 'کلیلە تایبەتەکەت بە شفرەکراوی لەسەر ڕاژەکار هەڵگیراوە و تەنها لەسەر ڕاژەکار بۆ واژۆکردن و لابردنی شفرەی پەیامەکان بەکاردێت. هەرگیز بۆ وێبگەڕەکەت نانێردرێت و ناتوانرێت هەناردە بکرێت.';
$labels['exportpublic'] = 'داگرتنی بڕوانامەی گشتی';
$labels['deletekey'] = 'سڕینەوەی بڕوانامە و کلیلی تایبەت';
$labels['deletecert'] = 'سڕینەوەی بڕوانامە';
$labels['signidentities'] = 'بەکارهێنان بۆ واژۆکردنی پەیامەکانی ئەم ناسنامانە';
$labels['signidentitieshint'] = 'تەنها ئەو ناسنامانە دەتوانرێت هەڵبژێردرێن کە ناونیشانی ئیمەیڵەکەیان لەم بڕوانامەیەدا هەیە.';
$labels['savebindings'] = 'پاشەکەوتکردن';
$labels['unsavedchanges'] = 'گۆڕانکارییەکان هێشتا پاشەکەوت نەکراون.';
$labels['unsavedhint'] = 'ئەگەر ڕێکخستنەکە دروستە، کرتە لە «پاشەکەوتکردن» بکە.';
$labels['bind_notusable'] = '(بڕوانامە بەسەرچووە، هێشتا کارا نییە یان بۆ واژۆکردن بەکارنایەت)';
$labels['bind_wrongaddress'] = '(ناونیشان لە بڕوانامەدا نییە)';
$labels['preferredcert'] = 'بڕوانامەی بەکارهاتوو بۆ شفرەکردن';
$labels['makepreferred'] = 'ئەم بڕوانامەیە بەکاربهێنە';
$labels['certsforaddress'] = '$n بڕوانامە بۆ ئەم ناونیشانە هەڵگیراون';
$labels['nokeys'] = 'هێشتا هیچ بڕوانامەیەک هاوردە نەکراوە';
$labels['nocerts'] = 'هێشتا هیچ بڕوانامەیەکی پەیوەندی هەڵنەگیراوە';
$labels['error'] = 'هەڵە';
$labels['replacetitle'] = 'گۆڕانی بڕوانامە';
$labels['replacebutton'] = 'هەڵگرتنی بڕوانامەی نوێ';
$labels['oldfingerprint'] = 'بڕوانامەی هەڵگیراو (SHA-256)';
$labels['newfingerprint'] = 'بڕوانامەی نوێ (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'بە شێوەی بنەڕەتی هەموو پەیامەکان بە S/MIME واژۆ بکە';
$labels['prefencryptdefault'] = 'بە شێوەی بنەڕەتی هەموو پەیامەکان بە S/MIME شفرە بکە';

// certificate fields
$labels['subject'] = 'خاوەن';
$labels['issuer'] = 'دەرکەر';
$labels['emailaddress'] = 'ناونیشانی ئیمەیڵ';
$labels['serial'] = 'ژمارەی زنجیرەیی';
$labels['fingerprint'] = 'پەنجەمۆری SHA-256';
$labels['validfrom'] = 'کارایە لە';
$labels['validuntil'] = 'کارایە تا';
$labels['keyusage'] = 'بەکارهێنانی کلیل';
$labels['extkeyusage'] = 'بەکارهێنانی فراوانکراوی کلیل';
$labels['keyalgorithm'] = 'ئەلگۆریتمی کلیل';
$labels['signaturealg'] = 'ئەلگۆریتمی واژۆ';
$labels['chainstatus'] = 'دۆخی زنجیرە';
$labels['chain'] = 'زنجیرەی بڕوانامە';
$labels['usage'] = 'بەکاردێت بۆ';
$labels['usage_sign'] = 'واژۆکردن';
$labels['usage_encrypt'] = 'شفرەکردن';
$labels['trust'] = 'متمانە';
$labels['source'] = 'سەرچاوە';
$labels['added'] = 'زیادکرا';
$labels['digest'] = 'ئەلگۆریتمی هاش';
$labels['signingtime'] = 'کاتی واژۆکردن (بەپێی ئیدیعای واژۆکەر)';
$labels['notrestricted'] = 'سنووردار نەکراوە';
$labels['legacyemailshort'] = 'کۆن: تەنها emailAddress لە خانەی خاوەن';
$labels['certdetails'] = 'وردەکارییەکانی بڕوانامە';
$labels['savesendercert'] = 'بڕوانامەی نێردەر لە پەیوەندییەکانی S/MIME پاشەکەوت بکە';

$labels['badge_valid'] = 'کارا';
$labels['badge_expired'] = 'بەسەرچووە';
$labels['badge_notyet'] = 'هێشتا کارا نییە';
$labels['badge_signing'] = 'واژۆکردن';
$labels['badge_preferred'] = 'هەڵبژێردراو';
$labels['trust_verified'] = 'زنجیرە پشتڕاستکراوەتەوە';
$labels['trust_untrusted'] = 'دەرکەری متمانەپێنەکراو';
$labels['trust_observed'] = 'بینراو (پشتڕاستنەکراوە)';
$labels['source_import'] = 'لەلایەن تۆوە هاوردە کراوە';
$labels['source_message'] = 'لە پەیامێکی واژۆکراوەوە پاشەکەوت کراوە';

$labels['chainstatus_trusted'] = 'متمانەپێکراو (زنجیرە دەگاتە لەنگەرێکی متمانەی ڕێکخراو)';
$labels['chainstatus_untrusted_root'] = 'بڕوانامەی ڕەگی متمانەپێنەکراو';
$labels['chainstatus_incomplete'] = 'زنجیرە ناتەواوە (دەرکەر نەناسراوە)';
$labels['chainstatus_expired'] = 'بڕوانامەیەک لە زنجیرەکەدا بەسەرچووە';
$labels['chainstatus_not_yet_valid'] = 'بڕوانامەیەک لە زنجیرەکەدا هێشتا کارا نییە';
$labels['chainstatus_bad_purpose'] = 'زنجیرە بۆ S/MIME دروست نییە';
$labels['chainstatus_no_trust_store'] = 'هیچ کۆگایەکی متمانە ڕێکنەخراوە';
$labels['chainwarn_untrusted_root'] = 'بڕوانامەکە لەلایەن دەسەڵاتێکی بڕوانامەوە (CA) دەرکراوە کە ئەم ڕاژەکارە متمانەی پێ ناکات.';
$labels['chainwarn_incomplete'] = 'دەرکەری ئەم بڕوانامەیە نەناسراوە، زنجیرەکە ناتوانرێت دروست بکرێت.';
$labels['chainwarn_expired'] = 'بڕوانامەیەک لە زنجیرەکەدا بەسەرچووە.';
$labels['chainwarn_not_yet_valid'] = 'بڕوانامەیەک لە زنجیرەکەدا هێشتا کارا نییە.';
$labels['chainwarn_bad_purpose'] = 'زنجیرەی بڕوانامە بۆ پاراستنی ئیمەیڵ دروست نییە.';
$labels['chainwarn_no_trust_store'] = 'هیچ کۆگایەکی متمانەی CA لەسەر ئەم ڕاژەکارە ڕێکنەخراوە؛ بڕوانامەکان ناتوانرێت پشتڕاست بکرێنەوە.';

// compose
$labels['smimeoptions'] = 'هەڵبژاردەکانی S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'واژۆکردن بە S/MIME';
$labels['encrypt'] = 'شفرەکردن بە S/MIME';
$labels['status'] = 'دۆخی S/MIME';
$labels['nocertificate'] = 'هیچ بڕوانامەیەک بۆ ئەم ناسنامەیە نییە';
$labels['id_nocert'] = 'هیچ بڕوانامەیەک بۆ ئەم ناسنامەیە نییە';
$labels['id_mismatch'] = 'بڕوانامەکە ئەم ناونیشانەی تێدا نییە';
$labels['id_expired'] = 'بڕوانامە لە $date بەسەرچووە';
$labels['id_notyet'] = 'بڕوانامە پێش $date کارا نییە';
$labels['id_usage'] = 'بڕوانامە بۆ واژۆکردن بەکارنایەت';
$labels['expiresat'] = 'کارایە تا $date';
$labels['certvalid'] = 'بڕوانامە کارایە';
$labels['signingcert'] = 'بڕوانامە:';
$labels['recipientsstatus'] = 'بڕوانامەکانی وەرگران:';
$labels['recipient_ok'] = 'بڕوانامە بەردەستە';
$labels['recipient_untrusted'] = 'بڕوانامە بەردەستە، دەرکەر متمانەپێکراو نییە';
$labels['recipient_missing'] = 'بڕوانامە نییە';
$labels['recipient_expired'] = 'بڕوانامە بەسەرچووە';
$labels['recipient_invalid'] = 'بڕوانامە بەکارنایەت';
$labels['recipient_checking'] = 'پشکنین...';
$labels['recipient_revocationunknown'] = 'بڕوانامە بەردەستە، دۆخی هەڵوەشاندنەوە نەتوانرا بپشکنرێت';
$labels['missingtitle'] = 'نەبوونی بڕوانامەی وەرگران';
$labels['missingintro'] = 'پەیامەکە ناتوانرێت بۆ ئەم وەرگرانە شفرە بکرێت:';
$labels['sendwithoutencrypt'] = 'پەیامەکە نەنێردراوە. دەتوانیت پاشگەز ببیتەوە و ئەو بڕوانامانەی بەردەست نین هاوردە بکەیت، یان بە ئاشکرا هەڵبژێریت کە پەیامەکە بێ شفرەکردن بنێریت.';
$labels['encryptlocked'] = 'شفرەکردن لەلایەن بەڕێوەبەرەوە پێویست کراوە: پەیامەکە تەنها بە شفرەکراوی دەتوانرێت بنێردرێت.';
$labels['decryptedwarning'] = 'ناوەڕۆکی لێوەرگیراو یان ئاڕاستەکراو لە پەیامێکی شفرەکراوەوە هاتووە: ناردنی بێ شفرەکردن ئەو ناوەڕۆکە بە دەقی ئاشکرا دەردەخات.';
$labels['sendunencrypted'] = 'ناردن بێ شفرەکردن';
$labels['cancel'] = 'پاشگەزبوونەوە';
$labels['bccwarning'] = 'وەرگرانی Bcc لە ڕێگەی پەیامە شفرەکراوەکەوە دەتوانرێت لەلایەن وەرگرەکانی ترەوە بناسرێنەوە.';
$labels['forceencryptwarning'] = 'پەیامە ڕەسەنەکە شفرەکراو بوو. ناردنی بێ شفرەکردن ناوەڕۆکی لێوەرگیراو ئاشکرا دەکات.';
$labels['signdisabledidentity'] = 'بۆ ناسنامەی هەڵبژێردراو هیچ بڕوانامەیەکی S/MIME نییە کە بۆ واژۆکردن بەکاربێت - واژۆکردن ناچالاک کرا.';
$labels['enigmaconflict'] = 'PGP (Enigma) و S/MIME ناتوانرێت بۆ هەمان پەیام بەکاربهێنرێن.';
$labels['confirmdeletekey'] = 'دەتەوێت ئەم بڕوانامەیە و هەروەها کلیلە تایبەتەکەشی بسڕیتەوە؟ ئەو پەیامانەی بۆ ئەم بڕوانامەیە شفرە کراون (پەیامە کۆنەکانیش) چیتر ناتوانرێت شفرەیان لاببرێت. ئەم کارە ناگەڕێندرێتەوە.';
$labels['confirmdeletecert'] = 'دەتەوێت ئەم بڕوانامەی پەیوەندییە بسڕیتەوە؟';
$labels['confirmreplace'] = 'پێشتر بڕوانامەیەکی جیاوازت بۆ ئەم ناونیشانە هەیە. بڕوانامە نوێیەکە هەڵبگیرێت و لە ئێستاوە بەکاربهێنرێت؟';
$labels['fingerprintold'] = 'بڕوانامەی هەڵگیراو (SHA-256):';
$labels['fingerprintnew'] = 'بڕوانامەی نوێ (SHA-256):';
$labels['confirmuntrusted'] = 'ئەم بڕوانامەیە لەلایەن دەسەڵاتێکی متمانەپێکراوی بڕوانامەوە دەرنەکراوە. پێش هەڵگرتنی، پەنجەمۆرەکەی لەگەڵ نێردەر بەراورد بکە (بۆ نموونە بە تەلەفۆن): ئەو پەیامانەی بۆ ئەم ناونیشانە دەنێردرێن بەم بڕوانامەیە شفرە دەکرێن.';
$labels['saving'] = 'پاشەکەوت دەکرێت...';
$labels['loading'] = 'بار دەکرێت...';
$labels['importkey'] = 'هاوردەکردنی بڕوانامە لەگەڵ کلیلی تایبەت';
$labels['importcert'] = 'هاوردەکردنی بڕوانامەی گشتی';

// message view status
$labels['severity_ok'] = 'باش';
$labels['severity_warning'] = 'ئاگاداری';
$labels['severity_error'] = 'هەڵە';
$labels['badge_ok'] = 'S/MIME: واژۆ پشتڕاستکرایەوە (وردەکاری لە خوارەوە)';
$labels['badge_ok_enc'] = 'S/MIME: شفرە لابرا، واژۆ پشتڕاستکرایەوە (وردەکاری لە خوارەوە)';
$labels['badge_warning'] = 'S/MIME: وردەکارییەکانی خوارەوە بپشکنە';
$labels['badge_error'] = 'S/MIME: کێشە - وردەکارییەکانی خوارەوە ببینە';
$labels['badge_partial'] = 'S/MIME: تەنها بەشێک لەم پەیامە پارێزراوە';
$labels['badge_none'] = 'بە S/MIME واژۆ نەکراوە';
$labels['status_sig_ok'] = 'واژۆی S/MIME دروستە. بڕوانامە متمانەپێکراوە. ناونیشانی نێردەر دەگونجێت.';
$labels['badge_norevocation'] = 'S/MIME: واژۆ پشتڕاستکرایەوە؛ هەڵوەشاندنەوە نەپشکنرا';
$labels['status_sig_norevocation'] = 'واژۆی S/MIME دروستە. بڕوانامە متمانەپێکراوە. ناونیشانی نێردەر دەگونجێت. هەڵوەشاندنەوەی بڕوانامە نەپشکنرا.';
$labels['status_sig_norevocation_enc'] = 'پەیامی شفرەکراو. واژۆی S/MIME دروستە، بڕوانامە متمانەپێکراوە، ناونیشانی نێردەر دەگونجێت. هەڵوەشاندنەوەی بڕوانامە نەپشکنرا.';
$labels['status_sig_ok_enc'] = 'پەیامی شفرەکراو. واژۆی S/MIME دروستە، بڕوانامە متمانەپێکراوە، ناونیشانی نێردەر دەگونجێت.';
$labels['status_sig_untrusted'] = 'واژۆ لە ڕووی کریپتۆگرافییەوە دروستە، بەڵام ناتوانرێت پشتڕاست بکرێتەوە کە زنجیرەی بڕوانامە متمانەپێکراوە.';
$labels['status_sig_untrusted_enc'] = 'پەیامی شفرەکراو. واژۆ لە ڕووی کریپتۆگرافییەوە دروستە، بەڵام ناتوانرێت پشتڕاست بکرێتەوە کە زنجیرەی بڕوانامە متمانەپێکراوە.';
$labels['status_sig_expired'] = 'واژۆ دروستە، بەڵام بڕوانامەکە بەسەرچووە.';
$labels['status_sig_expired_enc'] = 'پەیامی شفرەکراو. واژۆ دروستە، بەڵام بڕوانامەکە بەسەرچووە.';
$labels['status_sig_notyet'] = 'واژۆ دروستە، بەڵام بڕوانامەکە هێشتا کارا نییە.';
$labels['status_sig_notyet_enc'] = 'پەیامی شفرەکراو. واژۆ دروستە، بەڵام بڕوانامەکە هێشتا کارا نییە.';
$labels['status_sig_warning'] = 'واژۆ لە ڕووی کریپتۆگرافییەوە دروستە، بەڵام ئاگاداریش هەیە.';
$labels['status_sig_warning_enc'] = 'پەیامی شفرەکراو. واژۆ لە ڕووی کریپتۆگرافییەوە دروستە، بەڵام ئاگاداریش هەیە.';
$labels['status_sig_invalid'] = 'واژۆی S/MIME نادروستە یان پەیامەکە دەستکاری کراوە.';
$labels['status_sig_invalid_enc'] = 'پەیامی شفرەکراو. واژۆی S/MIME نادروستە یان پەیامەکە دەستکاری کراوە.';
$labels['status_sig_mismatch'] = 'بڕوانامەی واژۆکردن لەگەڵ ناونیشانی نێردەر ناگونجێت.';
$labels['status_sig_mismatch_enc'] = 'پەیامی شفرەکراو. بڕوانامەی واژۆکردن لەگەڵ ناونیشانی نێردەر ناگونجێت.';
$labels['status_sig_revoked'] = 'بڕوانامەی واژۆکردن هەڵوەشێنراوەتەوە.';
$labels['status_sig_revoked_enc'] = 'پەیامی شفرەکراو. بڕوانامەی واژۆکردن هەڵوەشێنراوەتەوە.';
$labels['status_sig_badcert'] = 'بڕوانامەی واژۆکردن بۆ واژۆی ئیمەیڵ دروست نییە.';
$labels['status_sig_badcert_enc'] = 'پەیامی شفرەکراو. بڕوانامەی واژۆکردن بۆ واژۆی ئیمەیڵ دروست نییە.';
$labels['status_encrypted'] = 'ئەم پەیامە بە S/MIME شفرە کرابوو و شفرەکەی لابراوە.';
$labels['status_decrypt_failed'] = 'ئەم پەیامە بە S/MIME شفرە کراوە و نەتوانرا شفرەکەی لاببرێت.';
$labels['status_encrypted_nested'] = 'ئەم پەیامە بەشێکی شفرەکراوی تێدایە کە شفرەکەی لانەبراوە.';

$labels['sig_cryptovalid'] = 'واژۆکە لە ڕووی کریپتۆگرافییەوە دروستە (ناوەڕۆک نەگۆڕاوە).';
$labels['sig_modified'] = 'واژۆکە لەگەڵ ناوەڕۆکەکە ناگونجێت: پەیامەکە دوای واژۆکردن دەستکاری کراوە.';
$labels['sig_unsupported'] = 'واژۆکە ئەلگۆریتمێکی پشتگیرینەکراو بەکاردەهێنێت.';
$labels['sig_nosigner'] = 'بڕوانامەی واژۆکەر لە پەیامەکەدا نییە.';
$labels['sig_malformed'] = 'پێکهاتەی S/MIME تێکچووە.';
$labels['sig_notverifiable'] = 'بەشە واژۆکراوەکە نەتوانرا پشتڕاست بکرێتەوە (لەناو ناوەڕۆکێکی تردا جێگیر کراوە).';
$labels['sig_toomany'] = 'ژمارەی واژۆکانی ئەم پەیامە لە سنووری ڕێگەپێدراو زیاترە؛ ئەم واژۆیە پشتڕاست نەکرایەوە.';
$labels['sig_multiplesigners'] = 'پەیامەکە $count واژۆی تێدایە؛ لێرەدا تەنها یەکەمیان هەڵدەسەنگێندرێت.';
$labels['enc_weakcipher'] = 'ئەلگۆریتمی شفرەکردنی ناوەڕۆکەکە $cipher کۆنە.';
$labels['sig_forbiddendigest'] = 'واژۆکە ئەلگۆریتمی هاشی نائەمنی $digest بەکاردەهێنێت و قبووڵ ناکرێت.';
$labels['sig_weakdigest'] = 'واژۆکە ئەلگۆریتمی هاشی کۆنی $digest بەکاردەهێنێت.';
$labels['sig_digestunverified'] = 'ئەلگۆریتمی واژۆ نەتوانرا بەرامبەر بە سیاسەتی ڕێکخراو بپشکنرێت.';
$labels['sig_partial'] = 'تەنها بەشێک لەم پەیامە واژۆ کراوە؛ بەشەکانی تر پارێزراو نین.';
$labels['sig_canonicalized'] = 'کۆتایی هێڵەکانی پەیامەکە لە کاتی گواستنەوەدا گۆڕدرا (بەپێی شێوەی ستانداردی S/MIME قبووڵ کراوە).';
$labels['chain_trusted'] = 'بڕوانامە لەلایەن دەسەڵاتێکی متمانەپێکراوی بڕوانامەوە ($issuer) دەرکراوە.';
$labels['chain_untrusted'] = 'دەرکەر ($issuer) لەلایەن ئەم ڕاژەکارەوە متمانەی پێ ناکرێت.';
$labels['chain_incomplete'] = 'زنجیرەی بڕوانامە ناتوانرێت دروست بکرێت، چونکە دەرکەر ($issuer) نەناسراوە.';
$labels['chain_expiredpath'] = 'بڕوانامەیەک لە زنجیرەکەدا بەسەرچووە.';
$labels['chain_notyetpath'] = 'بڕوانامەیەک لە زنجیرەکەدا هێشتا کارا نییە.';
$labels['chain_badpurpose'] = 'زنجیرەی بڕوانامە بۆ پاراستنی ئیمەیڵ دروست نییە.';
$labels['chain_notruststore'] = 'هیچ کۆگایەکی متمانەی CA ڕێکنەخراوە - زنجیرەکە نەپشکنرا.';
$labels['cert_expired'] = 'بڕوانامەکە لە $date بەسەرچووە.';
$labels['cert_expired_signedwhilevalid'] = 'بڕوانامەکە لە $date بەسەرچووە (کاتی واژۆکردن بەپێی ئیدیعای واژۆکەر: $signed، کە بڕوانامەکە هێشتا کارا بوو).';
$labels['cert_notyetvalid'] = 'بڕوانامەکە پێش $date کارا نییە.';
$labels['cert_badpurpose'] = 'بڕوانامەکە ڕێگە بە واژۆی ئیمەیڵ نادات (بەکارهێنانی کلیل / بەکارهێنانی فراوانکراوی کلیل).';
$labels['cert_smallkey'] = 'بڕوانامەکە کلیلێکی RSA بەکاردەهێنێت کە لاوازە ($bits بیت).';
$labels['identity_match'] = 'ناونیشانی نێردەر لەگەڵ بڕوانامەکە دەگونجێت ($email).';
$labels['identity_senderonly'] = 'ناونیشانی From لەگەڵ بڕوانامەکە ($email) ناگونجێت؛ تەنها سەرپەڕەی Sender دەگونجێت.';
$labels['identity_mismatch'] = 'بڕوانامەکە ($email) لەگەڵ ناونیشانی نێردەر ($from) ناگونجێت.';
$labels['identity_noemail'] = 'بڕوانامەکە هیچ ناونیشانێکی ئیمەیڵی تێدا نییە: نێردەر ناتوانرێت پشتڕاست بکرێتەوە.';
$labels['identity_nofrom'] = 'ناونیشانی نێردەر نەتوانرا دیاری بکرێت.';
$labels['identity_legacyemail'] = 'ناونیشانی ئیمەیڵەکە لە خانە کۆنەکەی emailAddress لە بەشی خاوەنی بڕوانامەوە وەرگیراوە.';
$labels['revocation_good'] = 'دۆخی هەڵوەشاندنەوە: هەڵنەوەشێنراوەتەوە (CRL پشکنرا).';
$labels['revocation_revoked'] = 'دۆخی هەڵوەشاندنەوە: لە $date هەڵوەشێنراوەتەوە ($reason).';
$labels['revocation_unknown'] = 'دۆخی هەڵوەشاندنەوە: نەناسراو (نەتوانرا بپشکنرێت).';
$labels['revocation_notchecked'] = 'دۆخی هەڵوەشاندنەوە: نەپشکنراوە.';
$labels['enc_decrypted'] = 'شفرە لابرا ($cipher).';
$labels['enc_notsigned'] = 'پەیامەکە واژۆ نەکراوە: نێردەر ناتوانرێت پشتڕاست بکرێتەوە.';
$labels['enc_unauthenticated'] = 'شفرەکردنەکە یەکپارچەیی ناپارێزێت و هیچ واژۆیەکی دروست نییە: لەوانەیە ناوەڕۆکەکە دەستکاری کرابێت.';
$labels['enc_notdecrypted'] = 'بەشە شفرەکراوەکانی ناو ناوەڕۆکی ئاڕاستەکراو یان تێکەڵ بە شێوەی خۆکار شفرەیان لانابرێت.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield بە تەواوی دانەمەزراوە (پێکهاتەی بنکەدراوە بوونی نییە). تکایە پەیوەندی بە بەڕێوەبەرەکەتەوە بکە.';
$messages['protectionunavailable'] = 'پاراستنی S/MIME بۆ ئەم پەیامە پێویستە، بەڵام MIME Shield بەردەست نییە (پێکهاتەی بنکەدراوە بوونی نییە یان کۆنە). پەیامەکە نەنێردرا. تکایە پەیوەندی بە بەڕێوەبەرەکەتەوە بکە.';
$messages['ratelimited'] = 'ژمارەی هەوڵەکان زۆر زیادە. تکایە چەند خولەکێک چاوەڕێ بکە و دووبارە هەوڵ بدەرەوە.';
$messages['keystoreunavailable'] = 'کۆگای کلیلی S/MIME لەسەر ئەم ڕاژەکارە ڕێکنەخراوە (کلیلی سەرەکی بوونی نییە). تکایە پەیوەندی بە بەڕێوەبەرەکەتەوە بکە.';
$messages['keystorecorrupt'] = 'کلیلێکی تایبەتی هەڵگیراو نەتوانرا بکرێتەوە (پشکنینی یەکپارچەیی سەرکەوتوو نەبوو). تکایە پەیوەندی بە بەڕێوەبەرەکەتەوە بکە.';
$messages['internalerror'] = 'کرداری S/MIME سەرکەوتوو نەبوو. پەیامەکە نەنێردرا.';
$messages['tempdirunavailable'] = 'S/MIME بەردەست نییە: بوخچەی کاتیی ڕاژەکار ناتوانرێت بەکاربهێنرێت. پەیامەکە نە نێردرا و نە پرۆسێس کرا. تکایە داوا لە بەڕێوەبەرەکەت بکە بوخچەی کاتی چاک بکاتەوە.';
$messages['dberror'] = 'هەڵەی بنکەدراوە.';
$messages['notfound'] = 'بڕگەکە نەدۆزرایەوە.';
$messages['notloggedin'] = 'دانیشتن بەسەرچووە.';
$messages['invalidrequest'] = 'داواکاریی نادروست.';
$messages['keyimported'] = 'بڕوانامە و کلیلی تایبەت هاوردە کران.';
$messages['keyimportedbound'] = 'بڕوانامە و کلیلی تایبەت هاوردە کران. بڕوانامەکە بە شێوەی خۆکار بۆ ناسنامە گونجاوەکە دیاری کرا.';
$messages['keyimportedboundmulti'] = 'بڕوانامە و کلیلی تایبەت هاوردە کران. بڕوانامەکە بە شێوەی خۆکار بۆ ناسنامە گونجاوەکان دیاری کرا.';
$messages['keydeleted'] = 'بڕوانامە و کلیلی تایبەت سڕانەوە.';
$messages['keyexists'] = 'ئەم بڕوانامەیە پێشتر هاوردە کراوە.';
$messages['certimported'] = 'بڕوانامە هاوردە کرا.';
$messages['certimporteduntrusted'] = 'بڕوانامەکە هەڵگیرا، بەڵام دەرکەرەکەی لەلایەن ئەم ڕاژەکارەوە متمانەی پێ ناکرێت.';
$messages['certupdated'] = 'زنجیرەی بڕوانامە نوێ کرایەوە.';
$messages['certdeleted'] = 'بڕوانامە سڕایەوە.';
$messages['certexists'] = 'ئەم بڕوانامەیە پێشتر هەڵگیراوە.';
$messages['certsaved'] = 'بڕوانامەی نێردەر پاشەکەوت کرا.';
$messages['bindingssaved'] = 'دیاریکردنی بڕوانامە بۆ ناسنامەکان پاشەکەوت کرا.';
$messages['preferredsaved'] = 'پاشەکەوت کرا.';
$messages['fingerprintchanged'] = 'ئاگاداری: پێشتر بڕوانامەیەکی جیاوازت بۆ ئەم ناونیشانە هەیە. پەنجەمۆری بڕوانامە گۆڕاوە. پێش هەڵگرتنی، دڵنیابە کە بڕوانامە نوێیەکە بەڕاستی هی ئەو کەسەیە کە پەیوەندیت لەگەڵی هەیە.';
$messages['badpassword'] = 'تێپەڕەوشەی هەڵە بۆ پەڕگەی بڕوانامە.';
$messages['p12legacy'] = 'ئەم پەڕگەیەی PKCS#12 ئەلگۆریتمێکی شفرەکردنی کۆن بەکاردەهێنێت (RC2، کە بۆ هەناردەکردنی «TripleDES-SHA1» لە Windows باوە) کە پشتگیری ناکرێت. بڕوانامەکە دووبارە بە شفرەکردنی «AES256-SHA256» هەناردە بکە (یاریدەدەری هەناردەکردنی بڕوانامە لە Windows) یان بیگۆڕە: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'پەڕگەکە پەڕگەیەکی دروستی PKCS#12 نییە.';
$messages['p12nokey'] = 'پەڕگەکە هیچ کلیلێکی تایبەتی تێدا نییە.';
$messages['importnocert'] = 'پەڕگەکە هیچ بڕوانامەیەکی بۆ کلیلە تایبەتەکە تێدا نییە.';
$messages['keymismatch'] = 'بڕوانامەکە لەگەڵ کلیلە تایبەتەکە ناگونجێت.';
$messages['keyinvalid'] = 'کلیلە تایبەتەکە نەتوانرا بخوێندرێتەوە.';
$messages['keytooweak'] = 'کلیلە تایبەتەکە زۆر لاوازە ($bits بیت).';
$messages['keyunsupported'] = 'جۆری کلیلی پشتگیرینەکراو.';
$messages['certinvalid'] = 'بڕوانامەکە نەتوانرا بخوێندرێتەوە.';
$messages['certnoemail'] = 'بڕوانامەکە هیچ ناونیشانێکی ئیمەیڵی تێدا نییە.';
$messages['certnoentity'] = 'پەڕگەکە تەنها بڕوانامەی CA لەخۆ دەگرێت. هاوردەکردنی بڕوانامەی CA تەنها بۆ بەڕێوەبەر تەرخان کراوە.';
$messages['certnotsmime'] = 'بڕوانامەکە بۆ S/MIME بەکارنایەت.';
$messages['publiccontainskey'] = 'پەڕگەکە کلیلێکی تایبەتی تێدایە. بۆ هاوردەکردنی بڕوانامەی خۆت «بڕوانامەکانی S/MIME» بەکاربهێنە.';
$messages['importempty'] = 'هیچ پەڕگەیەک بار نەکرا.';
$messages['importtoolarge'] = 'پەڕگەکە زۆر گەورەیە.';
$messages['importtoomany'] = 'ژمارەی بڕوانامەکانی ناو پەڕگەکە لە سنووری ڕێگەپێدراو زیاترە.';
$messages['importbadtype'] = 'جۆری پەڕگەی پشتگیرینەکراو.';
$messages['toomanykeys'] = 'گەیشتیتە زۆرترین ژمارەی بڕوانامە ($max).';
$messages['toomanycerts'] = 'گەیشتیتە زۆرترین ژمارەی بڕوانامەی پەیوەندی ($max).';
$messages['warn_cannotsign'] = 'ئەم بڕوانامەیە ناتوانرێت بۆ واژۆکردن بەکاربهێنرێت.';
$messages['warn_cannotencrypt'] = 'ئەم بڕوانامەیە ناتوانرێت بۆ شفرەکردن بەکاربهێنرێت.';
$messages['warn_expired'] = 'ئەم بڕوانامەیە بەسەرچووە. بۆ لابردنی شفرەی پەیامە کۆنەکان هەڵدەگیرێت، بەڵام ناتوانرێت بۆ واژۆکردن بەکاربهێنرێت.';
$messages['warn_notyetvalid'] = 'ئەم بڕوانامەیە هێشتا کارا نییە.';
$messages['warn_noemail'] = 'ئەم بڕوانامەیە هیچ ناونیشانێکی ئیمەیڵی تێدا نییە و ناتوانرێت بۆ ناسنامەیەک دیاری بکرێت.';
$messages['savecertrefused'] = 'بڕوانامەکە تەنها لە پەیامێکەوە پاشەکەوت دەکرێت کە واژۆکەی دروست بێت و لەگەڵ نێردەر بگونجێت.';
// sending
$messages['signnocert'] = 'هیچ بڕوانامەیەکی S/MIME بۆ ناسنامەی $email دیاری نەکراوە. پەیامەکە نەنێردرا.';
$messages['signaddressmismatch'] = 'بڕوانامەی S/MIME ناونیشانی $email ناگرێتەوە. پەیامەکە نەنێردرا.';
$messages['signcertexpired'] = 'بڕوانامەکەت (S/MIME) لە $date بەسەرچووە. پەیامەکە نەنێردرا.';
$messages['signcertnotyet'] = 'بڕوانامەکەت (S/MIME) پێش $date کارا نییە. پەیامەکە نەنێردرا.';
$messages['signcertusage'] = 'بڕوانامەکەت ناتوانرێت بۆ واژۆکردن بەکاربهێنرێت. پەیامەکە نەنێردرا.';
$messages['signnoidentity'] = 'S/MIME پێویستی بەوەیە لە یەکێک لە ناسنامەکانتەوە بنێریت. پەیامەکە نەنێردرا.';
$messages['fromidentitymismatch'] = 'ناونیشانی From لەگەڵ ناسنامەی هەڵبژێردراو ناگونجێت. پەیامەکە نەنێردرا.';
$messages['signfailed'] = 'واژۆکردن سەرکەوتوو نەبوو. پەیامەکە نەنێردرا.';
$messages['encryptfailed'] = 'شفرەکردن سەرکەوتوو نەبوو. پەیامەکە نەنێردرا.';
$messages['encryptmissingcerts'] = 'هیچ بڕوانامەیەکی دروست نییە بۆ: $emails. پەیامەکە نەنێردرا.';
$messages['encryptnoself'] = 'پەیامێکی شفرەکراو کە تەنها بۆ وەرگرانی Bcc بێت، پێویستی بە بڕوانامەی شفرەکردنی خۆت هەیە. پەیامەکە نەنێردرا.';
$messages['norecipients'] = 'هیچ وەرگرێک نییە.';
$messages['toomanyrecipients'] = 'ژمارەی وەرگران بۆ شفرەکردنی S/MIME زۆر زیادە (زۆرترین: $max).';
$messages['messagetoolarge'] = 'پەیامەکە بۆ پرۆسێسکردنی S/MIME زۆر گەورەیە.';
$messages['draftnoselfcert'] = 'ڕەشنووسەکە نەتوانرا بە شفرەکراوی پاشەکەوت بکرێت: هیچ بڕوانامەیەکی شفرەکردنی خۆت بۆ ئەم ناسنامەیە نییە. «شفرەکردن بە S/MIME» ناچالاک بکە یان بڕوانامەکەت هاوردە بکە.';
$messages['signingdisabled'] = 'واژۆکردنی S/MIME لەلایەن بەڕێوەبەرەوە ناچالاک کراوە.';
$messages['encryptiondisabled'] = 'شفرەکردنی S/MIME لەلایەن بەڕێوەبەرەوە ناچالاک کراوە.';
$messages['decryptedplaintext'] = 'ئەم پەیامە ناوەڕۆکی پەیامێکی شفرەکراوی تێدایە و دەبێت بە شفرەکراوی بنێردرێت (و پاشەکەوت بکرێت).';
$labels['decryptedreplywarning'] = 'ئەم پەیامە ناوەڕۆکێکی شفرەلابراوی تێدایە. شفرەکردن بە تەنها نێردەری ڕەسەنی ناسەلمێنێت. پێش هاوبەشکردنی ناوەڕۆکی لێوەرگیراو یان ئاڕاستەکراو، تەنانەت لە وەڵامێکی شفرەکراویشدا، واژۆی ڕەسەن و هەموو وەرگرەکان پشتڕاست بکەرەوە.';
$messages['conflictotherplugin'] = 'پەیامەکە پێشتر لەلایەن پێوەکراوێکی شفرەکردنی ترەوە پرۆسێس کراوە. پەیامەکە نەنێردرا.';
$messages['bccsendfailed'] = 'گەیاندنی کۆپییەکی Bcc کە بە جیا شفرە کرابوو سەرکەوتوو نەبوو. پەیامەکە بۆ وەرگرەکانی تر نەنێردرا، بەڵام لەوانەیە ئەو کۆپییانەی Bcc کە پێش شکستەکە گەیەندرابوون پێشتر گەیشتبن - پێش دووبارە ناردن بیپشکنە.';
$messages['bccmainsendfailed'] = 'کۆپییە بە جیا شفرەکراوەکانی Bcc گەیەندران، بەڵام ناردن بۆ وەرگرەکانی تر سەرکەوتوو نەبوو. پەیامەکە دووبارە بۆ وەرگرانی Bcc مەنێرەوە - پێشتر پێیان گەیشتووە.';
// decrypt / verify
$messages['decrypt_nokey'] = 'هیچ کام لە کلیلە تایبەتەکانت ناتوانێت شفرەی ئەم پەیامە لاببات.';
$messages['decrypt_nokeys'] = 'هیچ کلیلێکی تایبەتی S/MIME لەسەر ئەم ڕاژەکارە بۆ تۆ نییە. بڕوانامەکەت هاوردە بکە (ڕێکخستنەکان > بڕوانامەکانی S/MIME).';
$messages['decrypt_failed'] = 'لابردنی شفرە سەرکەوتوو نەبوو.';
$messages['unsupportedalgorithm'] = 'پەیامەکە ئەلگۆریتمێکی پشتگیرینەکراو (یان کۆن و ناچالاککراو) بەکاردەهێنێت.';
$messages['unsupportedcompressed'] = 'ناوەڕۆکی پەستێنراوی S/MIME پشتگیری ناکرێت.';
$messages['malformed'] = 'پێکهاتەی S/MIME تێکچووە.';
$messages['revocationunavailable'] = 'زانیاریی هەڵوەشاندنەوە بەردەست نییە.';
