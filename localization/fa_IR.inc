<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Persian localization (fa_IR)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'گواهی‌های S/MIME';
$labels['mykeystitle'] = 'گواهی‌ها و کلیدهای خصوصی S/MIME شما';
$labels['contactcerts'] = 'مخاطبان S/MIME';
$labels['contactcertstitle'] = 'گواهی‌های عمومی S/MIME مخاطبان شما';
$labels['importtitle'] = 'وارد کردن گواهی';
$labels['importkey'] = 'وارد کردن گواهی همراه با کلید خصوصی';
$labels['importcert'] = 'وارد کردن گواهی عمومی';
$labels['importkeyintro'] = 'یک پرونده PKCS#12 (.p12/.pfx) یا یک پرونده PEM حاوی گواهی و کلید خصوصی خود را بارگذاری کنید.';
$labels['importcertintro'] = 'گواهی عمومی یکی از مخاطبان خود را بارگذاری کنید (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'پرونده گواهی';
$labels['certfile'] = 'پرونده گواهی';
$labels['p12password'] = 'گذرواژه پرونده';
$labels['passwordnotstored'] = 'این گذرواژه فقط برای باز کردن پرونده در همین لحظه به کار می‌رود. هرگز ذخیره نمی‌شود.';
$labels['maxsize'] = 'حداکثر اندازه پرونده: $size';
$labels['import'] = 'وارد کردن';
$labels['keyprops'] = 'جزییات گواهی';
$labels['certprops'] = 'جزییات گواهی';
$labels['keystorednotice'] = 'کلید خصوصی شما به صورت رمزگذاری شده روی سرور ذخیره می‌شود و فقط روی سرور برای امضا و رمزگشایی پیام‌ها به کار می‌رود. این کلید هرگز به مرورگر شما ارسال نمی‌شود و نمی‌توان از آن خروجی گرفت.';
$labels['exportpublic'] = 'بارگیری گواهی عمومی';
$labels['deletekey'] = 'حذف گواهی و کلید خصوصی';
$labels['deletecert'] = 'حذف گواهی';
$labels['signidentities'] = 'استفاده برای امضای پیام‌ها از طرف';
$labels['signidentitieshint'] = 'فقط شناسه‌هایی را می‌توان انتخاب کرد که نشانی ایمیل آن‌ها در این گواهی وجود دارد.';
$labels['savebindings'] = 'ذخیره';
$labels['unsavedchanges'] = 'تغییرات هنوز ذخیره نشده‌اند.';
$labels['unsavedhint'] = 'اگر پیکربندی درست است، روی «ذخیره» کلیک کنید.';
$labels['bind_notusable'] = '(گواهی منقضی شده، هنوز معتبر نشده یا برای امضا قابل استفاده نیست)';
$labels['bind_wrongaddress'] = '(نشانی در گواهی وجود ندارد)';
$labels['preferredcert'] = 'گواهی مورد استفاده برای رمزگذاری';
$labels['makepreferred'] = 'استفاده از این گواهی';
$labels['certsforaddress'] = '$n گواهی برای این نشانی ذخیره شده است';
$labels['nokeys'] = 'هنوز گواهی وارد نشده است';
$labels['nocerts'] = 'هنوز گواهی مخاطبی ذخیره نشده است';
$labels['error'] = 'خطا';
$labels['replacetitle'] = 'تغییر گواهی';
$labels['replacebutton'] = 'ذخیره گواهی جدید';
$labels['oldfingerprint'] = 'گواهی ذخیره شده (SHA-256)';
$labels['newfingerprint'] = 'گواهی جدید (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'به طور پیش‌فرض همه پیام‌ها با S/MIME امضا شوند';
$labels['prefencryptdefault'] = 'به طور پیش‌فرض همه پیام‌ها با S/MIME رمزگذاری شوند';

