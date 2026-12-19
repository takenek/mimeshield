<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Arabic localization (ar)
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
$labels['mykeystitle'] = 'شهادات S/MIME الخاصة بك ومفاتيحها الخاصة';
$labels['contactcerts'] = 'مراسلو S/MIME';
$labels['contactcertstitle'] = 'شهادات S/MIME العمومية لمراسليك';
$labels['importtitle'] = 'استيراد شهادة';
$labels['importkey'] = 'استيراد شهادة مع المفتاح الخاص';
$labels['importcert'] = 'استيراد شهادة عمومية';
$labels['importkeyintro'] = 'ارفع ملف PKCS#12 (.p12/.pfx) أو ملف PEM يحتوي على شهادتك ومفتاحك الخاص.';
$labels['importcertintro'] = 'ارفع الشهادة العمومية لأحد المراسلين (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'ملف الشهادة';
$labels['certfile'] = 'ملف الشهادة';
$labels['p12password'] = 'كلمة مرور الملف';
$labels['passwordnotstored'] = 'تُستخدم كلمة المرور لفتح الملف الآن فقط، ولا تُخزَّن أبداً.';
$labels['maxsize'] = 'الحد الأقصى لحجم الملف: $size';
$labels['import'] = 'استيراد';
$labels['keyprops'] = 'تفاصيل الشهادة';
$labels['certprops'] = 'تفاصيل الشهادة';
$labels['keystorednotice'] = 'يُخزَّن مفتاحك الخاص مشفراً على الخادم، ولا يُستخدم إلا على الخادم لتوقيع الرسائل وفك تشفيرها. لا يُرسَل أبداً إلى متصفحك ولا يمكن تصديره.';
$labels['exportpublic'] = 'تنزيل الشهادة العمومية';
$labels['deletekey'] = 'حذف الشهادة والمفتاح الخاص';
$labels['deletecert'] = 'حذف الشهادة';
$labels['signidentities'] = 'استخدامها لتوقيع الرسائل المرسلة من';
$labels['signidentitieshint'] = 'لا يمكن اختيار إلا الهويات التي يرد عنوان بريدها الإلكتروني في هذه الشهادة.';
$labels['savebindings'] = 'حفظ';
$labels['unsavedchanges'] = 'لم تُحفظ التغييرات بعد.';
$labels['unsavedhint'] = 'إذا كانت الإعدادات صحيحة، فانقر على "حفظ".';
$labels['bind_notusable'] = '(الشهادة منتهية الصلاحية أو غير سارية بعد أو غير صالحة للتوقيع)';
$labels['bind_wrongaddress'] = '(العنوان غير موجود في الشهادة)';
$labels['preferredcert'] = 'الشهادة المستخدمة للتشفير';
$labels['makepreferred'] = 'استخدام هذه الشهادة';
$labels['certsforaddress'] = 'عدد الشهادات المخزنة لهذا العنوان: $n';
$labels['nokeys'] = 'لم تُستورد أي شهادات بعد';
$labels['nocerts'] = 'لا توجد شهادات مراسلين مخزنة بعد';
$labels['error'] = 'خطأ';
$labels['replacetitle'] = 'تغيير الشهادة';
$labels['replacebutton'] = 'تخزين الشهادة الجديدة';
$labels['oldfingerprint'] = 'الشهادة المخزنة (SHA-256)';
$labels['newfingerprint'] = 'الشهادة الجديدة (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'توقيع جميع الرسائل باستخدام S/MIME افتراضياً';
$labels['prefencryptdefault'] = 'تشفير جميع الرسائل باستخدام S/MIME افتراضياً';

