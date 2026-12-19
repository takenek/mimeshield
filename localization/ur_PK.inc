<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Urdu localization (ur_PK)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME سرٹیفکیٹس';
$labels['mykeystitle'] = 'آپ کے S/MIME سرٹیفکیٹس اور نجی کلیدیں';
$labels['contactcerts'] = 'S/MIME رابطے';
$labels['contactcertstitle'] = 'آپ کے رابطوں کے عوامی S/MIME سرٹیفکیٹس';
$labels['importtitle'] = 'سرٹیفکیٹ درآمد کریں';
$labels['importkey'] = 'نجی کلید کے ساتھ سرٹیفکیٹ درآمد کریں';
$labels['importcert'] = 'عوامی سرٹیفکیٹ درآمد کریں';
$labels['importkeyintro'] = 'ایک PKCS#12 فائل (.p12/.pfx) یا ایسی PEM فائل اپ لوڈ کریں جس میں آپ کا سرٹیفکیٹ اور نجی کلید موجود ہو۔';
$labels['importcertintro'] = 'اپنے کسی رابطے کا عوامی سرٹیفکیٹ اپ لوڈ کریں (.cer, .crt, .pem, .der, .p7b)۔';
$labels['keyfile'] = 'سرٹیفکیٹ فائل';
$labels['certfile'] = 'سرٹیفکیٹ فائل';
$labels['p12password'] = 'فائل کا پاسورڈ';
$labels['passwordnotstored'] = 'پاسورڈ صرف فائل کو ابھی کھولنے کے لیے استعمال ہوتا ہے۔ اسے کبھی محفوظ نہیں کیا جاتا۔';
$labels['maxsize'] = 'فائل کا زیادہ سے زیادہ سائز: $size';
$labels['import'] = 'درآمد کریں';
$labels['keyprops'] = 'سرٹیفکیٹ کی تفصیلات';
$labels['certprops'] = 'سرٹیفکیٹ کی تفصیلات';
$labels['keystorednotice'] = 'آپ کی نجی کلید سرور پر خفیہ شدہ حالت میں محفوظ ہے اور صرف سرور پر ہی میسجز پر دستخط کرنے اور ان کی خفیہ کشائی کے لیے استعمال ہوتی ہے۔ اسے کبھی آپ کے براؤزر کو نہیں بھیجا جاتا اور اسے برآمد نہیں کیا جا سکتا۔';
$labels['exportpublic'] = 'عوامی سرٹیفکیٹ ڈاؤن لوڈ کریں';
$labels['deletekey'] = 'سرٹیفکیٹ اور نجی کلید حذف کریں';
$labels['deletecert'] = 'سرٹیفکیٹ حذف کریں';
$labels['signidentities'] = 'درج ذیل شناختوں سے بھیجے گئے میسجز پر دستخط کے لیے استعمال کریں';
$labels['signidentitieshint'] = 'صرف وہ شناختیں منتخب کی جا سکتی ہیں جن کا ای میل ایڈریس اس سرٹیفکیٹ میں شامل ہے۔';
$labels['savebindings'] = 'محفوظ کریں';
$labels['unsavedchanges'] = 'تبدیلیاں ابھی محفوظ نہیں کی گئیں۔';
$labels['unsavedhint'] = 'اگر کنفیگریشن درست ہے تو "محفوظ کریں" پر کلک کریں۔';
$labels['bind_notusable'] = '(سرٹیفکیٹ کی میعاد ختم ہو چکی ہے، ابھی شروع نہیں ہوئی یا سرٹیفکیٹ دستخط کے لیے قابلِ استعمال نہیں ہے)';
$labels['bind_wrongaddress'] = '(ایڈریس سرٹیفکیٹ میں موجود نہیں)';
$labels['preferredcert'] = 'خفیہ کاری کے لیے استعمال ہونے والا سرٹیفکیٹ';
$labels['makepreferred'] = 'یہ سرٹیفکیٹ استعمال کریں';
$labels['certsforaddress'] = 'اس ایڈریس کے لیے محفوظ سرٹیفکیٹس کی تعداد: $n';
$labels['nokeys'] = 'ابھی تک کوئی سرٹیفکیٹ درآمد نہیں کیا گیا';
$labels['nocerts'] = 'ابھی تک رابطوں کا کوئی سرٹیفکیٹ محفوظ نہیں کیا گیا';
$labels['error'] = 'خرابی';
$labels['replacetitle'] = 'سرٹیفکیٹ کی تبدیلی';
$labels['replacebutton'] = 'نیا سرٹیفکیٹ محفوظ کریں';
$labels['oldfingerprint'] = 'محفوظ شدہ سرٹیفکیٹ (SHA-256)';
$labels['newfingerprint'] = 'نیا سرٹیفکیٹ (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'بطورِ طے شدہ تمام میسجز پر S/MIME سے دستخط کریں';
$labels['prefencryptdefault'] = 'بطورِ طے شدہ تمام میسجز کو S/MIME سے خفیہ کریں';