// certificate fields
$labels['subject'] = 'موضوع';
$labels['issuer'] = 'صادرکننده';
$labels['emailaddress'] = 'نشانی ایمیل';
$labels['serial'] = 'شماره سریال';
$labels['fingerprint'] = 'اثر انگشت SHA-256';
$labels['validfrom'] = 'معتبر از';
$labels['validuntil'] = 'معتبر تا';
$labels['keyusage'] = 'کاربرد کلید';
$labels['extkeyusage'] = 'کاربرد گسترده کلید';
$labels['keyalgorithm'] = 'الگوریتم کلید';
$labels['signaturealg'] = 'الگوریتم امضا';
$labels['chainstatus'] = 'وضعیت زنجیره';
$labels['chain'] = 'زنجیره گواهی';
$labels['usage'] = 'قابل استفاده برای';
$labels['usage_sign'] = 'امضا';
$labels['usage_encrypt'] = 'رمزگذاری';
$labels['trust'] = 'اعتماد';
$labels['source'] = 'منبع';
$labels['added'] = 'زمان افزودن';
$labels['digest'] = 'الگوریتم چکیده';
$labels['signingtime'] = 'زمان امضا (به ادعای امضاکننده)';
$labels['notrestricted'] = 'بدون محدودیت';
$labels['legacyemailshort'] = 'روش قدیمی: فقط emailAddress در موضوع';
$labels['certdetails'] = 'جزییات گواهی';
$labels['savesendercert'] = 'ذخیره گواهی فرستنده در مخاطبان S/MIME';

$labels['badge_valid'] = 'معتبر';
$labels['badge_expired'] = 'منقضی شده';
$labels['badge_notyet'] = 'هنوز معتبر نیست';
$labels['badge_signing'] = 'امضا';
$labels['badge_preferred'] = 'ترجیحی';
$labels['trust_verified'] = 'زنجیره تأیید شده';
$labels['trust_untrusted'] = 'صادرکننده نامعتمد';
$labels['trust_observed'] = 'مشاهده شده (تأیید نشده)';
$labels['source_import'] = 'وارد شده توسط شما';
$labels['source_message'] = 'ذخیره شده از یک پیام امضاشده';

$labels['chainstatus_trusted'] = 'مورد اعتماد (زنجیره تا یک لنگر اعتماد پیکربندی شده)';
$labels['chainstatus_untrusted_root'] = 'گواهی ریشه نامعتمد';
$labels['chainstatus_incomplete'] = 'زنجیره ناقص (صادرکننده ناشناخته)';
$labels['chainstatus_expired'] = 'یکی از گواهی‌های زنجیره منقضی شده است';
$labels['chainstatus_not_yet_valid'] = 'یکی از گواهی‌های زنجیره هنوز معتبر نیست';
$labels['chainstatus_bad_purpose'] = 'زنجیره برای S/MIME معتبر نیست';
$labels['chainstatus_no_trust_store'] = 'هیچ مخزن اعتمادی پیکربندی نشده است';
$labels['chainwarn_untrusted_root'] = 'مرجع صدور این گواهی مورد اعتماد این سرور نیست.';
$labels['chainwarn_incomplete'] = 'صادرکننده این گواهی ناشناخته است و زنجیره را نمی‌توان ساخت.';
$labels['chainwarn_expired'] = 'یکی از گواهی‌های زنجیره منقضی شده است.';
$labels['chainwarn_not_yet_valid'] = 'یکی از گواهی‌های زنجیره هنوز معتبر نیست.';
$labels['chainwarn_bad_purpose'] = 'زنجیره گواهی برای حفاظت از ایمیل معتبر نیست.';
$labels['chainwarn_no_trust_store'] = 'هیچ مخزن اعتماد مراجع صدور گواهی روی این سرور پیکربندی نشده است؛ گواهی‌ها قابل تأیید نیستند.';

