<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Arabic (Saudi Arabia) localization (ar_SA)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'شهادات S/MIME';
$labels['mykeystitle'] = 'شهادات S/MIME الخاصة بك ومفاتيحك الخاصة';
$labels['contactcerts'] = 'جهات اتصال S/MIME';
$labels['contactcertstitle'] = 'شهادات S/MIME العامة لمراسليك';
$labels['importtitle'] = 'استيراد شهادة';
$labels['importkey'] = 'استيراد شهادة مع المفتاح الخاص';
$labels['importcert'] = 'استيراد شهادة عامة';
$labels['importkeyintro'] = 'ارفع ملف PKCS#12 (.p12/.pfx) أو ملف PEM يحتوي على شهادتك ومفتاحك الخاص.';
$labels['importcertintro'] = 'ارفع الشهادة العامة لأحد مراسليك (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'ملف الشهادة';
$labels['certfile'] = 'ملف الشهادة';
$labels['p12password'] = 'كلمة مرور الملف';
$labels['passwordnotstored'] = 'تُستخدم كلمة المرور لفتح الملف الآن فقط، ولا تُخزَّن أبدًا.';
$labels['maxsize'] = 'الحد الأقصى لحجم الملف: $size';
$labels['import'] = 'استيراد';
$labels['keyprops'] = 'تفاصيل الشهادة';
$labels['certprops'] = 'تفاصيل الشهادة';
$labels['keystorednotice'] = 'يُخزَّن مفتاحك الخاص مشفرًا على الخادم، ولا يُستخدم إلا على الخادم لتوقيع الرسائل وفك تشفيرها. لا يُرسَل أبدًا إلى متصفحك ولا يمكن تصديره.';
$labels['exportpublic'] = 'تنزيل الشهادة العامة';
$labels['deletekey'] = 'حذف الشهادة والمفتاح الخاص';
$labels['deletecert'] = 'حذف الشهادة';
$labels['signidentities'] = 'استخدامها لتوقيع الرسائل المرسلة من';
$labels['signidentitieshint'] = 'لا يمكن تحديد إلا الهويات التي يرد عنوان بريدها الإلكتروني في هذه الشهادة.';
$labels['savebindings'] = 'حفظ';
$labels['unsavedchanges'] = 'لم يتم حفظ التغييرات بعد.';
$labels['unsavedhint'] = 'إذا كانت الإعدادات صحيحة، فانقر على زر "حفظ".';
$labels['bind_notusable'] = '(الشهادة منتهية الصلاحية أو غير صالحة بعد أو غير قابلة للاستخدام في التوقيع)';
$labels['bind_wrongaddress'] = '(العنوان غير موجود في الشهادة)';
$labels['preferredcert'] = 'الشهادة المستخدمة للتشفير';
$labels['makepreferred'] = 'استخدام هذه الشهادة';
$labels['certsforaddress'] = 'عدد الشهادات المخزنة لهذا العنوان: $n';
$labels['nokeys'] = 'لم يتم استيراد أي شهادات بعد';
$labels['nocerts'] = 'لم يتم تخزين أي شهادات لجهات الاتصال بعد';
$labels['error'] = 'خطأ';
$labels['replacetitle'] = 'تغيير الشهادة';
$labels['replacebutton'] = 'تخزين الشهادة الجديدة';
$labels['oldfingerprint'] = 'الشهادة المخزنة (SHA-256)';
$labels['newfingerprint'] = 'الشهادة الجديدة (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'توقيع جميع الرسائل باستخدام S/MIME افتراضيًا';
$labels['prefencryptdefault'] = 'تشفير جميع الرسائل باستخدام S/MIME افتراضيًا';