// certificate fields
$labels['subject'] = 'صاحب الشهادة';
$labels['issuer'] = 'المُصدِر';
$labels['emailaddress'] = 'عنوان البريد الإلكتروني';
$labels['serial'] = 'الرقم التسلسلي';
$labels['fingerprint'] = 'بصمة SHA-256';
$labels['validfrom'] = 'صالحة من';
$labels['validuntil'] = 'صالحة حتى';
$labels['keyusage'] = 'استخدام المفتاح';
$labels['extkeyusage'] = 'الاستخدام الموسَّع للمفتاح';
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
$labels['notrestricted'] = 'غير مقيَّد';
$labels['legacyemailshort'] = 'أسلوب قديم: الحقل emailAddress لصاحب الشهادة فقط';
$labels['certdetails'] = 'تفاصيل الشهادة';
$labels['savesendercert'] = 'حفظ شهادة المرسل في قسم "مراسلو S/MIME"';

$labels['badge_valid'] = 'صالحة';
$labels['badge_expired'] = 'منتهية الصلاحية';
$labels['badge_notyet'] = 'غير سارية بعد';
$labels['badge_signing'] = 'للتوقيع';
$labels['badge_preferred'] = 'مفضَّلة';
$labels['trust_verified'] = 'تم التحقق من السلسلة';
$labels['trust_untrusted'] = 'مُصدِر غير موثوق';
$labels['trust_observed'] = 'مرصودة (غير متحقَّق منها)';
$labels['source_import'] = 'استوردتها أنت';
$labels['source_message'] = 'محفوظة من رسالة موقَّعة';