// compose
$labels['smimeoptions'] = 'گزینه‌های S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'امضای S/MIME';
$labels['encrypt'] = 'رمزگذاری S/MIME';
$labels['status'] = 'وضعیت S/MIME';
$labels['nocertificate'] = 'برای این شناسه گواهی وجود ندارد';
$labels['id_nocert'] = 'برای این شناسه گواهی وجود ندارد';
$labels['id_mismatch'] = 'گواهی شامل این نشانی نیست';
$labels['id_expired'] = 'گواهی در $date منقضی شده است';
$labels['id_notyet'] = 'گواهی پیش از $date معتبر نیست';
$labels['id_usage'] = 'گواهی برای امضا قابل استفاده نیست';
$labels['expiresat'] = 'معتبر تا $date';
$labels['certvalid'] = 'گواهی معتبر است';
$labels['signingcert'] = 'گواهی:';
$labels['recipientsstatus'] = 'گواهی‌های گیرندگان:';
$labels['recipient_ok'] = 'گواهی موجود است';
$labels['recipient_untrusted'] = 'گواهی موجود است، صادرکننده مورد اعتماد نیست';
$labels['recipient_missing'] = 'بدون گواهی';
$labels['recipient_expired'] = 'گواهی منقضی شده است';
$labels['recipient_invalid'] = 'گواهی قابل استفاده نیست';
$labels['recipient_checking'] = 'در حال بررسی...';
$labels['recipient_revocationunknown'] = 'گواهی موجود است، وضعیت ابطال آن قابل بررسی نبود';
$labels['missingtitle'] = 'گواهی گیرندگان موجود نیست';
$labels['missingintro'] = 'پیام را نمی‌توان برای این گیرندگان رمزگذاری کرد:';
$labels['sendwithoutencrypt'] = 'پیام ارسال نشده است. می‌توانید «لغو» را انتخاب کنید و گواهی‌هایی را که موجود نیستند وارد کنید، یا آگاهانه «ارسال بدون رمزگذاری» را انتخاب کنید.';
$labels['encryptlocked'] = 'رمزگذاری از سوی مدیر سیستم الزامی شده است: پیام فقط به صورت رمزگذاری شده قابل ارسال است.';
$labels['decryptedwarning'] = 'محتوای نقل قول شده یا ارجاع شده از یک پیام رمزگذاری شده گرفته شده است: ارسال بدون رمزگذاری، آن را به صورت متن ساده افشا می‌کند.';
$labels['sendunencrypted'] = 'ارسال بدون رمزگذاری';
$labels['cancel'] = 'لغو';
$labels['bccwarning'] = 'گیرندگان رونوشت مخفی از طریق پیام رمزگذاری شده برای سایر گیرندگان قابل شناسایی خواهند بود.';
$labels['forceencryptwarning'] = 'پیام اصلی رمزگذاری شده بود. ارسال بدون رمزگذاری، محتوای نقل قول شده را فاش می‌کند.';
$labels['signdisabledidentity'] = 'شناسه انتخاب شده هیچ گواهی S/MIME قابل استفاده‌ای ندارد - امضا غیرفعال شد.';
$labels['enigmaconflict'] = 'PGP (Enigma) و S/MIME را نمی‌توان برای یک پیام با هم به کار برد.';
$labels['confirmdeletekey'] = 'این گواهی و همچنین کلید خصوصی آن حذف شود؟ پیام‌هایی که برای این گواهی رمزگذاری شده‌اند (از جمله پیام‌های قدیمی) دیگر قابل رمزگشایی نخواهند بود. این کار برگشت‌پذیر نیست.';
$labels['confirmdeletecert'] = 'این گواهی مخاطب حذف شود؟';
$labels['confirmreplace'] = 'شما از قبل گواهی دیگری برای این نشانی دارید. گواهی جدید ذخیره شود و از این پس از آن استفاده شود؟';
$labels['fingerprintold'] = 'گواهی ذخیره شده (SHA-256):';
$labels['fingerprintnew'] = 'گواهی جدید (SHA-256):';
$labels['confirmuntrusted'] = 'این گواهی توسط یک مرجع صدور گواهی مورد اعتماد صادر نشده است. پیش از ذخیره، اثر انگشت آن را با مقداری که فرستنده (مثلاً تلفنی) به شما اعلام می‌کند مقایسه کنید: پیام‌هایی که به این نشانی ارسال می‌شوند برای این گواهی رمزگذاری خواهند شد.';
$labels['saving'] = 'در حال ذخیره...';
$labels['loading'] = 'در حال بارگذاری...';
$labels['importkey'] = 'وارد کردن گواهی همراه با کلید خصوصی';
$labels['importcert'] = 'وارد کردن گواهی عمومی';

