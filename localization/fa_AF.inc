<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Dari (Afghanistan) localization (fa_AF)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'تصدیق نامه های S/MIME';
$labels['mykeystitle'] = 'تصدیق نامه های S/MIME و کلیدهای خصوصی شما';
$labels['contactcerts'] = 'مخاطبین S/MIME';
$labels['contactcertstitle'] = 'تصدیق نامه های عمومی S/MIME مخاطبین شما';
$labels['importtitle'] = 'وارد کردن تصدیق نامه';
$labels['importkey'] = 'وارد کردن تصدیق نامه همراه با کلید خصوصی';
$labels['importcert'] = 'وارد کردن تصدیق نامه عمومی';
$labels['importkeyintro'] = 'یک فایل PKCS#12 (.p12/.pfx) یا یک فایل PEM را که تصدیق نامه و کلید خصوصی شما را در بر دارد، آپلود کنید.';
$labels['importcertintro'] = 'تصدیق نامه عمومی یک مخاطب را آپلود کنید (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'فایل تصدیق نامه';
$labels['certfile'] = 'فایل تصدیق نامه';
$labels['p12password'] = 'شفر فایل';
$labels['passwordnotstored'] = 'از شفر فقط برای باز کردن فایل در همین لحظه استفاده میشود. این شفر هرگز ذخیره نمیشود.';
$labels['maxsize'] = 'حداکثر اندازه فایل: $size';
$labels['import'] = 'وارد کردن';
$labels['keyprops'] = 'جزئیات تصدیق نامه';
$labels['certprops'] = 'جزئیات تصدیق نامه';
$labels['keystorednotice'] = 'کلید خصوصی شما بصورت رمزگذاری شده در سرور ذخیره میشود و فقط در سرور برای امضا و رمزگشایی پیام ها استفاده میشود. این کلید هرگز به مرورگر شما فرستاده نمیشود و قابل صادر کردن نیست.';
$labels['exportpublic'] = 'داونلود تصدیق نامه عمومی';
$labels['deletekey'] = 'حذف تصدیق نامه و کلید خصوصی';
$labels['deletecert'] = 'حذف تصدیق نامه';
$labels['signidentities'] = 'استفاده برای امضای پیام های ارسالی از طرف';
$labels['signidentitieshint'] = 'فقط شناخت نامه هایی قابل انتخاب اند که آدرس ایمیل شان در این تصدیق نامه موجود باشد.';
$labels['savebindings'] = 'ذخیره';
$labels['unsavedchanges'] = 'تغییرات هنوز ذخیره نشده است.';
$labels['unsavedhint'] = 'اگر تنظیمات درست است، روی «ذخیره» کلیک کنید.';
$labels['bind_notusable'] = '(تصدیق نامه منقضی شده، هنوز معتبر نیست یا برای امضا قابل استفاده نیست)';
$labels['bind_wrongaddress'] = '(آدرس در تصدیق نامه موجود نیست)';
$labels['preferredcert'] = 'تصدیق نامه مورد استفاده برای رمزگذاری';
$labels['makepreferred'] = 'استفاده از این تصدیق نامه';
$labels['certsforaddress'] = '$n تصدیق نامه برای این آدرس ذخیره شده است';
$labels['nokeys'] = 'هنوز هیچ تصدیق نامه ای وارد نشده است';
$labels['nocerts'] = 'هنوز هیچ تصدیق نامه مخاطبی ذخیره نشده است';
$labels['error'] = 'خطا';
$labels['replacetitle'] = 'تغییر تصدیق نامه';
$labels['replacebutton'] = 'ذخیره تصدیق نامه جدید';
$labels['oldfingerprint'] = 'تصدیق نامه ذخیره شده (SHA-256)';
$labels['newfingerprint'] = 'تصدیق نامه جدید (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'تمام پیام ها بطور پیش فرض با S/MIME امضا شوند';
$labels['prefencryptdefault'] = 'تمام پیام ها بطور پیش فرض با S/MIME رمزگذاری شوند';