// certificate fields
$labels['subject'] = 'الموضوع';
$labels['issuer'] = 'جهة الإصدار';
$labels['emailaddress'] = 'عنوان البريد الإلكتروني';
$labels['serial'] = 'الرقم التسلسلي';
$labels['fingerprint'] = 'بصمة SHA-256';
$labels['validfrom'] = 'صالحة من';
$labels['validuntil'] = 'صالحة حتى';
$labels['keyusage'] = 'استخدام المفتاح';
$labels['extkeyusage'] = 'الاستخدام الموسّع للمفتاح';
$labels['keyalgorithm'] = 'خوارزمية المفتاح';
$labels['signaturealg'] = 'خوارزمية التوقيع';
$labels['chainstatus'] = 'حالة السلسلة';
$labels['chain'] = 'سلسلة الشهادات';
$labels['usage'] = 'قابلة للاستخدام في';
$labels['usage_sign'] = 'التوقيع';
$labels['usage_encrypt'] = 'التشفير';
$labels['trust'] = 'الثقة';
$labels['source'] = 'المصدر';
$labels['added'] = 'تاريخ الإضافة';
$labels['digest'] = 'خوارزمية التجزئة';
$labels['signingtime'] = 'وقت التوقيع (كما يدّعيه الموقِّع)';
$labels['notrestricted'] = 'غير مقيّد';
$labels['legacyemailshort'] = 'قديم: حقل emailAddress في الموضوع فقط';
$labels['certdetails'] = 'تفاصيل الشهادة';
$labels['savesendercert'] = 'حفظ شهادة المرسل في جهات اتصال S/MIME';

$labels['badge_valid'] = 'صالحة';
$labels['badge_expired'] = 'منتهية الصلاحية';
$labels['badge_notyet'] = 'غير صالحة بعد';
$labels['badge_signing'] = 'توقيع';
$labels['badge_preferred'] = 'مفضّلة';
$labels['trust_verified'] = 'سلسلة متحقَّق منها';
$labels['trust_untrusted'] = 'جهة إصدار غير موثوقة';
$labels['trust_observed'] = 'مرصودة (غير متحقَّق منها)';
$labels['source_import'] = 'استوردتها أنت';
$labels['source_message'] = 'محفوظة من رسالة موقَّعة';

$labels['chainstatus_trusted'] = 'موثوقة (سلسلة تنتهي إلى مرتكز ثقة مُعَدّ)';
$labels['chainstatus_untrusted_root'] = 'شهادة جذر غير موثوقة';
$labels['chainstatus_incomplete'] = 'السلسلة غير مكتملة (جهة الإصدار مجهولة)';
$labels['chainstatus_expired'] = 'انتهت صلاحية إحدى الشهادات في السلسلة';
$labels['chainstatus_not_yet_valid'] = 'إحدى الشهادات في السلسلة غير صالحة بعد';
$labels['chainstatus_bad_purpose'] = 'السلسلة غير صالحة لـ S/MIME';
$labels['chainstatus_no_trust_store'] = 'لم يتم إعداد مخزن ثقة';
$labels['chainwarn_untrusted_root'] = 'صدرت الشهادة عن جهة تصديق غير موثوقة لدى هذا الخادم.';
$labels['chainwarn_incomplete'] = 'جهة إصدار هذه الشهادة مجهولة، ولا يمكن بناء السلسلة.';
$labels['chainwarn_expired'] = 'انتهت صلاحية إحدى الشهادات في السلسلة.';
$labels['chainwarn_not_yet_valid'] = 'إحدى الشهادات في السلسلة غير صالحة بعد.';
$labels['chainwarn_bad_purpose'] = 'سلسلة الشهادات غير صالحة لحماية البريد الإلكتروني.';
$labels['chainwarn_no_trust_store'] = 'لم يتم إعداد مخزن ثقة لجهات التصديق على هذا الخادم؛ لا يمكن التحقق من الشهادات.';