// certificate fields
$labels['subject'] = 'سبجیکٹ';
$labels['issuer'] = 'جاری کنندہ';
$labels['emailaddress'] = 'ای میل ایڈریس';
$labels['serial'] = 'سیریل نمبر';
$labels['fingerprint'] = 'SHA-256 فنگر پرنٹ';
$labels['validfrom'] = 'میعاد کا آغاز';
$labels['validuntil'] = 'میعاد کا اختتام';
$labels['keyusage'] = 'کلید کا استعمال';
$labels['extkeyusage'] = 'کلید کا توسیعی استعمال';
$labels['keyalgorithm'] = 'کلید کا الگورتھم';
$labels['signaturealg'] = 'دستخط کا الگورتھم';
$labels['chainstatus'] = 'چین کی حیثیت';
$labels['chain'] = 'سرٹیفکیٹ چین';
$labels['usage'] = 'قابلِ استعمال برائے';
$labels['usage_sign'] = 'دستخط';
$labels['usage_encrypt'] = 'خفیہ کاری';
$labels['trust'] = 'اعتماد';
$labels['source'] = 'ماخذ';
$labels['added'] = 'شامل کیا گیا';
$labels['digest'] = 'ڈائجسٹ الگورتھم';
$labels['signingtime'] = 'دستخط کا وقت (دستخط کنندہ کے دعوے کے مطابق)';
$labels['notrestricted'] = 'غیر محدود';
$labels['legacyemailshort'] = 'پرانی طرز: صرف سبجیکٹ کا emailAddress';
$labels['certdetails'] = 'سرٹیفکیٹ کی تفصیلات';
$labels['savesendercert'] = 'بھیجنے والے کا سرٹیفکیٹ "S/MIME رابطے" میں محفوظ کریں';

$labels['badge_valid'] = 'میعاد کے اندر';
$labels['badge_expired'] = 'میعاد ختم';
$labels['badge_notyet'] = 'میعاد شروع نہیں ہوئی';
$labels['badge_signing'] = 'دستخط';
$labels['badge_preferred'] = 'ترجیحی';
$labels['trust_verified'] = 'تصدیق شدہ چین';
$labels['trust_untrusted'] = 'ناقابلِ اعتماد جاری کنندہ';
$labels['trust_observed'] = 'مشاہدہ شدہ (غیر تصدیق شدہ)';
$labels['source_import'] = 'آپ نے درآمد کیا';
$labels['source_message'] = 'دستخط شدہ میسج سے محفوظ کیا گیا';