// certificate fields
$labels['subject'] = 'موضوع';
$labels['issuer'] = 'صادرکننده';
$labels['emailaddress'] = 'آدرس ایمیل';
$labels['serial'] = 'شماره سریال';
$labels['fingerprint'] = 'اثر انگشت SHA-256';
$labels['validfrom'] = 'معتبر از';
$labels['validuntil'] = 'معتبر تا';
$labels['keyusage'] = 'کاربرد کلید';
$labels['extkeyusage'] = 'کاربرد توسعه یافته کلید';
$labels['keyalgorithm'] = 'الگوریتم کلید';
$labels['signaturealg'] = 'الگوریتم امضا';
$labels['chainstatus'] = 'وضعیت زنجیره';
$labels['chain'] = 'زنجیره تصدیق نامه';
$labels['usage'] = 'قابل استفاده برای';
$labels['usage_sign'] = 'امضا';
$labels['usage_encrypt'] = 'رمزگذاری';
$labels['trust'] = 'اعتماد';
$labels['source'] = 'منبع';
$labels['added'] = 'افزوده شده';
$labels['digest'] = 'الگوریتم هش';
$labels['signingtime'] = 'زمان امضا (به ادعای امضاکننده)';
$labels['notrestricted'] = 'محدود نشده';
$labels['legacyemailshort'] = 'روش قدیمی: فقط emailAddress در موضوع';
$labels['certdetails'] = 'جزئیات تصدیق نامه';
$labels['savesendercert'] = 'ذخیره تصدیق نامه فرستنده در مخاطبین S/MIME';

$labels['badge_valid'] = 'معتبر';
$labels['badge_expired'] = 'منقضی';
$labels['badge_notyet'] = 'هنوز معتبر نیست';
$labels['badge_signing'] = 'امضا';
$labels['badge_preferred'] = 'ترجیحی';
$labels['trust_verified'] = 'زنجیره تأیید شده';
$labels['trust_untrusted'] = 'صادرکننده مورد اعتماد نیست';
$labels['trust_observed'] = 'مشاهده شده (تأیید نشده)';
$labels['source_import'] = 'وارد شده توسط شما';
$labels['source_message'] = 'ذخیره شده از یک پیام امضاشده';

$labels['chainstatus_trusted'] = 'مورد اعتماد (زنجیره تا یک لنگر اعتماد تنظیم شده)';
$labels['chainstatus_untrusted_root'] = 'تصدیق نامه ریشه مورد اعتماد نیست';
$labels['chainstatus_incomplete'] = 'زنجیره ناقص (صادرکننده نامعلوم)';
$labels['chainstatus_expired'] = 'یک تصدیق نامه در زنجیره منقضی شده است';
$labels['chainstatus_not_yet_valid'] = 'یک تصدیق نامه در زنجیره هنوز معتبر نیست';
$labels['chainstatus_bad_purpose'] = 'زنجیره برای S/MIME معتبر نیست';
$labels['chainstatus_no_trust_store'] = 'هیچ مخزن اعتمادی تنظیم نشده است';
$labels['chainwarn_untrusted_root'] = 'این تصدیق نامه توسط یک مرجع تصدیق (CA) صادر شده است که مورد اعتماد این سرور نیست.';
$labels['chainwarn_incomplete'] = 'صادرکننده این تصدیق نامه نامعلوم است؛ زنجیره را نمیتوان ساخت.';
$labels['chainwarn_expired'] = 'یک تصدیق نامه در زنجیره منقضی شده است.';
$labels['chainwarn_not_yet_valid'] = 'یک تصدیق نامه در زنجیره هنوز معتبر نیست.';
$labels['chainwarn_bad_purpose'] = 'زنجیره تصدیق نامه برای محافظت ایمیل معتبر نیست.';
$labels['chainwarn_no_trust_store'] = 'هیچ مخزن اعتمادی برای مراجع تصدیق (CA) در این سرور تنظیم نشده است؛ تصدیق نامه ها را نمیتوان تأیید کرد.';