// compose
$labels['smimeoptions'] = 'خيارات S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'توقيع S/MIME';
$labels['encrypt'] = 'تشفير S/MIME';
$labels['status'] = 'حالة S/MIME';
$labels['nocertificate'] = 'لا توجد شهادة لهذه الهوية';
$labels['id_nocert'] = 'لا توجد شهادة لهذه الهوية';
$labels['id_mismatch'] = 'الشهادة لا تحتوي على هذا العنوان';
$labels['id_expired'] = 'انتهت صلاحية الشهادة في $date';
$labels['id_notyet'] = 'الشهادة غير صالحة قبل $date';
$labels['id_usage'] = 'الشهادة غير قابلة للاستخدام في التوقيع';
$labels['expiresat'] = 'صالحة حتى $date';
$labels['certvalid'] = 'الشهادة صالحة';
$labels['signingcert'] = 'الشهادة:';
$labels['recipientsstatus'] = 'شهادات المستلمين:';
$labels['recipient_ok'] = 'الشهادة متوفرة';
$labels['recipient_untrusted'] = 'الشهادة متوفرة، لكن جهة الإصدار غير موثوقة';
$labels['recipient_missing'] = 'لا توجد شهادة';
$labels['recipient_expired'] = 'الشهادة منتهية الصلاحية';
$labels['recipient_invalid'] = 'الشهادة غير قابلة للاستخدام';
$labels['recipient_checking'] = 'جارٍ التحقق...';
$labels['recipient_revocationunknown'] = 'الشهادة متوفرة، لكن تعذّر التحقق من حالة إبطالها';
$labels['missingtitle'] = 'شهادات مستلمين مفقودة';
$labels['missingintro'] = 'لا يمكن تشفير الرسالة لهؤلاء المستلمين:';
$labels['sendwithoutencrypt'] = 'لم يتم إرسال الرسالة. يمكنك الإلغاء ثم استيراد الشهادات المفقودة، أو أن تختار صراحةً إرسال الرسالة دون تشفير.';
$labels['encryptlocked'] = 'التشفير مطلوب من قِبل المسؤول: لا يمكن إرسال الرسالة إلا مشفرة.';
$labels['decryptedwarning'] = 'المحتوى المقتبس أو المُعاد توجيهه مصدره رسالة مشفرة: إرساله دون تشفير يكشفه كنص عادي.';
$labels['sendunencrypted'] = 'إرسال دون تشفير';
$labels['cancel'] = 'إلغاء';
$labels['bccwarning'] = 'سيتمكن المستلمون الآخرون من التعرّف على مستلمي النسخة المخفية من خلال الرسالة المشفرة.';
$labels['forceencryptwarning'] = 'كانت الرسالة الأصلية مشفرة. الإرسال دون تشفير يكشف المحتوى المقتبس.';
$labels['signdisabledidentity'] = 'لا تملك الهوية المحددة شهادة S/MIME قابلة للاستخدام - تم إيقاف التوقيع.';
$labels['enigmaconflict'] = 'لا يمكن استخدام PGP (Enigma) وS/MIME للرسالة نفسها.';
$labels['confirmdeletekey'] = 'هل تريد حذف هذه الشهادة ومفتاحها الخاص أيضًا؟ لن يعود بالإمكان فك تشفير الرسائل التي شُفِّرت باستخدام هذه الشهادة (بما فيها الرسائل القديمة). لا يمكن التراجع عن هذا الإجراء.';
$labels['confirmdeletecert'] = 'هل تريد حذف شهادة جهة الاتصال هذه؟';
$labels['confirmreplace'] = 'لديك بالفعل شهادة مختلفة لهذا العنوان. هل تريد تخزين الشهادة الجديدة واستخدامها من الآن فصاعدًا؟';
$labels['fingerprintold'] = 'الشهادة المخزنة (SHA-256):';
$labels['fingerprintnew'] = 'الشهادة الجديدة (SHA-256):';
$labels['confirmuntrusted'] = 'هذه الشهادة ليست صادرة عن جهة تصديق موثوقة. قبل تخزينها، قارن بصمتها بالبصمة التي يزوّدك بها المرسل (عبر الهاتف مثلًا): ستُستخدم هذه الشهادة لتشفير الرسائل المرسلة إلى هذا العنوان.';
$labels['saving'] = 'جارٍ الحفظ...';
$labels['loading'] = 'جارٍ التحميل...';
$labels['importkey'] = 'استيراد شهادة مع المفتاح الخاص';
$labels['importcert'] = 'استيراد شهادة عامة';