// message view status
$labels['severity_ok'] = 'بدون مشکل';
$labels['severity_warning'] = 'هشدار';
$labels['severity_error'] = 'خطا';
$labels['badge_ok'] = 'S/MIME: امضا تأیید شد (جزییات در پایین)';
$labels['badge_ok_enc'] = 'S/MIME: رمزگشایی شد، امضا تأیید شد (جزییات در پایین)';
$labels['badge_warning'] = 'S/MIME: جزییات را در پایین بررسی کنید';
$labels['badge_error'] = 'S/MIME: مشکل - جزییات را در پایین ببینید';
$labels['badge_partial'] = 'S/MIME: فقط بخشی از این پیام محافظت شده است';
$labels['badge_none'] = 'با S/MIME امضا نشده است';
$labels['status_sig_ok'] = 'امضای S/MIME معتبر است. گواهی مورد اعتماد است. نشانی فرستنده مطابقت دارد.';
$labels['badge_norevocation'] = 'S/MIME: امضا تأیید شد؛ ابطال بررسی نشد';
$labels['status_sig_norevocation'] = 'امضای S/MIME معتبر است. گواهی مورد اعتماد است. نشانی فرستنده مطابقت دارد. ابطال گواهی بررسی نشد.';
$labels['status_sig_norevocation_enc'] = 'پیام رمزگذاری شده. امضای S/MIME معتبر است، گواهی مورد اعتماد است، نشانی فرستنده مطابقت دارد. ابطال گواهی بررسی نشد.';
$labels['status_sig_ok_enc'] = 'پیام رمزگذاری شده. امضای S/MIME معتبر است، گواهی مورد اعتماد است، نشانی فرستنده مطابقت دارد.';
$labels['status_sig_untrusted'] = 'امضا از نظر رمزنگاری معتبر است، اما مورد اعتماد بودن زنجیره گواهی قابل تأیید نیست.';
$labels['status_sig_untrusted_enc'] = 'پیام رمزگذاری شده. امضا از نظر رمزنگاری معتبر است، اما مورد اعتماد بودن زنجیره گواهی قابل تأیید نیست.';
$labels['status_sig_expired'] = 'امضا معتبر است، اما گواهی منقضی شده است.';
$labels['status_sig_expired_enc'] = 'پیام رمزگذاری شده. امضا معتبر است، اما گواهی منقضی شده است.';
$labels['status_sig_notyet'] = 'امضا معتبر است، اما گواهی هنوز معتبر نیست.';
$labels['status_sig_notyet_enc'] = 'پیام رمزگذاری شده. امضا معتبر است، اما گواهی هنوز معتبر نیست.';
$labels['status_sig_warning'] = 'امضا از نظر رمزنگاری معتبر است، اما با هشدارهایی همراه است.';
$labels['status_sig_warning_enc'] = 'پیام رمزگذاری شده. امضا از نظر رمزنگاری معتبر است، اما با هشدارهایی همراه است.';
$labels['status_sig_invalid'] = 'امضای S/MIME نامعتبر است یا پیام تغییر کرده است.';
$labels['status_sig_invalid_enc'] = 'پیام رمزگذاری شده. امضای S/MIME نامعتبر است یا پیام تغییر کرده است.';
$labels['status_sig_mismatch'] = 'گواهی امضا با نشانی فرستنده مطابقت ندارد.';
$labels['status_sig_mismatch_enc'] = 'پیام رمزگذاری شده. گواهی امضا با نشانی فرستنده مطابقت ندارد.';
$labels['status_sig_revoked'] = 'گواهی امضا باطل شده است.';
$labels['status_sig_revoked_enc'] = 'پیام رمزگذاری شده. گواهی امضا باطل شده است.';
$labels['status_sig_badcert'] = 'گواهی امضا برای امضای ایمیل معتبر نیست.';
$labels['status_sig_badcert_enc'] = 'پیام رمزگذاری شده. گواهی امضا برای امضای ایمیل معتبر نیست.';
$labels['status_encrypted'] = 'این پیام با S/MIME رمزگذاری شده بود و رمزگشایی شده است.';
$labels['status_decrypt_failed'] = 'این پیام با S/MIME رمزگذاری شده است و رمزگشایی آن ممکن نبود.';
$labels['status_encrypted_nested'] = 'این پیام یک بخش رمزگذاری شده دارد که رمزگشایی نشده است.';