// compose
$labels['smimeoptions'] = 'گزینه های S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'امضای S/MIME';
$labels['encrypt'] = 'رمزگذاری S/MIME';
$labels['status'] = 'وضعیت S/MIME';
$labels['nocertificate'] = 'هیچ تصدیق نامه ای برای این شناخت نامه وجود ندارد';
$labels['id_nocert'] = 'هیچ تصدیق نامه ای برای این شناخت نامه وجود ندارد';
$labels['id_mismatch'] = 'تصدیق نامه این آدرس را در بر ندارد';
$labels['id_expired'] = 'تصدیق نامه در $date منقضی شده است';
$labels['id_notyet'] = 'تصدیق نامه قبل از $date معتبر نیست';
$labels['id_usage'] = 'تصدیق نامه برای امضا قابل استفاده نیست';
$labels['expiresat'] = 'معتبر تا $date';
$labels['certvalid'] = 'تصدیق نامه معتبر است';
$labels['signingcert'] = 'تصدیق نامه:';
$labels['recipientsstatus'] = 'تصدیق نامه های گیرندگان:';
$labels['recipient_ok'] = 'تصدیق نامه موجود است';
$labels['recipient_untrusted'] = 'تصدیق نامه موجود است، صادرکننده مورد اعتماد نیست';
$labels['recipient_missing'] = 'بدون تصدیق نامه';
$labels['recipient_expired'] = 'تصدیق نامه منقضی شده است';
$labels['recipient_invalid'] = 'تصدیق نامه قابل استفاده نیست';
$labels['recipient_checking'] = 'در حال بررسی...';
$labels['recipient_revocationunknown'] = 'تصدیق نامه موجود است، بررسی وضعیت ابطال ممکن نشد';
$labels['missingtitle'] = 'تصدیق نامه های ناموجود گیرندگان';
$labels['missingintro'] = 'پیام را نمیتوان برای این گیرندگان رمزگذاری کرد:';
$labels['sendwithoutencrypt'] = 'پیام ارسال نشده است. میتوانید لغو کنید و تصدیق نامه های ناموجود را وارد کنید، یا آگاهانه آن را بدون رمزگذاری ارسال کنید.';
$labels['encryptlocked'] = 'رمزگذاری توسط مدیر سیستم الزامی شده است: پیام فقط بصورت رمزگذاری شده قابل ارسال است.';
$labels['decryptedwarning'] = 'محتوای نقل قول شده یا فوروارد شده از یک پیام رمزگذاری شده است: ارسال بدون رمزگذاری آن را بصورت متن ساده افشا میکند.';
$labels['sendunencrypted'] = 'ارسال بدون رمزگذاری';
$labels['cancel'] = 'لغو';
$labels['bccwarning'] = 'گیرندگان تکثیر پنهان (Bcc) از طریق پیام رمزگذاری شده برای گیرندگان دیگر قابل شناسایی خواهند بود.';
$labels['forceencryptwarning'] = 'پیام اصلی رمزگذاری شده بود. ارسال بدون رمزگذاری محتوای نقل قول شده را افشا میکند.';
$labels['signdisabledidentity'] = 'شناخت نامه انتخاب شده هیچ تصدیق نامه S/MIME قابل استفاده ای ندارد؛ امضا غیرفعال شد.';
$labels['enigmaconflict'] = 'نمیتوان از PGP (Enigma) و S/MIME همزمان برای یک پیام استفاده کرد.';
$labels['confirmdeletekey'] = 'این تصدیق نامه و کلید خصوصی آن، هر دو حذف شوند؟ پیام هایی که برای این تصدیق نامه رمزگذاری شده اند (از جمله پیام های قدیمی) دیگر قابل رمزگشایی نخواهند بود. این کار قابل برگشت نیست.';
$labels['confirmdeletecert'] = 'این تصدیق نامه مخاطب حذف شود؟';
$labels['confirmreplace'] = 'شما از قبل یک تصدیق نامه دیگر برای این آدرس دارید. تصدیق نامه جدید ذخیره شود و از این به بعد از آن استفاده شود؟';
$labels['fingerprintold'] = 'تصدیق نامه ذخیره شده (SHA-256):';
$labels['fingerprintnew'] = 'تصدیق نامه جدید (SHA-256):';
$labels['confirmuntrusted'] = 'این تصدیق نامه توسط یک مرجع تصدیق مورد اعتماد صادر نشده است. پیش از ذخیره، اثر انگشت آن را با اثر انگشتی که فرستنده (مثلاً از طریق تلفون) به شما اعلام میکند مقایسه کنید: پیام های ارسالی به این آدرس برای این تصدیق نامه رمزگذاری خواهند شد.';
$labels['saving'] = 'در حال ذخیره...';
$labels['loading'] = 'در حال بارگذاری...';
$labels['importkey'] = 'وارد کردن تصدیق نامه همراه با کلید خصوصی';
$labels['importcert'] = 'وارد کردن تصدیق نامه عمومی';