// message view status
$labels['severity_ok'] = 'سليم';
$labels['severity_warning'] = 'تحذير';
$labels['severity_error'] = 'خطأ';
$labels['badge_ok'] = 'S/MIME: تم التحقق من التوقيع (التفاصيل أدناه)';
$labels['badge_ok_enc'] = 'S/MIME: تم فك التشفير والتحقق من التوقيع (التفاصيل أدناه)';
$labels['badge_warning'] = 'S/MIME: راجع التفاصيل أدناه';
$labels['badge_error'] = 'S/MIME: توجد مشكلة - راجع التفاصيل أدناه';
$labels['badge_partial'] = 'S/MIME: جزء فقط من هذه الرسالة محمي';
$labels['badge_none'] = 'غير موقَّعة باستخدام S/MIME';
$labels['status_sig_ok'] = 'توقيع S/MIME صالح. الشهادة موثوقة. عنوان المرسل مطابق.';
$labels['badge_norevocation'] = 'S/MIME: تم التحقق من التوقيع؛ لم يتم التحقق من الإبطال';
$labels['status_sig_norevocation'] = 'توقيع S/MIME صالح. الشهادة موثوقة. عنوان المرسل مطابق. لم يتم التحقق من إبطال الشهادة.';
$labels['status_sig_norevocation_enc'] = 'رسالة مشفرة. توقيع S/MIME صالح، والشهادة موثوقة، وعنوان المرسل مطابق. لم يتم التحقق من إبطال الشهادة.';
$labels['status_sig_ok_enc'] = 'رسالة مشفرة. توقيع S/MIME صالح، والشهادة موثوقة، وعنوان المرسل مطابق.';
$labels['status_sig_untrusted'] = 'التوقيع صالح من الناحية التشفيرية، لكن لا يمكن تأكيد أن سلسلة الشهادات موثوقة.';
$labels['status_sig_untrusted_enc'] = 'رسالة مشفرة. التوقيع صالح من الناحية التشفيرية، لكن لا يمكن تأكيد أن سلسلة الشهادات موثوقة.';
$labels['status_sig_expired'] = 'التوقيع صالح، لكن الشهادة منتهية الصلاحية.';
$labels['status_sig_expired_enc'] = 'رسالة مشفرة. التوقيع صالح، لكن الشهادة منتهية الصلاحية.';
$labels['status_sig_notyet'] = 'التوقيع صالح، لكن الشهادة غير صالحة بعد.';
$labels['status_sig_notyet_enc'] = 'رسالة مشفرة. التوقيع صالح، لكن الشهادة غير صالحة بعد.';
$labels['status_sig_warning'] = 'التوقيع صالح من الناحية التشفيرية، مع وجود تحذيرات.';
$labels['status_sig_warning_enc'] = 'رسالة مشفرة. التوقيع صالح من الناحية التشفيرية، مع وجود تحذيرات.';
$labels['status_sig_invalid'] = 'توقيع S/MIME غير صالح أو تم تعديل الرسالة.';
$labels['status_sig_invalid_enc'] = 'رسالة مشفرة. توقيع S/MIME غير صالح أو تم تعديل الرسالة.';
$labels['status_sig_mismatch'] = 'شهادة التوقيع لا تطابق عنوان المرسل.';
$labels['status_sig_mismatch_enc'] = 'رسالة مشفرة. شهادة التوقيع لا تطابق عنوان المرسل.';
$labels['status_sig_revoked'] = 'تم إبطال شهادة التوقيع.';
$labels['status_sig_revoked_enc'] = 'رسالة مشفرة. تم إبطال شهادة التوقيع.';
$labels['status_sig_badcert'] = 'شهادة التوقيع غير صالحة لتواقيع البريد الإلكتروني.';
$labels['status_sig_badcert_enc'] = 'رسالة مشفرة. شهادة التوقيع غير صالحة لتواقيع البريد الإلكتروني.';
$labels['status_encrypted'] = 'كانت هذه الرسالة مشفرة باستخدام S/MIME وتم فك تشفيرها.';
$labels['status_decrypt_failed'] = 'هذه الرسالة مشفرة باستخدام S/MIME وتعذّر فك تشفيرها.';
$labels['status_encrypted_nested'] = 'تحتوي هذه الرسالة على جزء مشفر لم يتم فك تشفيره.';