$labels['chainstatus_trusted'] = 'موثوقة (سلسلة تنتهي بمرتكز ثقة مُهيَّأ)';
$labels['chainstatus_untrusted_root'] = 'شهادة جذر غير موثوقة';
$labels['chainstatus_incomplete'] = 'سلسلة غير مكتملة (المُصدِر مجهول)';
$labels['chainstatus_expired'] = 'انتهت صلاحية إحدى الشهادات في السلسلة';
$labels['chainstatus_not_yet_valid'] = 'إحدى الشهادات في السلسلة غير سارية بعد';
$labels['chainstatus_bad_purpose'] = 'السلسلة غير صالحة للاستخدام مع S/MIME';
$labels['chainstatus_no_trust_store'] = 'لم يُهيَّأ مخزن ثقة';
$labels['chainwarn_untrusted_root'] = 'صدرت هذه الشهادة عن جهة تصديق (CA) لا يثق بها هذا الخادم.';
$labels['chainwarn_incomplete'] = 'مُصدِر هذه الشهادة مجهول، ولا يمكن بناء السلسلة.';
$labels['chainwarn_expired'] = 'انتهت صلاحية إحدى الشهادات في السلسلة.';
$labels['chainwarn_not_yet_valid'] = 'إحدى الشهادات في السلسلة غير سارية بعد.';
$labels['chainwarn_bad_purpose'] = 'سلسلة الشهادات غير صالحة لحماية البريد الإلكتروني.';
$labels['chainwarn_no_trust_store'] = 'لم يُهيَّأ على هذا الخادم مخزن ثقة لجهات التصديق (CA)؛ لا يمكن التحقق من الشهادات.';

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
$labels['id_usage'] = 'الشهادة غير صالحة للتوقيع';
$labels['expiresat'] = 'صالحة حتى $date';
$labels['certvalid'] = 'الشهادة صالحة';
$labels['signingcert'] = 'الشهادة:';
$labels['recipientsstatus'] = 'شهادات المستلمين:';
$labels['recipient_ok'] = 'الشهادة متوفرة';
$labels['recipient_untrusted'] = 'الشهادة متوفرة، والمُصدِر غير موثوق';
$labels['recipient_missing'] = 'لا توجد شهادة';
$labels['recipient_expired'] = 'الشهادة منتهية الصلاحية';
$labels['recipient_invalid'] = 'الشهادة غير قابلة للاستخدام';
$labels['recipient_checking'] = 'جارٍ التحقق...';
$labels['recipient_revocationunknown'] = 'الشهادة متوفرة، وتعذر التحقق من حالة إبطالها';
$labels['missingtitle'] = 'شهادات مستلمين مفقودة';
$labels['missingintro'] = 'لا يمكن تشفير الرسالة لهؤلاء المستلمين:';
$labels['sendwithoutencrypt'] = 'لم تُرسَل الرسالة. يمكنك الإلغاء واستيراد الشهادات المفقودة، أو أن تختار صراحةً إرسال الرسالة دون تشفير.';
$labels['encryptlocked'] = 'التشفير مفروض من قِبل المسؤول: لا يمكن إرسال الرسالة إلا مشفرة.';
$labels['decryptedwarning'] = 'المحتوى المقتبس أو المعاد توجيهه مصدره رسالة مشفرة: الإرسال دون تشفير يكشفه في صورة نص صريح.';
$labels['sendunencrypted'] = 'إرسال دون تشفير';
$labels['cancel'] = 'إلغاء';
$labels['bccwarning'] = 'سيتمكن المستلمون الآخرون من التعرف على مستلمي النسخة المخفية (Bcc) من خلال الرسالة المشفرة.';
$labels['forceencryptwarning'] = 'كانت الرسالة الأصلية مشفرة. الإرسال دون تشفير يكشف المحتوى المقتبس.';
$labels['signdisabledidentity'] = 'الهوية المحددة ليست لديها شهادة S/MIME قابلة للاستخدام - أُوقف التوقيع.';
$labels['enigmaconflict'] = 'لا يمكن استخدام PGP (Enigma) مع S/MIME للرسالة نفسها.';
$labels['confirmdeletekey'] = 'هل تريد حذف هذه الشهادة ومفتاحها الخاص أيضاً؟ لن يعود بالإمكان فك تشفير الرسائل المشفرة باستخدام هذه الشهادة (بما فيها الرسائل القديمة). لا يمكن التراجع عن هذا الإجراء.';
$labels['confirmdeletecert'] = 'هل تريد حذف شهادة المراسل هذه؟';
$labels['confirmreplace'] = 'لديك بالفعل شهادة مختلفة لهذا العنوان. هل تريد تخزين الشهادة الجديدة واستخدامها من الآن فصاعداً؟';
$labels['fingerprintold'] = 'الشهادة المخزنة (SHA-256):';
$labels['fingerprintnew'] = 'الشهادة الجديدة (SHA-256):';
$labels['confirmuntrusted'] = 'هذه الشهادة ليست صادرة عن جهة تصديق موثوقة. قبل تخزينها، قارن بصمتها بالبصمة التي يزوّدك بها المرسل (مثلاً عبر الهاتف). ستُستخدم هذه الشهادة لتشفير الرسائل الموجهة إلى هذا العنوان.';
$labels['saving'] = 'جارٍ الحفظ...';
$labels['loading'] = 'جارٍ التحميل...';
$labels['importkey'] = 'استيراد شهادة مع المفتاح الخاص';
$labels['importcert'] = 'استيراد شهادة عمومية';