// message view status
$labels['severity_ok'] = 'درست';
$labels['severity_warning'] = 'هشدار';
$labels['severity_error'] = 'خطا';
$labels['badge_ok'] = 'S/MIME: امضا تأیید شد (جزئیات در پایین)';
$labels['badge_ok_enc'] = 'S/MIME: رمزگشایی شد، امضا تأیید شد (جزئیات در پایین)';
$labels['badge_warning'] = 'S/MIME: جزئیات پایین را بررسی کنید';
$labels['badge_error'] = 'S/MIME: مشکل - جزئیات پایین را ببینید';
$labels['badge_partial'] = 'S/MIME: فقط بخشی از این پیام محافظت شده است';
$labels['badge_none'] = 'با S/MIME امضا نشده است';
$labels['status_sig_ok'] = 'امضای S/MIME معتبر است. تصدیق نامه مورد اعتماد است. آدرس فرستنده مطابقت دارد.';
$labels['badge_norevocation'] = 'S/MIME: امضا تأیید شد؛ ابطال بررسی نشد';
$labels['status_sig_norevocation'] = 'امضای S/MIME معتبر است. تصدیق نامه مورد اعتماد است. آدرس فرستنده مطابقت دارد. ابطال تصدیق نامه بررسی نشد.';
$labels['status_sig_norevocation_enc'] = 'پیام رمزگذاری شده. امضای S/MIME معتبر است، تصدیق نامه مورد اعتماد است، آدرس فرستنده مطابقت دارد. ابطال تصدیق نامه بررسی نشد.';
$labels['status_sig_ok_enc'] = 'پیام رمزگذاری شده. امضای S/MIME معتبر است، تصدیق نامه مورد اعتماد است، آدرس فرستنده مطابقت دارد.';
$labels['status_sig_untrusted'] = 'امضا از نظر رمزنگاری معتبر است، اما نمیتوان تأیید کرد که زنجیره تصدیق نامه مورد اعتماد است.';
$labels['status_sig_untrusted_enc'] = 'پیام رمزگذاری شده. امضا از نظر رمزنگاری معتبر است، اما نمیتوان تأیید کرد که زنجیره تصدیق نامه مورد اعتماد است.';
$labels['status_sig_expired'] = 'امضا معتبر است، اما تصدیق نامه منقضی شده است.';
$labels['status_sig_expired_enc'] = 'پیام رمزگذاری شده. امضا معتبر است، اما تصدیق نامه منقضی شده است.';
$labels['status_sig_notyet'] = 'امضا معتبر است، اما تصدیق نامه هنوز معتبر نیست.';
$labels['status_sig_notyet_enc'] = 'پیام رمزگذاری شده. امضا معتبر است، اما تصدیق نامه هنوز معتبر نیست.';
$labels['status_sig_warning'] = 'امضا از نظر رمزنگاری معتبر است، اما هشدارهایی وجود دارد.';
$labels['status_sig_warning_enc'] = 'پیام رمزگذاری شده. امضا از نظر رمزنگاری معتبر است، اما هشدارهایی وجود دارد.';
$labels['status_sig_invalid'] = 'امضای S/MIME نامعتبر است یا پیام تغییر داده شده است.';
$labels['status_sig_invalid_enc'] = 'پیام رمزگذاری شده. امضای S/MIME نامعتبر است یا پیام تغییر داده شده است.';
$labels['status_sig_mismatch'] = 'تصدیق نامه امضا با آدرس فرستنده مطابقت ندارد.';
$labels['status_sig_mismatch_enc'] = 'پیام رمزگذاری شده. تصدیق نامه امضا با آدرس فرستنده مطابقت ندارد.';
$labels['status_sig_revoked'] = 'تصدیق نامه امضا باطل شده است.';
$labels['status_sig_revoked_enc'] = 'پیام رمزگذاری شده. تصدیق نامه امضا باطل شده است.';
$labels['status_sig_badcert'] = 'تصدیق نامه امضا برای امضاهای ایمیل معتبر نیست.';
$labels['status_sig_badcert_enc'] = 'پیام رمزگذاری شده. تصدیق نامه امضا برای امضاهای ایمیل معتبر نیست.';
$labels['status_encrypted'] = 'این پیام با S/MIME رمزگذاری شده بود و رمزگشایی شده است.';
$labels['status_decrypt_failed'] = 'این پیام با S/MIME رمزگذاری شده است و رمزگشایی آن ممکن نشد.';
$labels['status_encrypted_nested'] = 'این پیام یک بخش رمزگذاری شده دارد که رمزگشایی نشده است.';