$labels['sig_cryptovalid'] = 'التوقيع صالح من الناحية التشفيرية (المحتوى لم يتغير).';
$labels['sig_modified'] = 'التوقيع لا يطابق المحتوى: تم تعديل الرسالة بعد توقيعها.';
$labels['sig_unsupported'] = 'يستخدم التوقيع خوارزمية غير مدعومة.';
$labels['sig_nosigner'] = 'شهادة الموقِّع غير مضمّنة في الرسالة.';
$labels['sig_malformed'] = 'بنية S/MIME تالفة.';
$labels['sig_notverifiable'] = 'تعذّر التحقق من الجزء الموقَّع (لأنه مضمّن في محتوى آخر).';
$labels['sig_toomany'] = 'تحتوي هذه الرسالة على عدد كبير جدًا من التواقيع؛ لم يتم التحقق من هذا التوقيع.';
$labels['sig_multiplesigners'] = 'عدد التواقيع في الرسالة: $count؛ لا يُقيَّم هنا إلا التوقيع الأول.';
$labels['enc_weakcipher'] = 'استُخدمت الخوارزمية القديمة $cipher لتشفير المحتوى.';
$labels['sig_forbiddendigest'] = 'يستخدم التوقيع خوارزمية التجزئة غير الآمنة $digest، ولذلك فهو غير مقبول.';
$labels['sig_weakdigest'] = 'يستخدم التوقيع خوارزمية التجزئة القديمة $digest.';
$labels['sig_digestunverified'] = 'تعذّر التحقق من توافق خوارزمية التوقيع مع السياسة المُعَدّة.';
$labels['sig_partial'] = 'جزء فقط من هذه الرسالة موقَّع؛ الأجزاء الأخرى غير محمية.';
$labels['sig_canonicalized'] = 'تم تحويل نهايات الأسطر في الرسالة أثناء النقل (مقبول وفقًا للصيغة المعيارية لـ S/MIME).';
$labels['chain_trusted'] = 'الشهادة صادرة عن جهة تصديق موثوقة ($issuer).';
$labels['chain_untrusted'] = 'جهة الإصدار ($issuer) غير موثوقة لدى هذا الخادم.';
$labels['chain_incomplete'] = 'لا يمكن بناء سلسلة الشهادات (جهة الإصدار $issuer مجهولة).';
$labels['chain_expiredpath'] = 'انتهت صلاحية إحدى الشهادات في السلسلة.';
$labels['chain_notyetpath'] = 'إحدى الشهادات في السلسلة غير صالحة بعد.';
$labels['chain_badpurpose'] = 'سلسلة الشهادات غير صالحة لحماية البريد الإلكتروني.';
$labels['chain_notruststore'] = 'لم يتم إعداد مخزن ثقة لجهات التصديق - لم يتم التحقق من السلسلة.';
$labels['cert_expired'] = 'انتهت صلاحية الشهادة في $date.';
$labels['cert_expired_signedwhilevalid'] = 'انتهت صلاحية الشهادة في $date (وقت التوقيع كما يدّعيه الموقِّع: $signed، أي حين كانت صالحة).';
$labels['cert_notyetvalid'] = 'الشهادة غير صالحة قبل $date.';
$labels['cert_badpurpose'] = 'لا تسمح الشهادة بتواقيع البريد الإلكتروني (استخدام المفتاح / الاستخدام الموسّع للمفتاح).';
$labels['cert_smallkey'] = 'تستخدم الشهادة مفتاح RSA ضعيفًا بطول $bits بت.';
$labels['identity_match'] = 'عنوان المرسل يطابق الشهادة ($email).';
$labels['identity_senderonly'] = 'عنوان المرسل (From) لا يطابق الشهادة ($email)؛ وحدها الترويسة Sender تطابقها.';
$labels['identity_mismatch'] = 'الشهادة ($email) لا تطابق عنوان المرسل ($from).';
$labels['identity_noemail'] = 'لا تحتوي الشهادة على عنوان بريد إلكتروني: لا يمكن تأكيد هوية المرسل.';
$labels['identity_nofrom'] = 'تعذّر تحديد عنوان المرسل.';
$labels['identity_legacyemail'] = 'عنوان البريد الإلكتروني مأخوذ من الحقل القديم emailAddress في موضوع الشهادة.';
$labels['revocation_good'] = 'حالة الإبطال: غير مُبطَلة (تم فحص CRL).';
$labels['revocation_revoked'] = 'حالة الإبطال: مُبطَلة في $date ($reason).';
$labels['revocation_unknown'] = 'حالة الإبطال: مجهولة (تعذّر التحقق منها).';
$labels['revocation_notchecked'] = 'حالة الإبطال: لم يتم التحقق منها.';
$labels['enc_decrypted'] = 'تم فك التشفير ($cipher).';
$labels['enc_notsigned'] = 'الرسالة غير موقَّعة: لا يمكن التحقق من المرسل.';
$labels['enc_unauthenticated'] = 'التشفير لا يحمي سلامة المحتوى ولا يوجد توقيع صالح: ربما تم تعديل المحتوى.';
$labels['enc_notdecrypted'] = 'لا يتم تلقائيًا فك تشفير الأجزاء المشفرة داخل المحتوى المُعاد توجيهه أو المختلط.';