$labels['chainstatus_trusted'] = 'قابلِ اعتماد (کنفیگر شدہ ٹرسٹ اینکر تک چین)';
$labels['chainstatus_untrusted_root'] = 'ناقابلِ اعتماد روٹ سرٹیفکیٹ';
$labels['chainstatus_incomplete'] = 'چین نامکمل (جاری کنندہ نامعلوم)';
$labels['chainstatus_expired'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ختم ہو چکی ہے';
$labels['chainstatus_not_yet_valid'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی';
$labels['chainstatus_bad_purpose'] = 'چین S/MIME کے لیے درست نہیں';
$labels['chainstatus_no_trust_store'] = 'کوئی ٹرسٹ اسٹور کنفیگر نہیں کیا گیا';
$labels['chainwarn_untrusted_root'] = 'یہ سرٹیفکیٹ ایک ایسے CA نے جاری کیا ہے جس پر یہ سرور اعتماد نہیں کرتا۔';
$labels['chainwarn_incomplete'] = 'اس سرٹیفکیٹ کا جاری کنندہ نامعلوم ہے، چین نہیں بنائی جا سکتی۔';
$labels['chainwarn_expired'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ختم ہو چکی ہے۔';
$labels['chainwarn_not_yet_valid'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی۔';
$labels['chainwarn_bad_purpose'] = 'سرٹیفکیٹ چین ای میل کے تحفظ کے لیے درست نہیں ہے۔';
$labels['chainwarn_no_trust_store'] = 'اس سرور پر کوئی CA ٹرسٹ اسٹور کنفیگر نہیں کیا گیا؛ سرٹیفکیٹس کی تصدیق نہیں کی جا سکتی۔';

// compose
$labels['smimeoptions'] = 'S/MIME کے اختیارات';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME سے دستخط کریں';
$labels['encrypt'] = 'S/MIME سے خفیہ کریں';
$labels['status'] = 'S/MIME کی حیثیت';
$labels['nocertificate'] = 'اس شناخت کے لیے کوئی سرٹیفکیٹ نہیں';
$labels['id_nocert'] = 'اس شناخت کے لیے کوئی سرٹیفکیٹ نہیں';
$labels['id_mismatch'] = 'سرٹیفکیٹ میں یہ ایڈریس شامل نہیں ہے';
$labels['id_expired'] = 'سرٹیفکیٹ کی میعاد $date کو ختم ہو گئی';
$labels['id_notyet'] = 'سرٹیفکیٹ کی میعاد $date سے شروع ہو گی';
$labels['id_usage'] = 'سرٹیفکیٹ دستخط کے لیے قابلِ استعمال نہیں';
$labels['expiresat'] = 'میعاد $date تک';
$labels['certvalid'] = 'سرٹیفکیٹ درست ہے';
$labels['signingcert'] = 'سرٹیفکیٹ:';
$labels['recipientsstatus'] = 'وصول کنندگان کے سرٹیفکیٹس:';
$labels['recipient_ok'] = 'سرٹیفکیٹ دستیاب ہے';
$labels['recipient_untrusted'] = 'سرٹیفکیٹ دستیاب ہے، جاری کنندہ قابلِ اعتماد نہیں';
$labels['recipient_missing'] = 'کوئی سرٹیفکیٹ نہیں';
$labels['recipient_expired'] = 'سرٹیفکیٹ کی میعاد ختم';
$labels['recipient_invalid'] = 'سرٹیفکیٹ قابلِ استعمال نہیں';
$labels['recipient_checking'] = 'جانچ ہو رہی ہے...';
$labels['recipient_revocationunknown'] = 'سرٹیفکیٹ دستیاب ہے، منسوخی کی حیثیت جانچی نہیں جا سکی';
$labels['missingtitle'] = 'وصول کنندگان کے سرٹیفکیٹس موجود نہیں';
$labels['missingintro'] = 'ان وصول کنندگان کے لیے میسج کو خفیہ نہیں کیا جا سکتا:';
$labels['sendwithoutencrypt'] = 'میسج نہیں بھیجا گیا ہے۔ آپ منسوخ کر کے غائب سرٹیفکیٹس درآمد کر سکتے ہیں، یا دانستہ طور پر اسے خفیہ کاری کے بغیر بھیج سکتے ہیں۔';
$labels['encryptlocked'] = 'ایڈمنسٹریٹر نے خفیہ کاری لازمی قرار دی ہے: میسج صرف خفیہ شدہ حالت میں بھیجا جا سکتا ہے۔';
$labels['decryptedwarning'] = 'اقتباس شدہ یا آگے بھیجا گیا مواد ایک خفیہ شدہ میسج سے آیا ہے: اسے خفیہ کاری کے بغیر بھیجنے سے یہ سادہ متن میں ظاہر ہو جائے گا۔';
$labels['sendunencrypted'] = 'خفیہ کاری کے بغیر بھیجیں';
$labels['cancel'] = 'منسوخ کریں';
$labels['bccwarning'] = 'دیگر وصول کنندگان خفیہ شدہ میسج کے ذریعے Bcc وصول کنندگان کی شناخت کر سکیں گے۔';
$labels['forceencryptwarning'] = 'اصل میسج خفیہ شدہ تھا۔ خفیہ کاری کے بغیر بھیجنے سے اقتباس شدہ مواد ظاہر ہو جاتا ہے۔';
$labels['signdisabledidentity'] = 'منتخب شناخت کے پاس کوئی قابلِ استعمال S/MIME سرٹیفکیٹ نہیں ہے - دستخط بند کر دیا گیا۔';
$labels['enigmaconflict'] = 'PGP (Enigma) اور S/MIME ایک ہی میسج کے لیے استعمال نہیں کیے جا سکتے۔';
$labels['confirmdeletekey'] = 'کیا یہ سرٹیفکیٹ اور اس کی نجی کلید دونوں حذف کیے جائیں؟ اس سرٹیفکیٹ کے لیے خفیہ کیے گئے میسجز (بشمول پرانے میسجز) کی خفیہ کشائی پھر ممکن نہیں رہے گی۔ اس عمل کو واپس نہیں لیا جا سکتا۔';
$labels['confirmdeletecert'] = 'کیا رابطے کا یہ سرٹیفکیٹ حذف کیا جائے؟';
$labels['confirmreplace'] = 'اس ایڈریس کے لیے آپ کے پاس پہلے سے ایک مختلف سرٹیفکیٹ موجود ہے۔ کیا نیا سرٹیفکیٹ محفوظ کر کے اب سے اسے استعمال کیا جائے؟';
$labels['fingerprintold'] = 'محفوظ شدہ سرٹیفکیٹ (SHA-256):';
$labels['fingerprintnew'] = 'نیا سرٹیفکیٹ (SHA-256):';
$labels['confirmuntrusted'] = 'یہ سرٹیفکیٹ کسی قابلِ اعتماد سرٹیفکیشن اتھارٹی نے جاری نہیں کیا۔ اسے محفوظ کرنے سے پہلے اس کا فنگر پرنٹ بھیجنے والے سے (مثلاً فون پر) ملا لیں: اس ایڈریس پر بھیجے جانے والے میسجز اسی سرٹیفکیٹ کے لیے خفیہ کیے جائیں گے۔';
$labels['saving'] = 'محفوظ کیا جا رہا ہے...';
$labels['loading'] = 'لوڈ ہو رہا ہے...';
$labels['importkey'] = 'نجی کلید کے ساتھ سرٹیفکیٹ درآمد کریں';
$labels['importcert'] = 'عوامی سرٹیفکیٹ درآمد کریں';

// message view status
$labels['severity_ok'] = 'ٹھیک';
$labels['severity_warning'] = 'انتباہ';
$labels['severity_error'] = 'خرابی';
$labels['badge_ok'] = 'S/MIME: دستخط کی تصدیق ہو گئی (تفصیلات نیچے)';
$labels['badge_ok_enc'] = 'S/MIME: خفیہ کشائی ہو گئی، دستخط کی تصدیق ہو گئی (تفصیلات نیچے)';
$labels['badge_warning'] = 'S/MIME: نیچے دی گئی تفصیلات دیکھیں';
$labels['badge_error'] = 'S/MIME: مسئلہ - نیچے دی گئی تفصیلات دیکھیں';
$labels['badge_partial'] = 'S/MIME: اس میسج کا صرف ایک حصہ تحفظ یافتہ ہے';
$labels['badge_none'] = 'S/MIME سے دستخط شدہ نہیں';
$labels['status_sig_ok'] = 'S/MIME دستخط درست۔ سرٹیفکیٹ قابلِ اعتماد۔ بھیجنے والے کا ایڈریس مطابقت رکھتا ہے۔';
$labels['badge_norevocation'] = 'S/MIME: دستخط کی تصدیق ہو گئی؛ منسوخی کی جانچ نہیں ہوئی';
$labels['status_sig_norevocation'] = 'S/MIME دستخط درست۔ سرٹیفکیٹ قابلِ اعتماد۔ بھیجنے والے کا ایڈریس مطابقت رکھتا ہے۔ سرٹیفکیٹ کی منسوخی کی جانچ نہیں کی گئی۔';
$labels['status_sig_norevocation_enc'] = 'خفیہ شدہ میسج۔ S/MIME دستخط درست، سرٹیفکیٹ قابلِ اعتماد، بھیجنے والے کا ایڈریس مطابقت رکھتا ہے۔ سرٹیفکیٹ کی منسوخی کی جانچ نہیں کی گئی۔';
$labels['status_sig_ok_enc'] = 'خفیہ شدہ میسج۔ S/MIME دستخط درست، سرٹیفکیٹ قابلِ اعتماد، بھیجنے والے کا ایڈریس مطابقت رکھتا ہے۔';
$labels['status_sig_untrusted'] = 'دستخط کرپٹوگرافک طور پر درست ہے، لیکن سرٹیفکیٹ چین کے قابلِ اعتماد ہونے کی تصدیق نہیں ہو سکتی۔';
$labels['status_sig_untrusted_enc'] = 'خفیہ شدہ میسج۔ دستخط کرپٹوگرافک طور پر درست ہے، لیکن سرٹیفکیٹ چین کے قابلِ اعتماد ہونے کی تصدیق نہیں ہو سکتی۔';
$labels['status_sig_expired'] = 'دستخط درست ہے، لیکن سرٹیفکیٹ کی میعاد ختم ہو چکی ہے۔';
$labels['status_sig_expired_enc'] = 'خفیہ شدہ میسج۔ دستخط درست ہے، لیکن سرٹیفکیٹ کی میعاد ختم ہو چکی ہے۔';
$labels['status_sig_notyet'] = 'دستخط درست ہے، لیکن سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی۔';
$labels['status_sig_notyet_enc'] = 'خفیہ شدہ میسج۔ دستخط درست ہے، لیکن سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی۔';
$labels['status_sig_warning'] = 'دستخط کرپٹوگرافک طور پر درست ہے، لیکن انتباہات موجود ہیں۔';
$labels['status_sig_warning_enc'] = 'خفیہ شدہ میسج۔ دستخط کرپٹوگرافک طور پر درست ہے، لیکن انتباہات موجود ہیں۔';
$labels['status_sig_invalid'] = 'S/MIME دستخط غلط ہے یا میسج میں تبدیلی کی گئی ہے۔';
$labels['status_sig_invalid_enc'] = 'خفیہ شدہ میسج۔ S/MIME دستخط غلط ہے یا میسج میں تبدیلی کی گئی ہے۔';
$labels['status_sig_mismatch'] = 'دستخطی سرٹیفکیٹ بھیجنے والے کے ایڈریس سے مطابقت نہیں رکھتا۔';
$labels['status_sig_mismatch_enc'] = 'خفیہ شدہ میسج۔ دستخطی سرٹیفکیٹ بھیجنے والے کے ایڈریس سے مطابقت نہیں رکھتا۔';
$labels['status_sig_revoked'] = 'دستخطی سرٹیفکیٹ منسوخ کر دیا گیا ہے۔';
$labels['status_sig_revoked_enc'] = 'خفیہ شدہ میسج۔ دستخطی سرٹیفکیٹ منسوخ کر دیا گیا ہے۔';
$labels['status_sig_badcert'] = 'دستخطی سرٹیفکیٹ ای میل دستخطوں کے لیے درست نہیں ہے۔';
$labels['status_sig_badcert_enc'] = 'خفیہ شدہ میسج۔ دستخطی سرٹیفکیٹ ای میل دستخطوں کے لیے درست نہیں ہے۔';
$labels['status_encrypted'] = 'یہ میسج S/MIME سے خفیہ کیا گیا تھا اور اس کی خفیہ کشائی کر دی گئی ہے۔';
$labels['status_decrypt_failed'] = 'یہ میسج S/MIME سے خفیہ شدہ ہے اور اس کی خفیہ کشائی نہیں ہو سکی۔';
$labels['status_encrypted_nested'] = 'اس میسج میں ایک خفیہ شدہ حصہ ہے جس کی خفیہ کشائی نہیں کی گئی۔';

$labels['sig_cryptovalid'] = 'دستخط کرپٹوگرافک طور پر درست ہے (مواد میں کوئی تبدیلی نہیں)۔';
$labels['sig_modified'] = 'دستخط مواد سے مطابقت نہیں رکھتا: دستخط کے بعد میسج میں تبدیلی کی گئی۔';
$labels['sig_unsupported'] = 'دستخط میں ایسا الگورتھم استعمال ہوا ہے جس کے لیے معاونت دستیاب نہیں ہے۔';
$labels['sig_nosigner'] = 'دستخط کنندہ کا سرٹیفکیٹ میسج میں شامل نہیں ہے۔';
$labels['sig_malformed'] = 'S/MIME ڈھانچہ خراب ہے۔';
$labels['sig_notverifiable'] = 'دستخط شدہ حصے کی تصدیق نہیں ہو سکی (دوسرے مواد کے اندر موجود ہے)۔';
$labels['sig_toomany'] = 'اس میسج میں بہت زیادہ دستخط ہیں؛ اس دستخط کی تصدیق نہیں کی گئی۔';
$labels['sig_multiplesigners'] = 'میسج میں دستخطوں کی تعداد $count ہے؛ یہاں صرف پہلے دستخط کا جائزہ لیا گیا ہے۔';
$labels['enc_weakcipher'] = 'مواد کو فرسودہ الگورتھم $cipher سے خفیہ کیا گیا تھا۔';
$labels['sig_forbiddendigest'] = 'دستخط میں غیر محفوظ ڈائجسٹ الگورتھم $digest استعمال ہوا ہے، اس لیے یہ دستخط قبول نہیں کیا جاتا۔';
$labels['sig_weakdigest'] = 'دستخط میں پرانی طرز کا ڈائجسٹ الگورتھم $digest استعمال ہوا ہے۔';
$labels['sig_digestunverified'] = 'دستخط کے الگورتھم کو کنفیگر شدہ پالیسی کے مطابق جانچا نہیں جا سکا۔';
$labels['sig_partial'] = 'اس میسج کا صرف ایک حصہ دستخط شدہ ہے؛ دیگر حصے تحفظ یافتہ نہیں ہیں۔';
$labels['sig_canonicalized'] = 'ترسیل کے دوران میسج کی سطروں کے اختتامی نشانات تبدیل کیے گئے (S/MIME کی معیاری شکل کے تحت قابلِ قبول)۔';
$labels['chain_trusted'] = 'سرٹیفکیٹ ایک قابلِ اعتماد CA ($issuer) نے جاری کیا ہے۔';
$labels['chain_untrusted'] = 'جاری کنندہ ($issuer) اس سرور کے نزدیک قابلِ اعتماد نہیں ہے۔';
$labels['chain_incomplete'] = 'سرٹیفکیٹ چین نہیں بنائی جا سکتی (جاری کنندہ $issuer نامعلوم)۔';
$labels['chain_expiredpath'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ختم ہو چکی ہے۔';
$labels['chain_notyetpath'] = 'چین میں ایک سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی۔';
$labels['chain_badpurpose'] = 'سرٹیفکیٹ چین ای میل کے تحفظ کے لیے درست نہیں ہے۔';
$labels['chain_notruststore'] = 'کوئی CA ٹرسٹ اسٹور کنفیگر نہیں کیا گیا - چین کی جانچ نہیں کی گئی۔';
$labels['cert_expired'] = 'سرٹیفکیٹ کی میعاد $date کو ختم ہو گئی۔';
$labels['cert_expired_signedwhilevalid'] = 'سرٹیفکیٹ کی میعاد $date کو ختم ہو گئی (دستخط کنندہ کے دعوے کے مطابق دستخط کا وقت: $signed، جو سرٹیفکیٹ کی میعاد کے اندر تھا)۔';
$labels['cert_notyetvalid'] = 'سرٹیفکیٹ کی میعاد $date سے شروع ہو گی۔';
$labels['cert_badpurpose'] = 'سرٹیفکیٹ ای میل دستخطوں کی اجازت نہیں دیتا (کلید کا استعمال / کلید کا توسیعی استعمال)۔';
$labels['cert_smallkey'] = 'سرٹیفکیٹ میں ایک کمزور $bits بٹ RSA کلید استعمال ہوئی ہے۔';
$labels['identity_match'] = 'بھیجنے والے کا ایڈریس سرٹیفکیٹ ($email) سے مطابقت رکھتا ہے۔';
$labels['identity_senderonly'] = '"از" (From) ایڈریس سرٹیفکیٹ ($email) سے مطابقت نہیں رکھتا؛ صرف "بھیجنے والا" (Sender) ہیڈر مطابقت رکھتا ہے۔';
$labels['identity_mismatch'] = 'سرٹیفکیٹ ($email) بھیجنے والے کے ایڈریس ($from) سے مطابقت نہیں رکھتا۔';
$labels['identity_noemail'] = 'سرٹیفکیٹ میں کوئی ای میل ایڈریس نہیں ہے: بھیجنے والے کی تصدیق نہیں ہو سکتی۔';
$labels['identity_nofrom'] = 'بھیجنے والے کا ایڈریس معلوم نہیں ہو سکا۔';
$labels['identity_legacyemail'] = 'ای میل ایڈریس سبجیکٹ کے پرانی طرز کے emailAddress فیلڈ سے لیا گیا ہے۔';
$labels['revocation_good'] = 'منسوخی کی حیثیت: منسوخ نہیں (CRL کی جانچ کی گئی)۔';
$labels['revocation_revoked'] = 'منسوخی کی حیثیت: منسوخ (تاریخ: $date، وجہ: $reason)۔';
$labels['revocation_unknown'] = 'منسوخی کی حیثیت: نامعلوم (جانچ نہیں ہو سکی)۔';
$labels['revocation_notchecked'] = 'منسوخی کی حیثیت: جانچ نہیں کی گئی۔';
$labels['enc_decrypted'] = 'خفیہ کشائی ہو گئی ($cipher)۔';
$labels['enc_notsigned'] = 'میسج دستخط شدہ نہیں ہے: بھیجنے والے کی تصدیق نہیں ہو سکتی۔';
$labels['enc_unauthenticated'] = 'اس میسج کی خفیہ کاری سالمیت کا تحفظ نہیں کرتی اور کوئی درست دستخط موجود نہیں: ممکن ہے مواد میں تبدیلی کی گئی ہو۔';
$labels['enc_notdecrypted'] = 'آگے بھیجے گئے یا ملے جلے مواد کے اندر موجود خفیہ شدہ حصوں کی خفیہ کشائی خود بخود نہیں کی جاتی۔';

$messages = [];
$messages['schemamissing'] = 'MIME Shield مکمل طور پر انسٹال نہیں ہے (ڈیٹابیس اسکیما موجود نہیں)۔ براہِ کرم اپنے ایڈمنسٹریٹر سے رابطہ کریں۔';
$messages['protectionunavailable'] = 'اس میسج کے لیے S/MIME تحفظ لازمی ہے، لیکن MIME Shield دستیاب نہیں ہے (ڈیٹابیس اسکیما موجود نہیں یا پرانا ہے)۔ میسج نہیں بھیجا گیا۔ براہِ کرم اپنے ایڈمنسٹریٹر سے رابطہ کریں۔';
$messages['ratelimited'] = 'بہت زیادہ کوششیں۔ براہِ کرم چند منٹ انتظار کریں اور دوبارہ کوشش کریں۔';
$messages['keystoreunavailable'] = 'اس سرور پر S/MIME کلید اسٹور کنفیگر نہیں ہے (ماسٹر کلید موجود نہیں)۔ براہِ کرم اپنے ایڈمنسٹریٹر سے رابطہ کریں۔';
$messages['keystorecorrupt'] = 'ایک محفوظ شدہ نجی کلید کو کھولا نہیں جا سکا (سالمیت کی جانچ ناکام)۔ براہِ کرم اپنے ایڈمنسٹریٹر سے رابطہ کریں۔';
$messages['internalerror'] = 'S/MIME کارروائی ناکام ہو گئی۔ میسج نہیں بھیجا گیا۔';
$messages['tempdirunavailable'] = 'S/MIME دستیاب نہیں ہے: سرور کی عارضی ڈائریکٹری استعمال نہیں کی جا سکتی۔ میسج نہ بھیجا گیا اور نہ ہی اس پر کارروائی کی گئی۔ براہِ کرم اپنے ایڈمنسٹریٹر سے عارضی ڈائریکٹری ٹھیک کرنے کو کہیں۔';
$messages['dberror'] = 'ڈیٹابیس کی خرابی۔';
$messages['notfound'] = 'آئٹم نہیں ملا۔';
$messages['notloggedin'] = 'سیشن ختم ہو گیا۔';
$messages['invalidrequest'] = 'غلط درخواست۔';
$messages['keyimported'] = 'سرٹیفکیٹ اور نجی کلید درآمد ہو گئے۔';
$messages['keyimportedbound'] = 'سرٹیفکیٹ اور نجی کلید درآمد ہو گئے۔ سرٹیفکیٹ مطابقت رکھنے والی شناخت کو خود بخود تفویض کر دیا گیا۔';
$messages['keyimportedboundmulti'] = 'سرٹیفکیٹ اور نجی کلید درآمد ہو گئے۔ سرٹیفکیٹ مطابقت رکھنے والی شناختوں کو خود بخود تفویض کر دیا گیا۔';
$messages['keydeleted'] = 'سرٹیفکیٹ اور نجی کلید حذف کر دیے گئے۔';
$messages['keyexists'] = 'یہ سرٹیفکیٹ پہلے ہی درآمد کیا جا چکا ہے۔';
$messages['certimported'] = 'سرٹیفکیٹ درآمد ہو گیا۔';
$messages['certimporteduntrusted'] = 'سرٹیفکیٹ محفوظ کر لیا گیا، لیکن اس کا جاری کنندہ اس سرور کے نزدیک قابلِ اعتماد نہیں ہے۔';
$messages['certupdated'] = 'سرٹیفکیٹ چین کو اپ ڈیٹ کر دیا گیا۔';
$messages['certdeleted'] = 'سرٹیفکیٹ حذف کر دیا گیا۔';
$messages['certexists'] = 'یہ سرٹیفکیٹ پہلے سے محفوظ ہے۔';
$messages['certsaved'] = 'بھیجنے والے کا سرٹیفکیٹ محفوظ کر لیا گیا۔';
$messages['bindingssaved'] = 'شناختوں کو سرٹیفکیٹ کی تفویض محفوظ کر لی گئی۔';
$messages['preferredsaved'] = 'محفوظ کر لیا گیا۔';
$messages['fingerprintchanged'] = 'انتباہ: اس ایڈریس کے لیے آپ کے پاس پہلے سے ایک مختلف سرٹیفکیٹ موجود ہے۔ سرٹیفکیٹ کا فنگر پرنٹ بدل گیا ہے۔ نیا سرٹیفکیٹ محفوظ کرنے سے پہلے یقینی بنائیں کہ یہ واقعی اسی شخص کا ہے جس سے آپ خط و کتابت کرتے ہیں۔';
$messages['badpassword'] = 'سرٹیفکیٹ فائل کا پاسورڈ غلط ہے۔';
$messages['p12legacy'] = 'یہ PKCS#12 فائل ایک فرسودہ خفیہ کاری الگورتھم (RC2، جو Windows کی "TripleDES-SHA1" برآمد میں عام ہے) استعمال کرتی ہے جس کے لیے معاونت دستیاب نہیں ہے۔ سرٹیفکیٹ کو "AES256-SHA256" خفیہ کاری کے ساتھ دوبارہ برآمد کریں (Windows میں سرٹیفکیٹ برآمد کرنے کا وزرڈ) یا اسے تبدیل کریں: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'یہ فائل ایک درست PKCS#12 فائل نہیں ہے۔';
$messages['p12nokey'] = 'فائل میں کوئی نجی کلید نہیں ہے۔';
$messages['importnocert'] = 'فائل میں نجی کلید کے لیے کوئی سرٹیفکیٹ نہیں ہے۔';
$messages['keymismatch'] = 'سرٹیفکیٹ نجی کلید سے مطابقت نہیں رکھتا۔';
$messages['keyinvalid'] = 'نجی کلید پڑھی نہیں جا سکی۔';
$messages['keytooweak'] = 'نجی کلید بہت کمزور ہے ($bits بٹ)۔';
$messages['keyunsupported'] = 'کلید کی اس قسم کے لیے معاونت دستیاب نہیں ہے۔';
$messages['certinvalid'] = 'سرٹیفکیٹ پڑھا نہیں جا سکا۔';
$messages['certnoemail'] = 'سرٹیفکیٹ میں کوئی ای میل ایڈریس نہیں ہے۔';
$messages['certnoentity'] = 'فائل میں صرف CA سرٹیفکیٹس ہیں۔ CA سرٹیفکیٹس درآمد کرنا صرف ایڈمنسٹریٹر کے لیے مخصوص ہے۔';
$messages['certnotsmime'] = 'یہ سرٹیفکیٹ S/MIME کے لیے قابلِ استعمال نہیں ہے۔';
$messages['publiccontainskey'] = 'فائل میں ایک نجی کلید موجود ہے۔ اپنا سرٹیفکیٹ درآمد کرنے کے لیے "S/MIME سرٹیفکیٹس" استعمال کریں۔';
$messages['importempty'] = 'کوئی فائل اپ لوڈ نہیں کی گئی۔';
$messages['importtoolarge'] = 'فائل بہت بڑی ہے۔';
$messages['importtoomany'] = 'فائل میں بہت زیادہ سرٹیفکیٹس ہیں۔';
$messages['importbadtype'] = 'فائل کی اس قسم کے لیے معاونت دستیاب نہیں ہے۔';
$messages['toomanykeys'] = 'سرٹیفکیٹس کی زیادہ سے زیادہ تعداد ($max) پوری ہو چکی ہے۔';
$messages['toomanycerts'] = 'رابطوں کے سرٹیفکیٹس کی زیادہ سے زیادہ تعداد ($max) پوری ہو چکی ہے۔';
$messages['warn_cannotsign'] = 'یہ سرٹیفکیٹ دستخط کے لیے استعمال نہیں کیا جا سکتا۔';
$messages['warn_cannotencrypt'] = 'یہ سرٹیفکیٹ خفیہ کاری کے لیے استعمال نہیں کیا جا سکتا۔';
$messages['warn_expired'] = 'اس سرٹیفکیٹ کی میعاد ختم ہو چکی ہے۔ اسے پرانے میسجز کی خفیہ کشائی کے لیے رکھا گیا ہے، لیکن اسے دستخط کے لیے استعمال نہیں کیا جا سکتا۔';
$messages['warn_notyetvalid'] = 'اس سرٹیفکیٹ کی میعاد ابھی شروع نہیں ہوئی۔';
$messages['warn_noemail'] = 'اس سرٹیفکیٹ میں کوئی ای میل ایڈریس نہیں ہے اور اسے کسی شناخت کو تفویض نہیں کیا جا سکتا۔';
$messages['savecertrefused'] = 'سرٹیفکیٹ صرف ایسے میسج سے محفوظ کیا جا سکتا ہے جس کا دستخط درست ہو اور بھیجنے والے سے مطابقت رکھتا ہو۔';
// sending
$messages['signnocert'] = 'شناخت $email کو کوئی S/MIME سرٹیفکیٹ تفویض نہیں کیا گیا۔ میسج نہیں بھیجا گیا۔';
$messages['signaddressmismatch'] = 'S/MIME سرٹیفکیٹ میں ایڈریس $email شامل نہیں ہے۔ میسج نہیں بھیجا گیا۔';
$messages['signcertexpired'] = 'آپ کے S/MIME سرٹیفکیٹ کی میعاد $date کو ختم ہو گئی۔ میسج نہیں بھیجا گیا۔';
$messages['signcertnotyet'] = 'آپ کے S/MIME سرٹیفکیٹ کی میعاد $date سے شروع ہو گی۔ میسج نہیں بھیجا گیا۔';
$messages['signcertusage'] = 'آپ کا سرٹیفکیٹ دستخط کے لیے استعمال نہیں کیا جا سکتا۔ میسج نہیں بھیجا گیا۔';
$messages['signnoidentity'] = 'S/MIME کے لیے ضروری ہے کہ میسج آپ کی کسی شناخت سے بھیجا جائے۔ میسج نہیں بھیجا گیا۔';
$messages['fromidentitymismatch'] = '"از" (From) ایڈریس منتخب شناخت سے مطابقت نہیں رکھتا۔ میسج نہیں بھیجا گیا۔';
$messages['signfailed'] = 'دستخط کرنے کا عمل ناکام ہو گیا۔ میسج نہیں بھیجا گیا۔';
$messages['encryptfailed'] = 'خفیہ کاری ناکام ہو گئی۔ میسج نہیں بھیجا گیا۔';
$messages['encryptmissingcerts'] = 'ان کے لیے کوئی درست سرٹیفکیٹ نہیں: $emails۔ میسج نہیں بھیجا گیا۔';
$messages['encryptnoself'] = 'صرف Bcc وصول کنندگان کو بھیجے جانے والے خفیہ شدہ میسج کے لیے آپ کا اپنا خفیہ کاری سرٹیفکیٹ ضروری ہے۔ میسج نہیں بھیجا گیا۔';
$messages['norecipients'] = 'کوئی وصول کنندہ نہیں۔';
$messages['toomanyrecipients'] = 'S/MIME خفیہ کاری کے لیے بہت زیادہ وصول کنندگان (زیادہ سے زیادہ $max)۔';
$messages['messagetoolarge'] = 'میسج S/MIME پروسیسنگ کے لیے بہت بڑا ہے۔';
$messages['draftnoselfcert'] = 'ڈرافٹ خفیہ شدہ حالت میں محفوظ نہیں ہو سکا: اس شناخت کے لیے آپ کا اپنا کوئی خفیہ کاری سرٹیفکیٹ نہیں ہے۔ "S/MIME سے خفیہ کریں" کو غیر فعال کریں یا اپنا سرٹیفکیٹ درآمد کریں۔';
$messages['signingdisabled'] = 'ایڈمنسٹریٹر نے S/MIME دستخط غیر فعال کر دیا ہے۔';
$messages['encryptiondisabled'] = 'ایڈمنسٹریٹر نے S/MIME خفیہ کاری غیر فعال کر دی ہے۔';
$messages['decryptedplaintext'] = 'اس میسج میں ایک خفیہ شدہ میسج کا مواد شامل ہے اور اسے خفیہ شدہ حالت میں ہی بھیجا (اور محفوظ کیا) جانا لازمی ہے۔';
$labels['decryptedreplywarning'] = 'اس میسج میں خفیہ کشائی شدہ مواد شامل ہے۔ صرف خفیہ کاری سے اس کے اصل بھیجنے والے کی تصدیق نہیں ہوتی۔ اقتباس شدہ یا آگے بھیجا جانے والا مواد شیئر کرنے سے پہلے، خواہ خفیہ شدہ جواب میں ہی کیوں نہ ہو، اصل دستخط اور تمام وصول کنندگان کی تصدیق کریں۔';
$messages['conflictotherplugin'] = 'میسج پر پہلے ہی کسی دوسرے خفیہ کاری پلگ ان نے کارروائی کر دی تھی۔ میسج نہیں بھیجا گیا۔';
$messages['bccsendfailed'] = 'علیحدہ طور پر خفیہ کی گئی ایک Bcc کاپی کی ترسیل ناکام ہو گئی۔ میسج دیگر وصول کنندگان کو نہیں بھیجا گیا، لیکن ناکامی سے پہلے بھیجی گئی Bcc کاپیاں شاید پہنچ چکی ہوں - دوبارہ بھیجنے سے پہلے جانچ لیں۔';
$messages['bccmainsendfailed'] = 'علیحدہ طور پر خفیہ کی گئی Bcc کاپیاں پہنچا دی گئیں، لیکن دیگر وصول کنندگان کو میسج نہیں بھیجا جا سکا۔ Bcc وصول کنندگان کو میسج دوبارہ نہ بھیجیں - وہ اسے پہلے ہی وصول کر چکے ہیں۔';
// decrypt / verify
$messages['decrypt_nokey'] = 'آپ کی کوئی بھی نجی کلید اس میسج کی خفیہ کشائی نہیں کر سکتی۔';
$messages['decrypt_nokeys'] = 'اس سرور پر آپ کی کوئی S/MIME نجی کلید نہیں ہے۔ اپنا سرٹیفکیٹ درآمد کریں (ترتیبات > S/MIME سرٹیفکیٹس)۔';
$messages['decrypt_failed'] = 'خفیہ کشائی ناکام ہو گئی۔';
$messages['unsupportedalgorithm'] = 'میسج میں ایسا الگورتھم استعمال ہوا ہے جس کے لیے معاونت دستیاب نہیں ہے (یا پرانی طرز کا ایسا الگورتھم جسے غیر فعال کر دیا گیا ہے)۔';
$messages['unsupportedcompressed'] = 'کمپریس شدہ S/MIME مواد کے لیے معاونت دستیاب نہیں ہے۔';
$messages['malformed'] = 'S/MIME ڈھانچہ خراب ہے۔';
$messages['revocationunavailable'] = 'منسوخی کی معلومات دستیاب نہیں۔';