$labels['sig_cryptovalid'] = 'امضا از نظر رمزنگاری معتبر است (محتوا تغییر نکرده است).';
$labels['sig_modified'] = 'امضا با محتوا مطابقت ندارد: پیام پس از امضا تغییر داده شده است.';
$labels['sig_unsupported'] = 'امضا از یک الگوریتم پشتیبانی نشده استفاده میکند.';
$labels['sig_nosigner'] = 'تصدیق نامه امضاکننده در پیام شامل نیست.';
$labels['sig_malformed'] = 'ساختار S/MIME خراب است.';
$labels['sig_notverifiable'] = 'تأیید بخش امضاشده ممکن نشد (درون محتوای دیگری جا داده شده است).';
$labels['sig_toomany'] = 'تعداد امضاهای این پیام بیش از حد است؛ این امضا تأیید نشد.';
$labels['sig_multiplesigners'] = 'این پیام $count امضا دارد؛ اینجا فقط امضای اول ارزیابی میشود.';
$labels['enc_weakcipher'] = 'محتوا با الگوریتم کهنه $cipher رمزگذاری شده بود.';
$labels['sig_forbiddendigest'] = 'امضا از الگوریتم هش ناامن $digest استفاده میکند و پذیرفته نمیشود.';
$labels['sig_weakdigest'] = 'امضا از الگوریتم هش قدیمی $digest استفاده میکند.';
$labels['sig_digestunverified'] = 'بررسی الگوریتم امضا بر اساس سیاست تنظیم شده ممکن نشد.';
$labels['sig_partial'] = 'فقط بخشی از این پیام امضا شده است؛ بخش های دیگر محافظت نشده اند.';
$labels['sig_canonicalized'] = 'نشانه های پایان خط پیام در حین انتقال تبدیل شده اند (این تغییر طبق شکل متعارف S/MIME پذیرفته شد).';
$labels['chain_trusted'] = 'تصدیق نامه توسط یک مرجع تصدیق مورد اعتماد صادر شده است ($issuer).';
$labels['chain_untrusted'] = 'صادرکننده ($issuer) مورد اعتماد این سرور نیست.';
$labels['chain_incomplete'] = 'زنجیره تصدیق نامه را نمیتوان ساخت (صادرکننده $issuer نامعلوم است).';
$labels['chain_expiredpath'] = 'یک تصدیق نامه در زنجیره منقضی شده است.';
$labels['chain_notyetpath'] = 'یک تصدیق نامه در زنجیره هنوز معتبر نیست.';
$labels['chain_badpurpose'] = 'زنجیره تصدیق نامه برای محافظت ایمیل معتبر نیست.';
$labels['chain_notruststore'] = 'هیچ مخزن اعتمادی برای مراجع تصدیق (CA) تنظیم نشده است؛ زنجیره بررسی نشد.';
$labels['cert_expired'] = 'تصدیق نامه در $date منقضی شده است.';
$labels['cert_expired_signedwhilevalid'] = 'تصدیق نامه در $date منقضی شده است (زمان امضا به ادعای امضاکننده: $signed، زمانی که تصدیق نامه هنوز معتبر بود).';
$labels['cert_notyetvalid'] = 'تصدیق نامه قبل از $date معتبر نیست.';
$labels['cert_badpurpose'] = 'تصدیق نامه اجازه امضای ایمیل را نمیدهد (کاربرد کلید / کاربرد توسعه یافته کلید).';
$labels['cert_smallkey'] = 'تصدیق نامه از یک کلید RSA ضعیف $bits بیتی استفاده میکند.';
$labels['identity_match'] = 'آدرس فرستنده با تصدیق نامه مطابقت دارد ($email).';
$labels['identity_senderonly'] = 'آدرس ارسال کننده (From) با تصدیق نامه ($email) مطابقت ندارد؛ فقط سرخط فرستنده (Sender) مطابقت دارد.';
$labels['identity_mismatch'] = 'تصدیق نامه ($email) با آدرس فرستنده ($from) مطابقت ندارد.';
$labels['identity_noemail'] = 'تصدیق نامه هیچ آدرس ایمیلی ندارد: فرستنده را نمیتوان تأیید کرد.';
$labels['identity_nofrom'] = 'تعیین آدرس فرستنده ممکن نشد.';
$labels['identity_legacyemail'] = 'آدرس ایمیل از فیلد قدیمی emailAddress در موضوع تصدیق نامه گرفته شده است.';
$labels['revocation_good'] = 'وضعیت ابطال: باطل نشده (CRL بررسی شد).';
$labels['revocation_revoked'] = 'وضعیت ابطال: در $date باطل شده است ($reason).';
$labels['revocation_unknown'] = 'وضعیت ابطال: نامعلوم (بررسی ممکن نشد).';
$labels['revocation_notchecked'] = 'وضعیت ابطال: بررسی نشده.';
$labels['enc_decrypted'] = 'رمزگشایی شد ($cipher).';
$labels['enc_notsigned'] = 'پیام امضا نشده است: فرستنده را نمیتوان تأیید کرد.';
$labels['enc_unauthenticated'] = 'رمزگذاری از تمامیت محتوا محافظت نمیکند و هیچ امضای معتبری وجود ندارد: ممکن است محتوا تغییر داده شده باشد.';
$labels['enc_notdecrypted'] = 'بخش های رمزگذاری شده درون محتوای فوروارد شده یا مختلط بطور خودکار رمزگشایی نمیشوند.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield بطور کامل نصب نشده است (ساختار پایگاه داده موجود نیست). لطفاً با مدیر سیستم خود تماس بگیرید.';
$messages['protectionunavailable'] = 'محافظت S/MIME برای این پیام الزامی است، اما MIME Shield در دسترس نیست (ساختار پایگاه داده موجود نیست یا کهنه است). پیام ارسال نشد. لطفاً با مدیر سیستم خود تماس بگیرید.';
$messages['ratelimited'] = 'تعداد تلاش ها بیش از حد است. لطفاً چند دقیقه صبر کنید و دوباره تلاش کنید.';
$messages['keystoreunavailable'] = 'مخزن کلید S/MIME در این سرور تنظیم نشده است (کلید اصلی موجود نیست). لطفاً با مدیر سیستم خود تماس بگیرید.';
$messages['keystorecorrupt'] = 'باز کردن قفل یک کلید خصوصی ذخیره شده ممکن نشد (بررسی تمامیت ناکام شد). لطفاً با مدیر سیستم خود تماس بگیرید.';
$messages['internalerror'] = 'عملیات S/MIME ناکام شد. پیام ارسال نشد.';
$messages['tempdirunavailable'] = 'S/MIME در دسترس نیست: پوشه موقت سرور قابل استفاده نیست. پیام ارسال یا پردازش نشد. لطفاً از مدیر سیستم خود بخواهید که پوشه موقت را درست کند.';
$messages['dberror'] = 'خطای پایگاه داده.';
$messages['notfound'] = 'مورد پیدا نشد.';
$messages['notloggedin'] = 'جلسه منقضی شده است.';
$messages['invalidrequest'] = 'درخواست نامعتبر.';
$messages['keyimported'] = 'تصدیق نامه و کلید خصوصی وارد شد.';
$messages['keyimportedbound'] = 'تصدیق نامه و کلید خصوصی وارد شد. تصدیق نامه بطور خودکار به شناخت نامه مطابق اختصاص داده شد.';
$messages['keyimportedboundmulti'] = 'تصدیق نامه و کلید خصوصی وارد شد. تصدیق نامه بطور خودکار به شناخت نامه های مطابق اختصاص داده شد.';
$messages['keydeleted'] = 'تصدیق نامه و کلید خصوصی حذف شد.';
$messages['keyexists'] = 'این تصدیق نامه قبلاً وارد شده است.';
$messages['certimported'] = 'تصدیق نامه وارد شد.';
$messages['certimporteduntrusted'] = 'تصدیق نامه ذخیره شد، اما صادرکننده آن مورد اعتماد این سرور نیست.';
$messages['certupdated'] = 'زنجیره تصدیق نامه به روز شد.';
$messages['certdeleted'] = 'تصدیق نامه حذف شد.';
$messages['certexists'] = 'این تصدیق نامه قبلاً ذخیره شده است.';
$messages['certsaved'] = 'تصدیق نامه فرستنده ذخیره شد.';
$messages['bindingssaved'] = 'اختصاص تصدیق نامه به شناخت نامه ها ذخیره شد.';
$messages['preferredsaved'] = 'ذخیره شد.';
$messages['fingerprintchanged'] = 'هشدار: شما از قبل یک تصدیق نامه دیگر برای این آدرس دارید. اثر انگشت تصدیق نامه تغییر کرده است. پیش از ذخیره، مطمئن شوید که تصدیق نامه جدید واقعاً متعلق به مخاطب شما است.';
$messages['badpassword'] = 'شفر فایل تصدیق نامه نادرست است.';
$messages['p12legacy'] = 'این فایل PKCS#12 از یک الگوریتم رمزگذاری کهنه (RC2، معمول در صادر کردن با گزینه «TripleDES-SHA1» در ویندوز) استفاده میکند که پشتیبانی نمیشود. تصدیق نامه را دوباره با رمزگذاری «AES256-SHA256» صادر کنید (ویزارد صادر کردن تصدیق نامه در ویندوز) یا آن را تبدیل کنید: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'این فایل یک فایل PKCS#12 معتبر نیست.';
$messages['p12nokey'] = 'این فایل هیچ کلید خصوصی ندارد.';
$messages['importnocert'] = 'این فایل هیچ تصدیق نامه ای برای کلید خصوصی ندارد.';
$messages['keymismatch'] = 'تصدیق نامه با کلید خصوصی مطابقت ندارد.';
$messages['keyinvalid'] = 'خواندن کلید خصوصی ممکن نشد.';
$messages['keytooweak'] = 'کلید خصوصی بیش از حد ضعیف است ($bits بیت).';
$messages['keyunsupported'] = 'نوع کلید پشتیبانی نمیشود.';
$messages['certinvalid'] = 'خواندن تصدیق نامه ممکن نشد.';
$messages['certnoemail'] = 'تصدیق نامه هیچ آدرس ایمیلی ندارد.';
$messages['certnoentity'] = 'این فایل فقط تصدیق نامه های مرجع تصدیق (CA) دارد. وارد کردن تصدیق نامه های CA مخصوص مدیر سیستم است.';
$messages['certnotsmime'] = 'این تصدیق نامه برای S/MIME قابل استفاده نیست.';
$messages['publiccontainskey'] = 'این فایل یک کلید خصوصی دارد. برای وارد کردن تصدیق نامه خود از «تصدیق نامه های S/MIME» استفاده کنید.';
$messages['importempty'] = 'هیچ فایلی آپلود نشد.';
$messages['importtoolarge'] = 'فایل بیش از حد بزرگ است.';
$messages['importtoomany'] = 'تعداد تصدیق نامه های این فایل بیش از حد است.';
$messages['importbadtype'] = 'نوع فایل پشتیبانی نمیشود.';
$messages['toomanykeys'] = 'به حداکثر تعداد تصدیق نامه ها رسیده اید ($max).';
$messages['toomanycerts'] = 'به حداکثر تعداد تصدیق نامه های مخاطبین رسیده اید ($max).';
$messages['warn_cannotsign'] = 'این تصدیق نامه برای امضا قابل استفاده نیست.';
$messages['warn_cannotencrypt'] = 'این تصدیق نامه برای رمزگذاری قابل استفاده نیست.';
$messages['warn_expired'] = 'این تصدیق نامه منقضی شده است. برای رمزگشایی پیام های قدیمی تر نگه داشته میشود، اما برای امضا قابل استفاده نیست.';
$messages['warn_notyetvalid'] = 'این تصدیق نامه هنوز معتبر نیست.';
$messages['warn_noemail'] = 'این تصدیق نامه هیچ آدرس ایمیلی ندارد و نمیتوان آن را به یک شناخت نامه اختصاص داد.';
$messages['savecertrefused'] = 'تصدیق نامه را فقط از پیامی میتوان ذخیره کرد که امضای معتبر و مطابق با فرستنده داشته باشد.';
// sending
$messages['signnocert'] = 'هیچ تصدیق نامه S/MIME به شناخت نامه $email اختصاص داده نشده است. پیام ارسال نشد.';
$messages['signaddressmismatch'] = 'تصدیق نامه S/MIME آدرس $email را پوشش نمیدهد. پیام ارسال نشد.';
$messages['signcertexpired'] = 'تصدیق نامه S/MIME شما در $date منقضی شده است. پیام ارسال نشد.';
$messages['signcertnotyet'] = 'تصدیق نامه S/MIME شما قبل از $date معتبر نیست. پیام ارسال نشد.';
$messages['signcertusage'] = 'تصدیق نامه شما برای امضا قابل استفاده نیست. پیام ارسال نشد.';
$messages['signnoidentity'] = 'S/MIME نیاز دارد که پیام از یکی از شناخت نامه های شما ارسال شود. پیام ارسال نشد.';
$messages['fromidentitymismatch'] = 'آدرس ارسال کننده (From) با شناخت نامه انتخاب شده مطابقت ندارد. پیام ارسال نشد.';
$messages['signfailed'] = 'امضا ناکام شد. پیام ارسال نشد.';
$messages['encryptfailed'] = 'رمزگذاری ناکام شد. پیام ارسال نشد.';
$messages['encryptmissingcerts'] = 'هیچ تصدیق نامه معتبری برای این آدرس ها وجود ندارد: $emails. پیام ارسال نشد.';
$messages['encryptnoself'] = 'یک پیام رمزگذاری شده که فقط گیرندگان تکثیر پنهان (Bcc) دارد، به تصدیق نامه رمزگذاری خود شما نیاز دارد. پیام ارسال نشد.';
$messages['norecipients'] = 'هیچ گیرنده ای وجود ندارد.';
$messages['toomanyrecipients'] = 'تعداد گیرندگان برای رمزگذاری S/MIME بیش از حد است (حداکثر $max).';
$messages['messagetoolarge'] = 'پیام برای پردازش S/MIME بیش از حد بزرگ است.';
$messages['draftnoselfcert'] = 'پیش نویس بصورت رمزگذاری شده ذخیره نشد: شما برای این شناخت نامه تصدیق نامه رمزگذاری خود را ندارید. «رمزگذاری S/MIME» را غیرفعال کنید یا تصدیق نامه خود را وارد کنید.';
$messages['signingdisabled'] = 'امضای S/MIME توسط مدیر سیستم غیرفعال شده است.';
$messages['encryptiondisabled'] = 'رمزگذاری S/MIME توسط مدیر سیستم غیرفعال شده است.';
$messages['decryptedplaintext'] = 'این پیام محتوای یک پیام رمزگذاری شده را در بر دارد و باید بصورت رمزگذاری شده ارسال (و ذخیره) شود.';
$labels['decryptedreplywarning'] = 'این پیام محتوای رمزگشایی شده را در بر دارد. رمزگذاری به تنهایی هویت فرستنده اصلی آن را تأیید نمیکند. پیش از به اشتراک گذاشتن محتوای نقل قول شده یا فوروارد شده، حتی در یک پاسخ رمزگذاری شده، امضای اصلی و تمام گیرندگان را بررسی کنید.';
$messages['conflictotherplugin'] = 'پیام قبلاً توسط یک افزونه رمزگذاری دیگر پردازش شده است. پیام ارسال نشد.';
$messages['bccsendfailed'] = 'تحویل یک نسخه تکثیر پنهان (Bcc) که جداگانه رمزگذاری شده بود، ناکام شد. پیام به گیرندگان دیگر ارسال نشد، اما ممکن است نسخه های تکثیر پنهانی که پیش از بروز این خطا تحویل داده شده بودند، رسیده باشند. پیش از ارسال دوباره بررسی کنید.';
$messages['bccmainsendfailed'] = 'نسخه های تکثیر پنهان (Bcc) که جداگانه رمزگذاری شده بودند، تحویل داده شدند، اما ارسال به گیرندگان دیگر ناکام شد. پیام را دوباره به گیرندگان تکثیر پنهان ارسال نکنید؛ آنها قبلاً آن را دریافت کرده اند.';
// decrypt / verify
$messages['decrypt_nokey'] = 'هیچ یک از کلیدهای خصوصی شما نمیتواند این پیام را رمزگشایی کند.';
$messages['decrypt_nokeys'] = 'شما هیچ کلید خصوصی S/MIME در این سرور ندارید. تصدیق نامه خود را وارد کنید (تنظیمات شخصی > تصدیق نامه های S/MIME).';
$messages['decrypt_failed'] = 'رمزگشایی ناکام شد.';
$messages['unsupportedalgorithm'] = 'پیام از یک الگوریتم پشتیبانی نشده (یا یک الگوریتم قدیمی غیرفعال شده) استفاده میکند.';
$messages['unsupportedcompressed'] = 'محتوای فشرده S/MIME پشتیبانی نمیشود.';
$messages['malformed'] = 'ساختار S/MIME خراب است.';
$messages['revocationunavailable'] = 'معلومات ابطال در دسترس نیست.';