$labels['sig_cryptovalid'] = 'امضا از نظر رمزنگاری معتبر است (محتوا تغییر نکرده است).';
$labels['sig_modified'] = 'امضا با محتوا مطابقت ندارد: پیام پس از امضا تغییر کرده است.';
$labels['sig_unsupported'] = 'امضا از الگوریتمی استفاده می‌کند که پشتیبانی نمی‌شود.';
$labels['sig_nosigner'] = 'گواهی امضاکننده در پیام گنجانده نشده است.';
$labels['sig_malformed'] = 'ساختار S/MIME آسیب دیده است.';
$labels['sig_notverifiable'] = 'بخش امضاشده قابل تأیید نبود (درون محتوای دیگری قرار دارد).';
$labels['sig_toomany'] = 'تعداد امضاهای این پیام بیش از حد است؛ این امضا بررسی نشد.';
$labels['sig_multiplesigners'] = 'این پیام $count امضا دارد؛ در اینجا فقط اولین امضا ارزیابی می‌شود.';
$labels['enc_weakcipher'] = 'محتوا با الگوریتم منسوخ $cipher رمزگذاری شده است.';
$labels['sig_forbiddendigest'] = 'امضا از الگوریتم چکیده ناامن $digest استفاده می‌کند و پذیرفته نمی‌شود.';
$labels['sig_weakdigest'] = 'امضا از الگوریتم چکیده قدیمی $digest استفاده می‌کند.';
$labels['sig_digestunverified'] = 'انطباق الگوریتم امضا با سیاست پیکربندی شده قابل بررسی نبود.';
$labels['sig_partial'] = 'فقط بخشی از این پیام امضا شده است؛ بخش‌های دیگر محافظت نمی‌شوند.';
$labels['sig_canonicalized'] = 'نویسه‌های پایان خط پیام در حین انتقال تغییر کردند (این تغییر طبق شکل متعارف S/MIME پذیرفته شد).';
$labels['chain_trusted'] = 'گواهی توسط یک مرجع صدور گواهی مورد اعتماد ($issuer) صادر شده است.';
$labels['chain_untrusted'] = 'صادرکننده ($issuer) مورد اعتماد این سرور نیست.';
$labels['chain_incomplete'] = 'زنجیره گواهی قابل ساخت نیست (صادرکننده $issuer ناشناخته است).';
$labels['chain_expiredpath'] = 'یکی از گواهی‌های زنجیره منقضی شده است.';
$labels['chain_notyetpath'] = 'یکی از گواهی‌های زنجیره هنوز معتبر نیست.';
$labels['chain_badpurpose'] = 'زنجیره گواهی برای حفاظت از ایمیل معتبر نیست.';
$labels['chain_notruststore'] = 'هیچ مخزن اعتماد مراجع صدور گواهی پیکربندی نشده است - زنجیره بررسی نشد.';
$labels['cert_expired'] = 'گواهی در $date منقضی شده است.';
$labels['cert_expired_signedwhilevalid'] = 'گواهی در $date منقضی شده است (زمان امضا به ادعای امضاکننده: $signed، زمانی که گواهی معتبر بود).';
$labels['cert_notyetvalid'] = 'گواهی پیش از $date معتبر نیست.';
$labels['cert_badpurpose'] = 'گواهی اجازه امضای ایمیل را نمی‌دهد (کاربرد کلید / کاربرد گسترده کلید).';
$labels['cert_smallkey'] = 'گواهی از یک کلید RSA ضعیف $bits بیتی استفاده می‌کند.';
$labels['identity_match'] = 'نشانی فرستنده با گواهی مطابقت دارد ($email).';
$labels['identity_senderonly'] = 'نشانی سربرگ «از» (From) با گواهی ($email) مطابقت ندارد؛ فقط سربرگ «فرستنده» (Sender) مطابقت دارد.';
$labels['identity_mismatch'] = 'گواهی ($email) با نشانی فرستنده ($from) مطابقت ندارد.';
$labels['identity_noemail'] = 'گواهی هیچ نشانی ایمیلی ندارد: فرستنده قابل تأیید نیست.';
$labels['identity_nofrom'] = 'نشانی فرستنده قابل تعیین نبود.';
$labels['identity_legacyemail'] = 'نشانی ایمیل از فیلد قدیمی emailAddress در موضوع گواهی گرفته شده است.';
$labels['revocation_good'] = 'وضعیت ابطال: باطل نشده (CRL بررسی شد).';
$labels['revocation_revoked'] = 'وضعیت ابطال: در $date باطل شده است ($reason).';
$labels['revocation_unknown'] = 'وضعیت ابطال: نامشخص (قابل بررسی نبود).';
$labels['revocation_notchecked'] = 'وضعیت ابطال: بررسی نشد.';
$labels['enc_decrypted'] = 'رمزگشایی شد ($cipher).';
$labels['enc_notsigned'] = 'پیام امضا نشده است: فرستنده قابل تأیید نیست.';
$labels['enc_unauthenticated'] = 'رمزگذاری این پیام از یکپارچگی محافظت نمی‌کند و امضای معتبری وجود ندارد: ممکن است محتوا تغییر کرده باشد.';
$labels['enc_notdecrypted'] = 'بخش‌های رمزگذاری شده درون محتوای ارجاع شده یا مختلط به طور خودکار رمزگشایی نمی‌شوند.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield به طور کامل نصب نشده است (طرح پایگاه داده وجود ندارد). لطفاً با مدیر سیستم تماس بگیرید.';
$messages['protectionunavailable'] = 'برای این پیام حفاظت S/MIME الزامی است، اما MIME Shield در دسترس نیست (طرح پایگاه داده وجود ندارد یا قدیمی است). پیام ارسال نشد. لطفاً با مدیر سیستم تماس بگیرید.';
$messages['ratelimited'] = 'تعداد تلاش‌ها بیش از حد است. لطفاً چند دقیقه صبر کنید و دوباره تلاش کنید.';
$messages['keystoreunavailable'] = 'مخزن کلید S/MIME روی این سرور پیکربندی نشده است (کلید اصلی وجود ندارد). لطفاً با مدیر سیستم تماس بگیرید.';
$messages['keystorecorrupt'] = 'قفل یکی از کلیدهای خصوصی ذخیره شده باز نشد (بررسی یکپارچگی ناموفق بود). لطفاً با مدیر سیستم تماس بگیرید.';
$messages['internalerror'] = 'عملیات S/MIME ناموفق بود. پیام ارسال نشد.';
$messages['tempdirunavailable'] = 'S/MIME در دسترس نیست: پوشه موقت سرور قابل استفاده نیست. پیام ارسال یا پردازش نشد. لطفاً از مدیر سیستم بخواهید پوشه موقت را اصلاح کند.';
$messages['dberror'] = 'خطای پایگاه داده.';
$messages['notfound'] = 'مورد یافت نشد.';
$messages['notloggedin'] = 'نشست منقضی شده است.';
$messages['invalidrequest'] = 'درخواست نامعتبر.';
$messages['keyimported'] = 'گواهی و کلید خصوصی وارد شدند.';
$messages['keyimportedbound'] = 'گواهی و کلید خصوصی وارد شدند. گواهی به طور خودکار به شناسه منطبق اختصاص داده شد.';
$messages['keyimportedboundmulti'] = 'گواهی و کلید خصوصی وارد شدند. گواهی به طور خودکار به شناسه‌های منطبق اختصاص داده شد.';
$messages['keydeleted'] = 'گواهی و کلید خصوصی حذف شدند.';
$messages['keyexists'] = 'این گواهی قبلاً وارد شده است.';
$messages['certimported'] = 'گواهی وارد شد.';
$messages['certimporteduntrusted'] = 'گواهی ذخیره شد، اما صادرکننده آن مورد اعتماد این سرور نیست.';
$messages['certupdated'] = 'زنجیره گواهی به‌روز شد.';
$messages['certdeleted'] = 'گواهی حذف شد.';
$messages['certexists'] = 'این گواهی قبلاً ذخیره شده است.';
$messages['certsaved'] = 'گواهی فرستنده ذخیره شد.';
$messages['bindingssaved'] = 'اختصاص گواهی به شناسه‌ها ذخیره شد.';
$messages['preferredsaved'] = 'ذخیره شد.';
$messages['fingerprintchanged'] = 'هشدار: شما از قبل گواهی دیگری برای این نشانی دارید. اثر انگشت گواهی تغییر کرده است. پیش از ذخیره، مطمئن شوید که گواهی جدید واقعاً متعلق به مخاطب شماست.';
$messages['badpassword'] = 'گذرواژه پرونده گواهی نادرست است.';
$messages['p12legacy'] = 'این پرونده PKCS#12 از یک الگوریتم رمزگذاری منسوخ (RC2، معمول در خروجی‌گیری "TripleDES-SHA1" ویندوز) استفاده می‌کند که پشتیبانی نمی‌شود. دوباره با رمزگذاری "AES256-SHA256" از گواهی خروجی بگیرید (ابزار خروجی‌گیری گواهی ویندوز) یا پرونده را تبدیل کنید: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'این پرونده یک پرونده PKCS#12 معتبر نیست.';
$messages['p12nokey'] = 'این پرونده حاوی کلید خصوصی نیست.';
$messages['importnocert'] = 'این پرونده حاوی گواهی مربوط به کلید خصوصی نیست.';
$messages['keymismatch'] = 'گواهی با کلید خصوصی مطابقت ندارد.';
$messages['keyinvalid'] = 'کلید خصوصی قابل خواندن نبود.';
$messages['keytooweak'] = 'کلید خصوصی بیش از حد ضعیف است ($bits بیت).';
$messages['keyunsupported'] = 'نوع کلید پشتیبانی نمی‌شود.';
$messages['certinvalid'] = 'گواهی قابل خواندن نبود.';
$messages['certnoemail'] = 'گواهی هیچ نشانی ایمیلی ندارد.';
$messages['certnoentity'] = 'این پرونده فقط حاوی گواهی‌های مراجع صدور گواهی است. وارد کردن گواهی‌های مراجع صدور گواهی مختص مدیر سیستم است.';
$messages['certnotsmime'] = 'گواهی برای S/MIME قابل استفاده نیست.';
$messages['publiccontainskey'] = 'این پرونده حاوی یک کلید خصوصی است. برای وارد کردن گواهی خود از «گواهی‌های S/MIME» استفاده کنید.';
$messages['importempty'] = 'پرونده‌ای بارگذاری نشد.';
$messages['importtoolarge'] = 'پرونده بیش از حد بزرگ است.';
$messages['importtoomany'] = 'تعداد گواهی‌های این پرونده بیش از حد است.';
$messages['importbadtype'] = 'نوع پرونده پشتیبانی نمی‌شود.';
$messages['toomanykeys'] = 'به حداکثر تعداد گواهی‌ها رسیده‌اید ($max).';
$messages['toomanycerts'] = 'به حداکثر تعداد گواهی‌های مخاطبان رسیده‌اید ($max).';
$messages['warn_cannotsign'] = 'این گواهی را نمی‌توان برای امضا به کار برد.';
$messages['warn_cannotencrypt'] = 'این گواهی را نمی‌توان برای رمزگذاری به کار برد.';
$messages['warn_expired'] = 'این گواهی منقضی شده است. برای رمزگشایی پیام‌های قدیمی‌تر نگه داشته می‌شود، اما نمی‌توان از آن برای امضا استفاده کرد.';
$messages['warn_notyetvalid'] = 'این گواهی هنوز معتبر نیست.';
$messages['warn_noemail'] = 'این گواهی هیچ نشانی ایمیلی ندارد و نمی‌توان آن را به یک شناسه اختصاص داد.';
$messages['savecertrefused'] = 'گواهی را فقط می‌توان از پیامی ذخیره کرد که امضای معتبری منطبق با فرستنده داشته باشد.';
// sending
$messages['signnocert'] = 'هیچ گواهی S/MIME به شناسه $email اختصاص داده نشده است. پیام ارسال نشد.';
$messages['signaddressmismatch'] = 'گواهی S/MIME نشانی $email را پوشش نمی‌دهد. پیام ارسال نشد.';
$messages['signcertexpired'] = 'گواهی S/MIME شما در $date منقضی شده است. پیام ارسال نشد.';
$messages['signcertnotyet'] = 'گواهی S/MIME شما پیش از $date معتبر نیست. پیام ارسال نشد.';
$messages['signcertusage'] = 'گواهی شما برای امضا قابل استفاده نیست. پیام ارسال نشد.';
$messages['signnoidentity'] = 'S/MIME مستلزم ارسال از یکی از شناسه‌های شماست. پیام ارسال نشد.';
$messages['fromidentitymismatch'] = 'نشانی فیلد «از» (From) با شناسه انتخاب شده مطابقت ندارد. پیام ارسال نشد.';
$messages['signfailed'] = 'امضا ناموفق بود. پیام ارسال نشد.';
$messages['encryptfailed'] = 'رمزگذاری ناموفق بود. پیام ارسال نشد.';
$messages['encryptmissingcerts'] = 'برای این نشانی‌ها گواهی معتبری وجود ندارد: $emails. پیام ارسال نشد.';
$messages['encryptnoself'] = 'پیام رمزگذاری شده‌ای که فقط گیرندگان رونوشت مخفی دارد، به گواهی رمزگذاری خود شما نیاز دارد. پیام ارسال نشد.';
$messages['norecipients'] = 'بدون گیرنده.';
$messages['toomanyrecipients'] = 'تعداد گیرندگان برای رمزگذاری S/MIME بیش از حد است (حداکثر $max).';
$messages['messagetoolarge'] = 'پیام برای پردازش S/MIME بیش از حد بزرگ است.';
$messages['draftnoselfcert'] = 'پیش‌نویس به صورت رمزگذاری شده ذخیره نشد: شما برای این شناسه گواهی رمزگذاری شخصی ندارید. «رمزگذاری S/MIME» را غیرفعال کنید یا گواهی خود را وارد کنید.';
$messages['signingdisabled'] = 'امضای S/MIME توسط مدیر سیستم غیرفعال شده است.';
$messages['encryptiondisabled'] = 'رمزگذاری S/MIME توسط مدیر سیستم غیرفعال شده است.';
$messages['decryptedplaintext'] = 'این پیام محتوای یک پیام رمزگذاری شده را در بر دارد و باید به صورت رمزگذاری شده ارسال (و ذخیره) شود.';
$labels['decryptedreplywarning'] = 'این پیام شامل محتوای رمزگشایی شده است. رمزگذاری به تنهایی هویت فرستنده اصلی آن را احراز نمی‌کند. پیش از به اشتراک گذاشتن محتوای نقل قول شده یا ارجاع شده، حتی در یک پاسخ رمزگذاری شده، امضای اصلی و همه گیرندگان را بررسی کنید.';
$messages['conflictotherplugin'] = 'پیام قبلاً توسط افزونه رمزگذاری دیگری پردازش شده است. پیام ارسال نشد.';
$messages['bccsendfailed'] = 'تحویل یک نسخه رونوشت مخفی که جداگانه رمزگذاری شده بود، ناموفق بود. پیام برای سایر گیرندگان ارسال نشد، اما نسخه‌های رونوشت مخفی که پیش از این خطا تحویل شده‌اند، ممکن است قبلاً رسیده باشند - پیش از ارسال دوباره، بررسی کنید.';
$messages['bccmainsendfailed'] = 'نسخه‌های رونوشت مخفی که جداگانه رمزگذاری شده بودند، تحویل داده شدند، اما ارسال برای سایر گیرندگان ناموفق بود. پیام را دوباره برای گیرندگان رونوشت مخفی ارسال نکنید - آن‌ها قبلاً آن را دریافت کرده‌اند.';
// decrypt / verify
$messages['decrypt_nokey'] = 'هیچ‌یک از کلیدهای خصوصی شما نمی‌تواند این پیام را رمزگشایی کند.';
$messages['decrypt_nokeys'] = 'شما هیچ کلید خصوصی S/MIME روی این سرور ندارید. گواهی خود را وارد کنید (تنظیمات > گواهی‌های S/MIME).';
$messages['decrypt_failed'] = 'رمزگشایی ناموفق بود.';
$messages['unsupportedalgorithm'] = 'پیام از یک الگوریتم پشتیبانی نشده (یا الگوریتم قدیمی غیرفعال شده) استفاده می‌کند.';
$messages['unsupportedcompressed'] = 'محتوای فشرده S/MIME پشتیبانی نمی‌شود.';
$messages['malformed'] = 'ساختار S/MIME آسیب دیده است.';
$messages['revocationunavailable'] = 'اطلاعات ابطال در دسترس نیست.';