// message view status
$labels['severity_ok'] = 'سليم';
$labels['severity_warning'] = 'تحذير';
$labels['severity_error'] = 'خطأ';
$labels['badge_ok'] = 'S/MIME: تم التحقق من التوقيع (التفاصيل أدناه)';
$labels['badge_ok_enc'] = 'S/MIME: فُكّ التشفير، وتم التحقق من التوقيع (التفاصيل أدناه)';
$labels['badge_warning'] = 'S/MIME: راجع التفاصيل أدناه';
$labels['badge_error'] = 'S/MIME: توجد مشكلة - راجع التفاصيل أدناه';
$labels['badge_partial'] = 'S/MIME: جزء فقط من هذه الرسالة محمي';
$labels['badge_none'] = 'غير موقَّعة باستخدام S/MIME';
$labels['status_sig_ok'] = 'توقيع S/MIME صالح. الشهادة موثوقة. عنوان المرسل مطابق.';
$labels['badge_norevocation'] = 'S/MIME: تم التحقق من التوقيع؛ لم يُتحقَّق من الإبطال';
$labels['status_sig_norevocation'] = 'توقيع S/MIME صالح. الشهادة موثوقة. عنوان المرسل مطابق. لم يُتحقَّق من إبطال الشهادة.';
$labels['status_sig_norevocation_enc'] = 'رسالة مشفرة. توقيع S/MIME صالح، والشهادة موثوقة، وعنوان المرسل مطابق. لم يُتحقَّق من إبطال الشهادة.';
$labels['status_sig_ok_enc'] = 'رسالة مشفرة. توقيع S/MIME صالح، والشهادة موثوقة، وعنوان المرسل مطابق.';
$labels['status_sig_untrusted'] = 'التوقيع صالح من الناحية التشفيرية، لكن لا يمكن تأكيد أن سلسلة الشهادات موثوقة.';
$labels['status_sig_untrusted_enc'] = 'رسالة مشفرة. التوقيع صالح من الناحية التشفيرية، لكن لا يمكن تأكيد أن سلسلة الشهادات موثوقة.';
$labels['status_sig_expired'] = 'التوقيع صالح، لكن الشهادة منتهية الصلاحية.';
$labels['status_sig_expired_enc'] = 'رسالة مشفرة. التوقيع صالح، لكن الشهادة منتهية الصلاحية.';
$labels['status_sig_notyet'] = 'التوقيع صالح، لكن الشهادة غير سارية بعد.';
$labels['status_sig_notyet_enc'] = 'رسالة مشفرة. التوقيع صالح، لكن الشهادة غير سارية بعد.';
$labels['status_sig_warning'] = 'التوقيع صالح من الناحية التشفيرية، مع وجود تحذيرات.';
$labels['status_sig_warning_enc'] = 'رسالة مشفرة. التوقيع صالح من الناحية التشفيرية، مع وجود تحذيرات.';
$labels['status_sig_invalid'] = 'توقيع S/MIME غير صالح أو أن الرسالة قد عُدِّلت.';
$labels['status_sig_invalid_enc'] = 'رسالة مشفرة. توقيع S/MIME غير صالح أو أن الرسالة قد عُدِّلت.';
$labels['status_sig_mismatch'] = 'شهادة التوقيع لا تطابق عنوان المرسل.';
$labels['status_sig_mismatch_enc'] = 'رسالة مشفرة. شهادة التوقيع لا تطابق عنوان المرسل.';
$labels['status_sig_revoked'] = 'أُبطلت شهادة التوقيع.';
$labels['status_sig_revoked_enc'] = 'رسالة مشفرة. أُبطلت شهادة التوقيع.';
$labels['status_sig_badcert'] = 'شهادة التوقيع غير صالحة لتوقيعات البريد الإلكتروني.';
$labels['status_sig_badcert_enc'] = 'رسالة مشفرة. شهادة التوقيع غير صالحة لتوقيعات البريد الإلكتروني.';
$labels['status_encrypted'] = 'شُفِّرت هذه الرسالة باستخدام S/MIME وتم فك تشفيرها.';
$labels['status_decrypt_failed'] = 'هذه الرسالة مشفرة باستخدام S/MIME وتعذر فك تشفيرها.';
$labels['status_encrypted_nested'] = 'تحتوي هذه الرسالة على جزء مشفر لم يُفكّ تشفيره.';