$messages = [];
$messages['schemamissing'] = 'لم يتم تثبيت MIME Shield بالكامل (مخطط قاعدة البيانات مفقود). يرجى الاتصال بالمسؤول.';
$messages['protectionunavailable'] = 'حماية S/MIME مطلوبة لهذه الرسالة، لكن MIME Shield غير متاح (مخطط قاعدة البيانات مفقود أو قديم). لم يتم إرسال الرسالة. يرجى الاتصال بالمسؤول.';
$messages['ratelimited'] = 'محاولات كثيرة جدًا. يرجى الانتظار بضع دقائق ثم المحاولة مرة أخرى.';
$messages['keystoreunavailable'] = 'مخزن مفاتيح S/MIME غير مُعَدّ على هذا الخادم (المفتاح الرئيسي مفقود). يرجى الاتصال بالمسؤول.';
$messages['keystorecorrupt'] = 'تعذّر فتح أحد المفاتيح الخاصة المخزنة (فشل التحقق من السلامة). يرجى الاتصال بالمسؤول.';
$messages['internalerror'] = 'فشلت عملية S/MIME. لم يتم إرسال الرسالة.';
$messages['tempdirunavailable'] = 'خدمة S/MIME غير متاحة: لا يمكن استخدام المجلد المؤقت على الخادم. لم يتم إرسال الرسالة أو معالجتها. يرجى مطالبة المسؤول بإصلاح المجلد المؤقت.';
$messages['dberror'] = 'خطأ في قاعدة البيانات.';
$messages['notfound'] = 'العنصر غير موجود.';
$messages['notloggedin'] = 'انتهت صلاحية الجلسة.';
$messages['invalidrequest'] = 'طلب غير صالح.';
$messages['keyimported'] = 'تم استيراد الشهادة والمفتاح الخاص.';
$messages['keyimportedbound'] = 'تم استيراد الشهادة والمفتاح الخاص. تم تعيين الشهادة تلقائيًا للهوية المطابقة.';
$messages['keyimportedboundmulti'] = 'تم استيراد الشهادة والمفتاح الخاص. تم تعيين الشهادة تلقائيًا للهويات المطابقة.';
$messages['keydeleted'] = 'تم حذف الشهادة والمفتاح الخاص.';
$messages['keyexists'] = 'تم استيراد هذه الشهادة من قبل.';
$messages['certimported'] = 'تم استيراد الشهادة.';
$messages['certimporteduntrusted'] = 'تم تخزين الشهادة، لكن جهة إصدارها غير موثوقة لدى هذا الخادم.';
$messages['certupdated'] = 'تم تحديث سلسلة الشهادات.';
$messages['certdeleted'] = 'تم حذف الشهادة.';
$messages['certexists'] = 'هذه الشهادة مخزنة بالفعل.';
$messages['certsaved'] = 'تم حفظ شهادة المرسل.';
$messages['bindingssaved'] = 'تم حفظ تعيين الشهادة للهويات.';
$messages['preferredsaved'] = 'تم الحفظ.';
$messages['fingerprintchanged'] = 'تحذير: لديك بالفعل شهادة مختلفة لهذا العنوان. لقد تغيّرت بصمة الشهادة. تأكد من أن الشهادة الجديدة تخص مراسلك فعلًا قبل تخزينها.';
$messages['badpassword'] = 'كلمة مرور ملف الشهادة غير صحيحة.';
$messages['p12legacy'] = 'يستخدم ملف PKCS#12 هذا خوارزمية تشفير قديمة (RC2، الشائعة عند التصدير في Windows بخيار "TripleDES-SHA1") وهي غير مدعومة. صدّر الشهادة مرة أخرى بتشفير "AES256-SHA256" (معالج تصدير الشهادات في Windows) أو حوّلها: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'الملف ليس ملف PKCS#12 صالحًا.';
$messages['p12nokey'] = 'لا يحتوي الملف على مفتاح خاص.';
$messages['importnocert'] = 'لا يحتوي الملف على شهادة للمفتاح الخاص.';
$messages['keymismatch'] = 'الشهادة لا تطابق المفتاح الخاص.';
$messages['keyinvalid'] = 'تعذّرت قراءة المفتاح الخاص.';
$messages['keytooweak'] = 'المفتاح الخاص ضعيف جدًا ($bits بت).';
$messages['keyunsupported'] = 'نوع مفتاح غير مدعوم.';
$messages['certinvalid'] = 'تعذّرت قراءة الشهادة.';
$messages['certnoemail'] = 'لا تحتوي الشهادة على عنوان بريد إلكتروني.';
$messages['certnoentity'] = 'يحتوي الملف على شهادات جهات تصديق فقط. استيراد شهادات جهات التصديق مقصور على المسؤول.';
$messages['certnotsmime'] = 'الشهادة غير قابلة للاستخدام مع S/MIME.';
$messages['publiccontainskey'] = 'يحتوي الملف على مفتاح خاص. استخدم "شهادات S/MIME" لاستيراد شهادتك الخاصة.';
$messages['importempty'] = 'لم يتم رفع أي ملف.';
$messages['importtoolarge'] = 'حجم الملف كبير جدًا.';
$messages['importtoomany'] = 'يحتوي الملف على عدد كبير جدًا من الشهادات.';
$messages['importbadtype'] = 'نوع ملف غير مدعوم.';
$messages['toomanykeys'] = 'تم بلوغ الحد الأقصى لعدد الشهادات ($max).';
$messages['toomanycerts'] = 'تم بلوغ الحد الأقصى لعدد شهادات جهات الاتصال ($max).';
$messages['warn_cannotsign'] = 'لا يمكن استخدام هذه الشهادة للتوقيع.';
$messages['warn_cannotencrypt'] = 'لا يمكن استخدام هذه الشهادة للتشفير.';
$messages['warn_expired'] = 'انتهت صلاحية هذه الشهادة. يتم الاحتفاظ بها لفك تشفير الرسائل القديمة، لكن لا يمكن استخدامها للتوقيع.';
$messages['warn_notyetvalid'] = 'هذه الشهادة غير صالحة بعد.';
$messages['warn_noemail'] = 'لا تحتوي هذه الشهادة على عنوان بريد إلكتروني ولا يمكن تعيينها لهوية.';
$messages['savecertrefused'] = 'لا يمكن حفظ الشهادة إلا من رسالة تحمل توقيعًا صالحًا مطابقًا للمرسل.';
// sending
$messages['signnocert'] = 'لا توجد شهادة S/MIME معيّنة للهوية $email. لم يتم إرسال الرسالة.';
$messages['signaddressmismatch'] = 'شهادة S/MIME لا تشمل العنوان $email. لم يتم إرسال الرسالة.';
$messages['signcertexpired'] = 'انتهت صلاحية شهادة S/MIME الخاصة بك في $date. لم يتم إرسال الرسالة.';
$messages['signcertnotyet'] = 'شهادة S/MIME الخاصة بك غير صالحة قبل $date. لم يتم إرسال الرسالة.';
$messages['signcertusage'] = 'لا يمكن استخدام شهادتك للتوقيع. لم يتم إرسال الرسالة.';
$messages['signnoidentity'] = 'يتطلب S/MIME الإرسال من إحدى هوياتك. لم يتم إرسال الرسالة.';
$messages['fromidentitymismatch'] = 'عنوان المرسل لا يطابق الهوية المحددة. لم يتم إرسال الرسالة.';
$messages['signfailed'] = 'فشل التوقيع. لم يتم إرسال الرسالة.';
$messages['encryptfailed'] = 'فشل التشفير. لم يتم إرسال الرسالة.';
$messages['encryptmissingcerts'] = 'لا توجد شهادة صالحة لأيٍّ من العناوين التالية: $emails. لم يتم إرسال الرسالة.';
$messages['encryptnoself'] = 'تتطلب الرسالة المشفرة المرسلة إلى مستلمي النسخة المخفية فقط شهادة التشفير الخاصة بك. لم يتم إرسال الرسالة.';
$messages['norecipients'] = 'لا يوجد مستلمون.';
$messages['toomanyrecipients'] = 'يتجاوز عدد المستلمين الحد الأقصى المسموح به لتشفير S/MIME، وهو $max.';
$messages['messagetoolarge'] = 'الرسالة أكبر من أن تُعالَج باستخدام S/MIME.';
$messages['draftnoselfcert'] = 'تعذّر حفظ المسودة مشفرة: ليست لديك شهادة تشفير خاصة بك لهذه الهوية. ألغِ تحديد "تشفير S/MIME" أو استورد شهادتك.';
$messages['signingdisabled'] = 'توقيع S/MIME معطّل من قِبل المسؤول.';
$messages['encryptiondisabled'] = 'تشفير S/MIME معطّل من قِبل المسؤول.';
$messages['decryptedplaintext'] = 'تتضمن هذه الرسالة محتوى من رسالة مشفرة، ويجب إرسالها (وحفظها) مشفرة.';
$labels['decryptedreplywarning'] = 'تتضمن هذه الرسالة محتوى تم فك تشفيره. التشفير وحده لا يثبت هوية المرسل الأصلي. تحقق من التوقيع الأصلي ومن جميع المستلمين قبل مشاركة المحتوى المقتبس أو المُعاد توجيهه، حتى في رد مشفر.';
$messages['conflictotherplugin'] = 'تمت معالجة الرسالة بالفعل بواسطة إضافة تشفير أخرى. لم يتم إرسال الرسالة.';
$messages['bccsendfailed'] = 'فشل تسليم نسخة مخفية مشفرة بشكل منفصل. لم يتم إرسال الرسالة إلى المستلمين الآخرين، لكن النسخ المخفية التي سُلِّمت قبل الفشل ربما وصلت بالفعل - تحقق من ذلك قبل الإرسال مرة أخرى.';
$messages['bccmainsendfailed'] = 'تم تسليم النسخ المخفية المشفرة بشكل منفصل، لكن فشل الإرسال إلى المستلمين الآخرين. لا ترسل الرسالة إلى مستلمي النسخة المخفية مرة أخرى - فقد وصلتهم بالفعل.';
// decrypt / verify
$messages['decrypt_nokey'] = 'لا يمكن لأي من مفاتيحك الخاصة فك تشفير هذه الرسالة.';
$messages['decrypt_nokeys'] = 'ليس لديك مفتاح خاص لـ S/MIME على هذا الخادم. استورد شهادتك (الإعدادات الشخصية > شهادات S/MIME).';
$messages['decrypt_failed'] = 'فشل فك التشفير.';
$messages['unsupportedalgorithm'] = 'تستخدم الرسالة خوارزمية غير مدعومة (أو خوارزمية قديمة معطّلة).';
$messages['unsupportedcompressed'] = 'محتوى S/MIME المضغوط غير مدعوم.';
$messages['malformed'] = 'بنية S/MIME تالفة.';
$messages['revocationunavailable'] = 'معلومات الإبطال غير متاحة.';