$labels['sig_cryptovalid'] = 'التوقيع صالح من الناحية التشفيرية (المحتوى لم يتغير).';
$labels['sig_modified'] = 'التوقيع لا يطابق المحتوى: عُدِّلت الرسالة بعد توقيعها.';
$labels['sig_unsupported'] = 'يستخدم التوقيع خوارزمية غير مدعومة.';
$labels['sig_nosigner'] = 'شهادة الموقِّع غير مضمَّنة في الرسالة.';
$labels['sig_malformed'] = 'بنية S/MIME تالفة.';
$labels['sig_notverifiable'] = 'تعذر التحقق من الجزء الموقَّع (لأنه مُضمَّن داخل محتوى آخر).';
$labels['sig_toomany'] = 'تحتوي هذه الرسالة على عدد كبير جداً من التوقيعات؛ لم يُتحقَّق من هذا التوقيع.';
$labels['sig_multiplesigners'] = 'عدد التوقيعات في الرسالة: $count؛ لا يُقيَّم هنا سوى التوقيع الأول.';
$labels['enc_weakcipher'] = 'شُفِّر المحتوى باستخدام الخوارزمية $cipher المتقادمة.';
$labels['sig_forbiddendigest'] = 'يستخدم التوقيع خوارزمية التجزئة غير الآمنة $digest، ولذلك فهو غير مقبول.';
$labels['sig_weakdigest'] = 'يستخدم التوقيع خوارزمية التجزئة القديمة $digest.';
$labels['sig_digestunverified'] = 'تعذر التحقق من مطابقة خوارزمية التوقيع للسياسة المُهيَّأة.';
$labels['sig_partial'] = 'جزء فقط من هذه الرسالة موقَّع؛ الأجزاء الأخرى غير محمية.';
$labels['sig_canonicalized'] = 'حُوِّلت نهايات الأسطر في الرسالة أثناء النقل (مقبول وفقاً للصيغة المعيارية في S/MIME).';
$labels['chain_trusted'] = 'الشهادة صادرة عن جهة تصديق موثوقة ($issuer).';
$labels['chain_untrusted'] = 'المُصدِر ($issuer) غير موثوق لدى هذا الخادم.';
$labels['chain_incomplete'] = 'لا يمكن بناء سلسلة الشهادات (المُصدِر $issuer مجهول).';
$labels['chain_expiredpath'] = 'انتهت صلاحية إحدى الشهادات في السلسلة.';
$labels['chain_notyetpath'] = 'إحدى الشهادات في السلسلة غير سارية بعد.';
$labels['chain_badpurpose'] = 'سلسلة الشهادات غير صالحة لحماية البريد الإلكتروني.';
$labels['chain_notruststore'] = 'لم يُهيَّأ مخزن ثقة لجهات التصديق (CA) - لم يُتحقَّق من السلسلة.';
$labels['cert_expired'] = 'انتهت صلاحية الشهادة في $date.';
$labels['cert_expired_signedwhilevalid'] = 'انتهت صلاحية الشهادة في $date (وقت التوقيع الذي يدّعيه الموقِّع: $signed، حين كانت صالحة).';
$labels['cert_notyetvalid'] = 'الشهادة غير صالحة قبل $date.';
$labels['cert_badpurpose'] = 'لا تسمح الشهادة بتوقيعات البريد الإلكتروني (استخدام المفتاح / الاستخدام الموسَّع للمفتاح).';
$labels['cert_smallkey'] = 'تستخدم الشهادة مفتاح RSA ضعيفاً بطول $bits بت.';
$labels['identity_match'] = 'عنوان المرسل يطابق الشهادة ($email).';
$labels['identity_senderonly'] = 'عنوان المرسل (From) لا يطابق الشهادة ($email)، ولا يطابقها إلا العنوان الوارد في رأسية Sender.';
$labels['identity_mismatch'] = 'الشهادة ($email) لا تطابق عنوان المرسل ($from).';
$labels['identity_noemail'] = 'لا تحتوي الشهادة على أي عنوان بريد إلكتروني: لا يمكن تأكيد هوية المرسل.';
$labels['identity_nofrom'] = 'تعذر تحديد عنوان المرسل.';
$labels['identity_legacyemail'] = 'عنوان البريد الإلكتروني مأخوذ من الحقل القديم emailAddress لصاحب الشهادة.';
$labels['revocation_good'] = 'حالة الإبطال: غير مُبطَلة (تم التحقق من CRL).';
$labels['revocation_revoked'] = 'حالة الإبطال: مُبطَلة في $date ($reason).';
$labels['revocation_unknown'] = 'حالة الإبطال: مجهولة (تعذر التحقق منها).';
$labels['revocation_notchecked'] = 'حالة الإبطال: لم يُتحقَّق منها.';
$labels['enc_decrypted'] = 'فُكّ التشفير ($cipher).';
$labels['enc_notsigned'] = 'الرسالة غير موقَّعة: لا يمكن التحقق من المرسل.';
$labels['enc_unauthenticated'] = 'التشفير لا يحمي سلامة المحتوى ولا يوجد توقيع صالح: قد يكون المحتوى قد عُدِّل.';
$labels['enc_notdecrypted'] = 'لا يُفكّ تلقائياً تشفير الأجزاء المشفرة الموجودة داخل محتوى معاد توجيهه أو مختلط.';

$messages = [];
$messages['schemamissing'] = 'لم يُثبَّت MIME Shield بالكامل (مخطط قاعدة البيانات مفقود). الرجاء الاتصال بالمسؤول.';
$messages['protectionunavailable'] = 'حماية S/MIME مطلوبة لهذه الرسالة، لكن MIME Shield غير متاح (مخطط قاعدة البيانات مفقود أو قديم). لم تُرسَل الرسالة. الرجاء الاتصال بالمسؤول.';
$messages['ratelimited'] = 'محاولات كثيرة جداً. الرجاء الانتظار بضع دقائق ثم المحاولة مرة أخرى.';
$messages['keystoreunavailable'] = 'مخزن مفاتيح S/MIME غير مُهيَّأ على هذا الخادم (المفتاح الرئيسي مفقود). الرجاء الاتصال بالمسؤول.';
$messages['keystorecorrupt'] = 'تعذر فتح أحد المفاتيح الخاصة المخزنة (فشل التحقق من السلامة). الرجاء الاتصال بالمسؤول.';
$messages['internalerror'] = 'فشلت عملية S/MIME. لم تُرسَل الرسالة.';
$messages['tempdirunavailable'] = 'S/MIME غير متاح: لا يمكن استخدام المجلد المؤقت على الخادم. لم تُرسَل الرسالة ولم تُعالَج. الرجاء الطلب من المسؤول إصلاح المجلد المؤقت.';
$messages['dberror'] = 'خطأ في قاعدة البيانات.';
$messages['notfound'] = 'العنصر غير موجود.';
$messages['notloggedin'] = 'انتهت صلاحية الجلسة.';
$messages['invalidrequest'] = 'طلب غير صالح.';
$messages['keyimported'] = 'تم استيراد الشهادة والمفتاح الخاص.';
$messages['keyimportedbound'] = 'تم استيراد الشهادة والمفتاح الخاص. أُسندت الشهادة تلقائياً إلى الهوية المطابقة.';
$messages['keyimportedboundmulti'] = 'تم استيراد الشهادة والمفتاح الخاص. أُسندت الشهادة تلقائياً إلى الهويات المطابقة.';
$messages['keydeleted'] = 'تم حذف الشهادة والمفتاح الخاص.';
$messages['keyexists'] = 'تم استيراد هذه الشهادة مسبقاً.';
$messages['certimported'] = 'تم استيراد الشهادة.';
$messages['certimporteduntrusted'] = 'خُزِّنت الشهادة، لكن مُصدِرها غير موثوق لدى هذا الخادم.';
$messages['certupdated'] = 'تم تحديث سلسلة الشهادات.';
$messages['certdeleted'] = 'تم حذف الشهادة.';
$messages['certexists'] = 'هذه الشهادة مخزنة مسبقاً.';
$messages['certsaved'] = 'تم حفظ شهادة المرسل.';
$messages['bindingssaved'] = 'تم حفظ إسناد الشهادة إلى الهويات.';
$messages['preferredsaved'] = 'تم الحفظ.';
$messages['fingerprintchanged'] = 'تحذير: لديك بالفعل شهادة مختلفة لهذا العنوان. تغيرت بصمة الشهادة. تأكد من أن الشهادة الجديدة تعود فعلاً إلى مراسلك قبل تخزينها.';
$messages['badpassword'] = 'كلمة مرور ملف الشهادة خاطئة.';
$messages['p12legacy'] = 'يستخدم ملف PKCS#12 هذا خوارزمية تشفير متقادمة (RC2، الشائعة في تصدير "TripleDES-SHA1" في Windows) وهي غير مدعومة. صدِّر الشهادة مجدداً مع التشفير "AES256-SHA256" (معالج تصدير الشهادات في Windows) أو حوِّلها: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'الملف ليس ملف PKCS#12 صالحاً.';
$messages['p12nokey'] = 'لا يحتوي الملف على مفتاح خاص.';
$messages['importnocert'] = 'لا يحتوي الملف على شهادة للمفتاح الخاص.';
$messages['keymismatch'] = 'الشهادة لا تطابق المفتاح الخاص.';
$messages['keyinvalid'] = 'تعذرت قراءة المفتاح الخاص.';
$messages['keytooweak'] = 'المفتاح الخاص ضعيف جداً ($bits بت).';
$messages['keyunsupported'] = 'نوع المفتاح غير مدعوم.';
$messages['certinvalid'] = 'تعذرت قراءة الشهادة.';
$messages['certnoemail'] = 'لا تحتوي الشهادة على أي عنوان بريد إلكتروني.';
$messages['certnoentity'] = 'لا يحتوي الملف إلا على شهادات جهات تصديق (CA). استيراد شهادات جهات التصديق مقصور على المسؤول.';
$messages['certnotsmime'] = 'الشهادة غير قابلة للاستخدام مع S/MIME.';
$messages['publiccontainskey'] = 'يحتوي الملف على مفتاح خاص. استخدم "شهادات S/MIME" لاستيراد شهادتك الخاصة.';
$messages['importempty'] = 'لم يُرفع أي ملف.';
$messages['importtoolarge'] = 'الملف كبير جداً.';
$messages['importtoomany'] = 'يحتوي الملف على عدد كبير جداً من الشهادات.';
$messages['importbadtype'] = 'نوع الملف غير مدعوم.';
$messages['toomanykeys'] = 'تم بلوغ الحد الأقصى لعدد الشهادات ($max).';
$messages['toomanycerts'] = 'تم بلوغ الحد الأقصى لعدد شهادات المراسلين ($max).';
$messages['warn_cannotsign'] = 'لا يمكن استخدام هذه الشهادة للتوقيع.';
$messages['warn_cannotencrypt'] = 'لا يمكن استخدام هذه الشهادة للتشفير.';
$messages['warn_expired'] = 'انتهت صلاحية هذه الشهادة. يُحتفَظ بها لفك تشفير الرسائل الأقدم، لكن لا يمكن استخدامها للتوقيع.';
$messages['warn_notyetvalid'] = 'هذه الشهادة غير سارية بعد.';
$messages['warn_noemail'] = 'لا تحتوي هذه الشهادة على أي عنوان بريد إلكتروني، ولا يمكن إسنادها إلى هوية.';
$messages['savecertrefused'] = 'لا يمكن حفظ الشهادة إلا من رسالة تحمل توقيعاً صالحاً يطابق المرسل.';
// sending
$messages['signnocert'] = 'لم تُسنَد أي شهادة S/MIME إلى الهوية $email. لم تُرسَل الرسالة.';
$messages['signaddressmismatch'] = 'شهادة S/MIME لا تشمل العنوان $email. لم تُرسَل الرسالة.';
$messages['signcertexpired'] = 'انتهت صلاحية شهادة S/MIME الخاصة بك في $date. لم تُرسَل الرسالة.';
$messages['signcertnotyet'] = 'شهادة S/MIME الخاصة بك غير صالحة قبل $date. لم تُرسَل الرسالة.';
$messages['signcertusage'] = 'لا يمكن استخدام شهادتك للتوقيع. لم تُرسَل الرسالة.';
$messages['signnoidentity'] = 'يتطلب S/MIME الإرسال من إحدى هوياتك. لم تُرسَل الرسالة.';
$messages['fromidentitymismatch'] = 'عنوان المرسل (From) لا يطابق الهوية المحددة. لم تُرسَل الرسالة.';
$messages['signfailed'] = 'فشل التوقيع. لم تُرسَل الرسالة.';
$messages['encryptfailed'] = 'فشل التشفير. لم تُرسَل الرسالة.';
$messages['encryptmissingcerts'] = 'لا توجد شهادة صالحة للعناوين التالية: $emails. لم تُرسَل الرسالة إطلاقاً.';
$messages['encryptnoself'] = 'الرسالة المشفرة الموجهة إلى مستلمي النسخة المخفية (Bcc) فقط تتطلب شهادة تشفير خاصة بك. لم تُرسَل الرسالة.';
$messages['norecipients'] = 'لا يوجد مستلمون.';
$messages['toomanyrecipients'] = 'عدد المستلمين كبير جداً لتشفير S/MIME (الحد الأقصى $max).';
$messages['messagetoolarge'] = 'الرسالة كبيرة جداً لمعالجتها باستخدام S/MIME.';
$messages['draftnoselfcert'] = 'تعذر حفظ المسودة مشفرة: ليست لديك شهادة تشفير خاصة بك لهذه الهوية. عطِّل "تشفير S/MIME" أو استورد شهادتك.';
$messages['signingdisabled'] = 'عطَّل المسؤول توقيع S/MIME.';
$messages['encryptiondisabled'] = 'عطَّل المسؤول تشفير S/MIME.';
$messages['decryptedplaintext'] = 'تحتوي هذه الرسالة على محتوى من رسالة مشفرة، ويجب إرسالها (وحفظها) مشفرة.';
$labels['decryptedreplywarning'] = 'تتضمن هذه الرسالة محتوى فُكّ تشفيره. التشفير وحده لا يثبت هوية مرسله الأصلي. تحقق من التوقيع الأصلي ومن جميع المستلمين قبل مشاركة المحتوى المقتبس أو المعاد توجيهه، حتى في رد مشفر.';
$messages['conflictotherplugin'] = 'سبق أن عالجت إضافة تشفير أخرى هذه الرسالة. لم تُرسَل الرسالة.';
$messages['bccsendfailed'] = 'فشل تسليم نسخة مخفية (Bcc) مشفرة على حدة. لم تُرسَل الرسالة إلى المستلمين الآخرين، لكن النسخ المخفية التي سُلِّمت قبل الفشل ربما وصلت بالفعل - تحقق من ذلك قبل الإرسال مرة أخرى.';
$messages['bccmainsendfailed'] = 'سُلِّمت النسخ المخفية (Bcc) المشفرة على حدة، لكن فشل الإرسال إلى المستلمين الآخرين. لا ترسل الرسالة مرة أخرى إلى مستلمي النسخة المخفية - فقد وصلتهم بالفعل.';
// decrypt / verify
$messages['decrypt_nokey'] = 'لا يستطيع أي من مفاتيحك الخاصة فك تشفير هذه الرسالة.';
$messages['decrypt_nokeys'] = 'ليس لديك أي مفتاح S/MIME خاص على هذا الخادم. استورد شهادتك (الإعدادات > شهادات S/MIME).';
$messages['decrypt_failed'] = 'فشل فك التشفير.';
$messages['unsupportedalgorithm'] = 'تستخدم الرسالة خوارزمية غير مدعومة (أو خوارزمية قديمة معطَّلة).';
$messages['unsupportedcompressed'] = 'محتوى S/MIME المضغوط غير مدعوم.';
$messages['malformed'] = 'بنية S/MIME تالفة.';
$messages['revocationunavailable'] = 'معلومات الإبطال غير متوفرة.';
