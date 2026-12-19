<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Azerbaijani localization (az_AZ)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME sertifikatları';
$labels['mykeystitle'] = 'S/MIME sertifikatlarınız və şəxsi açarlarınız';
$labels['contactcerts'] = 'S/MIME kontaktları';
$labels['contactcertstitle'] = 'Yazışdığınız şəxslərin açıq S/MIME sertifikatları';
$labels['importtitle'] = 'Sertifikatı idxal et';
$labels['importkey'] = 'Sertifikatı şəxsi açarla birlikdə idxal et';
$labels['importcert'] = 'Açıq sertifikatı idxal et';
$labels['importkeyintro'] = 'Sertifikatınızı və şəxsi açarınızı ehtiva edən PKCS#12 faylını (.p12/.pfx) və ya PEM faylını yükləyin.';
$labels['importcertintro'] = 'Yazışdığınız şəxsin açıq sertifikatını yükləyin (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikat faylı';
$labels['certfile'] = 'Sertifikat faylı';
$labels['p12password'] = 'Faylın şifrəsi';
$labels['passwordnotstored'] = 'Şifrə yalnız faylı indi açmaq üçün istifadə olunur. O, heç vaxt saxlanılmır.';
$labels['maxsize'] = 'Maksimal fayl ölçüsü: $size';
$labels['import'] = 'İdxal et';
$labels['keyprops'] = 'Sertifikat təfərrüatları';
$labels['certprops'] = 'Sertifikat təfərrüatları';
$labels['keystorednotice'] = 'Şəxsi açarınız serverdə şifrələnmiş şəkildə saxlanılır və yalnız serverdə məktubları imzalamaq və deşifrə etmək üçün istifadə olunur. O, heç vaxt brauzerinizə göndərilmir və ixrac edilə bilməz.';
$labels['exportpublic'] = 'Açıq sertifikatı endir';
$labels['deletekey'] = 'Sertifikatı və şəxsi açarı sil';
$labels['deletecert'] = 'Sertifikatı sil';
$labels['signidentities'] = 'Bu kimliklərdən göndərilən məktubları imzalamaq üçün istifadə et';
$labels['signidentitieshint'] = 'Yalnız e-poçt ünvanı bu sertifikatda olan kimliklər seçilə bilər.';
$labels['savebindings'] = 'Saxla';
$labels['unsavedchanges'] = 'Dəyişikliklər hələ saxlanılmayıb.';
$labels['unsavedhint'] = 'Konfiqurasiya düzgündürsə, "Saxla" düyməsini basın.';
$labels['bind_notusable'] = '(sertifikatın vaxtı keçib, hələ etibarlı deyil və ya imzalamaq üçün yararlı deyil)';
$labels['bind_wrongaddress'] = '(ünvan sertifikatda yoxdur)';
$labels['preferredcert'] = 'Şifrələmə üçün istifadə olunan sertifikat';
$labels['makepreferred'] = 'Bu sertifikatdan istifadə et';
$labels['certsforaddress'] = 'Bu ünvan üçün saxlanılmış sertifikatların sayı: $n';
$labels['nokeys'] = 'Hələ heç bir sertifikat idxal edilməyib';
$labels['nocerts'] = 'Hələ heç bir kontakt sertifikatı saxlanılmayıb';
$labels['error'] = 'Xəta';
$labels['replacetitle'] = 'Sertifikatın dəyişməsi';
$labels['replacebutton'] = 'Yeni sertifikatı saxla';
$labels['oldfingerprint'] = 'Saxlanılmış sertifikat (SHA-256)';
$labels['newfingerprint'] = 'Yeni sertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Bütün məktubları susmaya görə S/MIME ilə imzala';
$labels['prefencryptdefault'] = 'Bütün məktubları susmaya görə S/MIME ilə şifrələ';

// certificate fields
$labels['subject'] = 'Subyekt';
$labels['issuer'] = 'Verən';
$labels['emailaddress'] = 'E-poçt ünvanı';
$labels['serial'] = 'Seriya nömrəsi';
$labels['fingerprint'] = 'SHA-256 barmaq izi';
$labels['validfrom'] = 'Etibarlılıq başlanğıcı';
$labels['validuntil'] = 'Etibarlılıq sonu';
$labels['keyusage'] = 'Açarın istifadəsi';
$labels['extkeyusage'] = 'Açarın genişləndirilmiş istifadəsi';
$labels['keyalgorithm'] = 'Açar alqoritmi';
$labels['signaturealg'] = 'İmza alqoritmi';
$labels['chainstatus'] = 'Zəncirin statusu';
$labels['chain'] = 'Sertifikat zənciri';
$labels['usage'] = 'İstifadə sahəsi';
$labels['usage_sign'] = 'imzalama';
$labels['usage_encrypt'] = 'şifrələmə';
$labels['trust'] = 'Etibar';
$labels['source'] = 'Mənbə';
$labels['added'] = 'Əlavə edilib';
$labels['digest'] = 'Həş alqoritmi';
$labels['signingtime'] = 'İmzalanma vaxtı (imzalayanın bəyan etdiyi)';
$labels['notrestricted'] = 'məhdudlaşdırılmayıb';
$labels['legacyemailshort'] = 'köhnə üsul: yalnız subyektin emailAddress sahəsi';
$labels['certdetails'] = 'Sertifikat təfərrüatları';
$labels['savesendercert'] = 'Göndərənin sertifikatını S/MIME kontaktlarında saxla';

$labels['badge_valid'] = 'etibarlı';
$labels['badge_expired'] = 'vaxtı keçib';
$labels['badge_notyet'] = 'hələ etibarlı deyil';
$labels['badge_signing'] = 'imzalama';
$labels['badge_preferred'] = 'üstünlük verilən';
$labels['trust_verified'] = 'zəncir təsdiqlənib';
$labels['trust_untrusted'] = 'verənə etibar edilmir';
$labels['trust_observed'] = 'müşahidə edilib (təsdiqlənməyib)';
$labels['source_import'] = 'sizin tərəfinizdən idxal edilib';
$labels['source_message'] = 'imzalanmış məktubdan saxlanılıb';

$labels['chainstatus_trusted'] = 'Etibar edilir (konfiqurasiya edilmiş etibar lövbərinə qədər zəncir)';
$labels['chainstatus_untrusted_root'] = 'Etibar edilməyən kök sertifikat';
$labels['chainstatus_incomplete'] = 'Zəncir natamamdır (verən naməlumdur)';
$labels['chainstatus_expired'] = 'Zəncirdəki sertifikatlardan birinin vaxtı keçib';
$labels['chainstatus_not_yet_valid'] = 'Zəncirdəki sertifikatlardan biri hələ etibarlı deyil';
$labels['chainstatus_bad_purpose'] = 'Zəncir S/MIME üçün etibarlı deyil';
$labels['chainstatus_no_trust_store'] = 'Etibar anbarı konfiqurasiya edilməyib';
$labels['chainwarn_untrusted_root'] = 'Sertifikat bu serverin etibar etmədiyi sertifikat mərkəzi (CA) tərəfindən verilib.';
$labels['chainwarn_incomplete'] = 'Bu sertifikatı verən naməlumdur, zənciri qurmaq mümkün deyil.';
$labels['chainwarn_expired'] = 'Zəncirdəki sertifikatlardan birinin vaxtı keçib.';
$labels['chainwarn_not_yet_valid'] = 'Zəncirdəki sertifikatlardan biri hələ etibarlı deyil.';
$labels['chainwarn_bad_purpose'] = 'Sertifikat zənciri e-poçtun qorunması üçün etibarlı deyil.';
$labels['chainwarn_no_trust_store'] = 'Bu serverdə CA etibar anbarı konfiqurasiya edilməyib; sertifikatları yoxlamaq mümkün deyil.';

// compose
$labels['smimeoptions'] = 'S/MIME ayarları';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME ilə imzala';
$labels['encrypt'] = 'S/MIME ilə şifrələ';
$labels['status'] = 'S/MIME statusu';
$labels['nocertificate'] = 'bu kimlik üçün sertifikat yoxdur';
$labels['id_nocert'] = 'bu kimlik üçün sertifikat yoxdur';
$labels['id_mismatch'] = 'sertifikat bu ünvanı ehtiva etmir';
$labels['id_expired'] = 'sertifikatın vaxtı $date tarixində keçib';
$labels['id_notyet'] = 'sertifikat $date tarixindən əvvəl etibarlı deyil';
$labels['id_usage'] = 'sertifikat imzalamaq üçün yararlı deyil';
$labels['expiresat'] = '$date tarixinədək etibarlıdır';
$labels['certvalid'] = 'sertifikat etibarlıdır';
$labels['signingcert'] = 'Sertifikat:';
$labels['recipientsstatus'] = 'Alıcıların sertifikatları:';
$labels['recipient_ok'] = 'sertifikat mövcuddur';
$labels['recipient_untrusted'] = 'sertifikat mövcuddur, verənə etibar edilmir';
$labels['recipient_missing'] = 'sertifikat yoxdur';
$labels['recipient_expired'] = 'sertifikatın vaxtı keçib';
$labels['recipient_invalid'] = 'sertifikat yararlı deyil';
$labels['recipient_checking'] = 'yoxlanılır...';
$labels['recipient_revocationunknown'] = 'sertifikat mövcuddur, ləğv statusunu yoxlamaq mümkün olmadı';
$labels['missingtitle'] = 'Alıcıların sertifikatları çatışmır';
$labels['missingintro'] = 'Məktubu bu alıcılar üçün şifrələmək mümkün deyil:';
$labels['sendwithoutencrypt'] = 'Məktub GÖNDƏRİLMƏYİB. Ləğv edib çatışmayan sertifikatları idxal edə və ya məktubu şifrələmədən göndərməyi açıq şəkildə seçə bilərsiniz.';
$labels['encryptlocked'] = 'Şifrələmə inzibatçı tərəfindən tələb olunur: məktub yalnız şifrələnmiş şəkildə göndərilə bilər.';
$labels['decryptedwarning'] = 'Sitat gətirilən və ya yönləndirilən məzmun ŞİFRƏLƏNMİŞ məktubdan gəlir: şifrələmədən göndərmək onu açıq mətn şəklində ifşa edir.';
$labels['sendunencrypted'] = 'Şifrələmədən göndər';
$labels['cancel'] = 'Ləğv et';
$labels['bccwarning'] = 'Gizli kopya (Bcc) alıcıları şifrələnmiş məktub vasitəsilə digər alıcılar tərəfindən müəyyən edilə biləcək.';
$labels['forceencryptwarning'] = 'Orijinal məktub şifrələnmişdi. Şifrələmədən göndərmək sitat gətirilən məzmunu ifşa edir.';
$labels['signdisabledidentity'] = 'Seçilmiş kimliyin yararlı S/MIME sertifikatı yoxdur - imzalama söndürüldü.';
$labels['enigmaconflict'] = 'PGP (Enigma) və S/MIME eyni məktub üçün istifadə edilə bilməz.';
$labels['confirmdeletekey'] = 'Bu sertifikat VƏ onun şəxsi açarı silinsin? Bu sertifikat üçün şifrələnmiş məktublar (köhnə məktublar daxil olmaqla) artıq deşifrə edilə bilməyəcək. Bu əməliyyatı geri qaytarmaq mümkün deyil.';
$labels['confirmdeletecert'] = 'Bu kontakt sertifikatı silinsin?';
$labels['confirmreplace'] = 'Bu ünvan üçün artıq fərqli sertifikatınız var. Yeni sertifikat saxlanılsın və bundan sonra istifadə edilsin?';
$labels['fingerprintold'] = 'Saxlanılmış sertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Yeni sertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Bu sertifikat etibar edilən sertifikat mərkəzi tərəfindən VERİLMƏYİB. Saxlamazdan əvvəl onun barmaq izini göndərənin (məsələn, telefonla) bildirdiyi barmaq izi ilə müqayisə edin: bu ünvana göndərilən məktublar bu sertifikat üçün şifrələnəcək.';
$labels['saving'] = 'Saxlanılır...';
$labels['loading'] = 'Yüklənir...';
$labels['importkey'] = 'Sertifikatı şəxsi açarla birlikdə idxal et';
$labels['importcert'] = 'Açıq sertifikatı idxal et';

// message view status
$labels['severity_ok'] = 'Qaydasındadır';
$labels['severity_warning'] = 'Xəbərdarlıq';
$labels['severity_error'] = 'Xəta';
$labels['badge_ok'] = 'S/MIME: imza təsdiqlənib (təfərrüatlar aşağıda)';
$labels['badge_ok_enc'] = 'S/MIME: deşifrə edilib, imza təsdiqlənib (təfərrüatlar aşağıda)';
$labels['badge_warning'] = 'S/MIME: aşağıdakı təfərrüatları yoxlayın';
$labels['badge_error'] = 'S/MIME: problem - aşağıdakı təfərrüatlara baxın';
$labels['badge_partial'] = 'S/MIME: bu məktubun yalnız bir hissəsi qorunur';
$labels['badge_none'] = 'S/MIME ilə imzalanmayıb';
$labels['status_sig_ok'] = 'S/MIME imzası etibarlıdır. Sertifikata etibar edilir. Göndərənin ünvanı uyğundur.';
$labels['badge_norevocation'] = 'S/MIME: imza təsdiqlənib; ləğv statusu yoxlanılmayıb';
$labels['status_sig_norevocation'] = 'S/MIME imzası etibarlıdır. Sertifikata etibar edilir. Göndərənin ünvanı uyğundur. Sertifikatın ləğv statusu yoxlanılmayıb.';
$labels['status_sig_norevocation_enc'] = 'Şifrələnmiş məktub. S/MIME imzası etibarlıdır, sertifikata etibar edilir, göndərənin ünvanı uyğundur. Sertifikatın ləğv statusu yoxlanılmayıb.';
$labels['status_sig_ok_enc'] = 'Şifrələnmiş məktub. S/MIME imzası etibarlıdır, sertifikata etibar edilir, göndərənin ünvanı uyğundur.';
$labels['status_sig_untrusted'] = 'İmza kriptoqrafik baxımdan etibarlıdır, lakin sertifikat zəncirinə etibar edildiyini təsdiqləmək mümkün deyil.';
$labels['status_sig_untrusted_enc'] = 'Şifrələnmiş məktub. İmza kriptoqrafik baxımdan etibarlıdır, lakin sertifikat zəncirinə etibar edildiyini təsdiqləmək mümkün deyil.';
$labels['status_sig_expired'] = 'İmza etibarlıdır, lakin sertifikatın vaxtı keçib.';
$labels['status_sig_expired_enc'] = 'Şifrələnmiş məktub. İmza etibarlıdır, lakin sertifikatın vaxtı keçib.';
$labels['status_sig_notyet'] = 'İmza etibarlıdır, lakin sertifikat hələ etibarlı deyil.';
$labels['status_sig_notyet_enc'] = 'Şifrələnmiş məktub. İmza etibarlıdır, lakin sertifikat hələ etibarlı deyil.';
$labels['status_sig_warning'] = 'İmza kriptoqrafik baxımdan etibarlıdır, lakin xəbərdarlıqlar var.';
$labels['status_sig_warning_enc'] = 'Şifrələnmiş məktub. İmza kriptoqrafik baxımdan etibarlıdır, lakin xəbərdarlıqlar var.';
$labels['status_sig_invalid'] = 'S/MIME imzası etibarsızdır və ya məktub dəyişdirilib.';
$labels['status_sig_invalid_enc'] = 'Şifrələnmiş məktub. S/MIME imzası etibarsızdır və ya məktub dəyişdirilib.';
$labels['status_sig_mismatch'] = 'İmza sertifikatı göndərənin ünvanına uyğun gəlmir.';
$labels['status_sig_mismatch_enc'] = 'Şifrələnmiş məktub. İmza sertifikatı göndərənin ünvanına uyğun gəlmir.';
$labels['status_sig_revoked'] = 'İmza sertifikatı ləğv edilib.';
$labels['status_sig_revoked_enc'] = 'Şifrələnmiş məktub. İmza sertifikatı ləğv edilib.';
$labels['status_sig_badcert'] = 'İmza sertifikatı e-poçt imzaları üçün etibarlı deyil.';
$labels['status_sig_badcert_enc'] = 'Şifrələnmiş məktub. İmza sertifikatı e-poçt imzaları üçün etibarlı deyil.';
$labels['status_encrypted'] = 'Bu məktub S/MIME ilə şifrələnmişdi və deşifrə edilib.';
$labels['status_decrypt_failed'] = 'Bu məktub S/MIME ilə şifrələnib və onu deşifrə etmək mümkün olmadı.';
$labels['status_encrypted_nested'] = 'Bu məktubda deşifrə edilməmiş şifrələnmiş hissə var.';

$labels['sig_cryptovalid'] = 'İmza kriptoqrafik baxımdan etibarlıdır (məzmun dəyişməyib).';
$labels['sig_modified'] = 'İmza məzmuna uyğun gəlmir: məktub imzalandıqdan sonra dəyişdirilib.';
$labels['sig_unsupported'] = 'İmza dəstəklənməyən alqoritmdən istifadə edir.';
$labels['sig_nosigner'] = 'İmzalayanın sertifikatı məktuba daxil edilməyib.';
$labels['sig_malformed'] = 'S/MIME strukturu zədələnib.';
$labels['sig_notverifiable'] = 'İmzalanmış hissəni yoxlamaq mümkün olmadı (başqa məzmunun içində yerləşir).';
$labels['sig_toomany'] = 'Bu məktubda həddindən artıq çox imza var; bu imza yoxlanılmadı.';
$labels['sig_multiplesigners'] = 'Məktubda $count imza var; burada yalnız birincisi qiymətləndirilir.';
$labels['enc_weakcipher'] = 'Məzmun üçün köhnəlmiş $cipher şifrələmə alqoritmindən istifadə edilib.';
$labels['sig_forbiddendigest'] = 'İmza təhlükəli $digest həş alqoritmindən istifadə edir və qəbul edilmir.';
$labels['sig_weakdigest'] = 'İmza köhnəlmiş $digest həş alqoritmindən istifadə edir.';
$labels['sig_digestunverified'] = 'İmza alqoritmini konfiqurasiya edilmiş siyasətə uyğunluq baxımından yoxlamaq mümkün olmadı.';
$labels['sig_partial'] = 'Bu məktubun yalnız bir hissəsi imzalanıb; digər hissələr qorunmur.';
$labels['sig_canonicalized'] = 'Məktubun sətir sonları ötürülmə zamanı çevrilib (S/MIME kanonik formasına əsasən qəbul edilir).';
$labels['chain_trusted'] = 'Sertifikat etibar edilən sertifikat mərkəzi tərəfindən verilib ($issuer).';
$labels['chain_untrusted'] = 'Bu server sertifikatı verənə ($issuer) etibar etmir.';
$labels['chain_incomplete'] = 'Sertifikat zəncirini qurmaq mümkün deyil: sertifikatı verən ($issuer) naməlumdur.';
$labels['chain_expiredpath'] = 'Zəncirdəki sertifikatlardan birinin vaxtı keçib.';
$labels['chain_notyetpath'] = 'Zəncirdəki sertifikatlardan biri hələ etibarlı deyil.';
$labels['chain_badpurpose'] = 'Sertifikat zənciri e-poçtun qorunması üçün etibarlı deyil.';
$labels['chain_notruststore'] = 'CA etibar anbarı konfiqurasiya edilməyib - zəncir yoxlanılmadı.';
$labels['cert_expired'] = 'Sertifikatın vaxtı $date tarixində keçib.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikatın vaxtı $date tarixində keçib. İmzalayanın bəyan etdiyi imzalanma vaxtında ($signed) sertifikat hələ etibarlı idi.';
$labels['cert_notyetvalid'] = 'Sertifikat $date tarixindən əvvəl etibarlı deyil.';
$labels['cert_badpurpose'] = 'Sertifikat e-poçt imzalarına icazə vermir (açarın istifadəsi / açarın genişləndirilmiş istifadəsi).';
$labels['cert_smallkey'] = 'Sertifikat zəif $bits bitlik RSA açarından istifadə edir.';
$labels['identity_match'] = 'Göndərənin ünvanı sertifikata uyğundur ($email).';
$labels['identity_senderonly'] = '"Kimdən" (From) ünvanı sertifikata ($email) uyğun gəlmir; yalnız "Göndərən" (Sender) başlığı uyğundur.';
$labels['identity_mismatch'] = 'Sertifikat ($email) göndərənin ünvanına ($from) UYĞUN GƏLMİR.';
$labels['identity_noemail'] = 'Sertifikatda e-poçt ünvanı yoxdur: göndərəni təsdiqləmək mümkün deyil.';
$labels['identity_nofrom'] = 'Göndərənin ünvanını müəyyən etmək mümkün olmadı.';
$labels['identity_legacyemail'] = 'E-poçt ünvanı subyektin köhnəlmiş emailAddress sahəsindən götürülüb.';
$labels['revocation_good'] = 'Ləğv statusu: ləğv edilməyib (CRL yoxlanılıb).';
$labels['revocation_revoked'] = 'Ləğv statusu: $date tarixində LƏĞV EDİLİB ($reason).';
$labels['revocation_unknown'] = 'Ləğv statusu: naməlum (yoxlamaq mümkün olmadı).';
$labels['revocation_notchecked'] = 'Ləğv statusu: yoxlanılmayıb.';
$labels['enc_decrypted'] = 'Deşifrə edilib ($cipher).';
$labels['enc_notsigned'] = 'Məktub imzalanmayıb: göndərəni yoxlamaq mümkün deyil.';
$labels['enc_unauthenticated'] = 'Şifrələmə bütövlüyü qorumur və etibarlı imza yoxdur: məzmun dəyişdirilmiş ola bilər.';
$labels['enc_notdecrypted'] = 'Yönləndirilmiş və ya qarışıq məzmunun içindəki şifrələnmiş hissələr avtomatik olaraq deşifrə edilmir.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield tam quraşdırılmayıb (məlumat bazası sxemi yoxdur). Lütfən, inzibatçınızla əlaqə saxlayın.';
$messages['protectionunavailable'] = 'Bu məktubun S/MIME ilə qorunması tələb olunur, lakin MIME Shield əlçatan deyil (məlumat bazası sxemi yoxdur və ya köhnəlib). Məktub göndərilmədi. Lütfən, inzibatçınızla əlaqə saxlayın.';
$messages['ratelimited'] = 'Həddindən artıq çox cəhd. Lütfən, bir neçə dəqiqə gözləyin və yenidən cəhd edin.';
$messages['keystoreunavailable'] = 'Bu serverdə S/MIME açar anbarı konfiqurasiya edilməyib (əsas açar yoxdur). Lütfən, inzibatçınızla əlaqə saxlayın.';
$messages['keystorecorrupt'] = 'Saxlanılmış şəxsi açarı açmaq mümkün olmadı (bütövlük yoxlaması uğursuz oldu). Lütfən, inzibatçınızla əlaqə saxlayın.';
$messages['internalerror'] = 'S/MIME əməliyyatı uğursuz oldu. Məktub göndərilmədi.';
$messages['tempdirunavailable'] = 'S/MIME əlçatan deyil: serverin müvəqqəti qovluğundan istifadə etmək mümkün deyil. Məktub nə göndərildi, nə də emal edildi. Lütfən, inzibatçınızdan müvəqqəti qovluğu düzəltməsini xahiş edin.';
$messages['dberror'] = 'Məlumat bazası xətası.';
$messages['notfound'] = 'Element tapılmadı.';
$messages['notloggedin'] = 'Sessiyanın vaxtı bitib.';
$messages['invalidrequest'] = 'Yanlış sorğu.';
$messages['keyimported'] = 'Sertifikat və şəxsi açar idxal edildi.';
$messages['keyimportedbound'] = 'Sertifikat və şəxsi açar idxal edildi. Sertifikat avtomatik olaraq uyğun kimliyə təyin edildi.';
$messages['keyimportedboundmulti'] = 'Sertifikat və şəxsi açar idxal edildi. Sertifikat avtomatik olaraq uyğun kimliklərə təyin edildi.';
$messages['keydeleted'] = 'Sertifikat və şəxsi açar silindi.';
$messages['keyexists'] = 'Bu sertifikat artıq idxal edilib.';
$messages['certimported'] = 'Sertifikat idxal edildi.';
$messages['certimporteduntrusted'] = 'Sertifikat saxlanıldı, lakin bu server onu verənə etibar etmir.';
$messages['certupdated'] = 'Sertifikat zənciri yeniləndi.';
$messages['certdeleted'] = 'Sertifikat silindi.';
$messages['certexists'] = 'Bu sertifikat artıq saxlanılıb.';
$messages['certsaved'] = 'Göndərənin sertifikatı saxlanıldı.';
$messages['bindingssaved'] = 'Sertifikatın kimliklərə təyinatı saxlanıldı.';
$messages['preferredsaved'] = 'Saxlanıldı.';
$messages['fingerprintchanged'] = 'XƏBƏRDARLIQ: bu ünvan üçün artıq fərqli sertifikatınız var. Sertifikatın barmaq izi dəyişib. Saxlamazdan əvvəl yeni sertifikatın həqiqətən yazışdığınız şəxsə məxsus olduğuna əmin olun.';
$messages['badpassword'] = 'Sertifikat faylının şifrəsi yanlışdır.';
$messages['p12legacy'] = 'Bu PKCS#12 faylı dəstəklənməyən köhnəlmiş şifrələmə alqoritmindən (RC2, Windows "TripleDES-SHA1" ixracı üçün tipikdir) istifadə edir. Sertifikatı "AES256-SHA256" şifrələməsi ilə yenidən ixrac edin (Windows sertifikat ixracı ustası) və ya onu çevirin: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fayl etibarlı PKCS#12 faylı deyil.';
$messages['p12nokey'] = 'Faylda şəxsi açar yoxdur.';
$messages['importnocert'] = 'Faylda şəxsi açar üçün sertifikat yoxdur.';
$messages['keymismatch'] = 'Sertifikat şəxsi açara uyğun gəlmir.';
$messages['keyinvalid'] = 'Şəxsi açarı oxumaq mümkün olmadı.';
$messages['keytooweak'] = 'Şəxsi açar çox zəifdir ($bits bit).';
$messages['keyunsupported'] = 'Dəstəklənməyən açar növü.';
$messages['certinvalid'] = 'Sertifikatı oxumaq mümkün olmadı.';
$messages['certnoemail'] = 'Sertifikatda e-poçt ünvanı yoxdur.';
$messages['certnoentity'] = 'Faylda yalnız CA sertifikatları var. CA sertifikatlarını yalnız inzibatçı idxal edə bilər.';
$messages['certnotsmime'] = 'Sertifikat S/MIME üçün yararlı deyil.';
$messages['publiccontainskey'] = 'Faylda şəxsi açar var. Öz sertifikatınızı idxal etmək üçün "S/MIME sertifikatları" bölməsindən istifadə edin.';
$messages['importempty'] = 'Heç bir fayl yüklənmədi.';
$messages['importtoolarge'] = 'Fayl çox böyükdür.';
$messages['importtoomany'] = 'Faylda həddindən artıq çox sertifikat var.';
$messages['importbadtype'] = 'Dəstəklənməyən fayl növü.';
$messages['toomanykeys'] = 'Sertifikatların maksimal sayına çatılıb ($max).';
$messages['toomanycerts'] = 'Kontakt sertifikatlarının maksimal sayına çatılıb ($max).';
$messages['warn_cannotsign'] = 'İmzalamaq üçün bu sertifikatdan istifadə etmək mümkün deyil.';
$messages['warn_cannotencrypt'] = 'Şifrələmə üçün bu sertifikatdan istifadə etmək mümkün deyil.';
$messages['warn_expired'] = 'Bu sertifikatın vaxtı keçib. O, köhnə məktubları deşifrə etmək üçün saxlanılır, lakin imzalamaq üçün istifadə edilə bilməz.';
$messages['warn_notyetvalid'] = 'Bu sertifikat hələ etibarlı deyil.';
$messages['warn_noemail'] = 'Bu sertifikatda e-poçt ünvanı yoxdur və onu kimliyə təyin etmək mümkün deyil.';
$messages['savecertrefused'] = 'Sertifikatı yalnız göndərənə uyğun gələn etibarlı imzası olan məktubdan saxlamaq olar.';
// sending
$messages['signnocert'] = '$email kimliyinə heç bir S/MIME sertifikatı təyin edilməyib. Məktub göndərilmədi.';
$messages['signaddressmismatch'] = 'S/MIME sertifikatı $email ünvanını əhatə etmir. Məktub göndərilmədi.';
$messages['signcertexpired'] = 'S/MIME sertifikatınızın vaxtı $date tarixində keçib. Məktub göndərilmədi.';
$messages['signcertnotyet'] = 'S/MIME sertifikatınız $date tarixindən əvvəl etibarlı deyil. Məktub göndərilmədi.';
$messages['signcertusage'] = 'İmzalamaq üçün sertifikatınızdan istifadə etmək mümkün deyil. Məktub göndərilmədi.';
$messages['signnoidentity'] = 'S/MIME ilə məktub göndərmək üçün kimliklərinizdən birindən istifadə etməlisiniz. Məktub göndərilmədi.';
$messages['fromidentitymismatch'] = '"Kimdən" (From) ünvanı seçilmiş kimliyə uyğun gəlmir. Məktub göndərilmədi.';
$messages['signfailed'] = 'İmzalama uğursuz oldu. Məktub göndərilmədi.';
$messages['encryptfailed'] = 'Şifrələmə uğursuz oldu. Məktub göndərilmədi.';
$messages['encryptmissingcerts'] = '$emails üçün etibarlı sertifikat yoxdur. Məktub GÖNDƏRİLMƏDİ.';
$messages['encryptnoself'] = 'Yalnız gizli kopya (Bcc) alıcılarına göndərilən şifrələnmiş məktub üçün öz şifrələmə sertifikatınız tələb olunur. Məktub göndərilmədi.';
$messages['norecipients'] = 'Alıcı yoxdur.';
$messages['toomanyrecipients'] = 'S/MIME şifrələməsi üçün alıcılar həddindən artıq çoxdur (maksimum $max).';
$messages['messagetoolarge'] = 'Məktub S/MIME emalı üçün çox böyükdür.';
$messages['draftnoselfcert'] = 'Qaralamanı şifrələnmiş şəkildə saxlamaq mümkün olmadı: bu kimlik üçün öz şifrələmə sertifikatınız yoxdur. "S/MIME ilə şifrələ" seçimini söndürün və ya sertifikatınızı idxal edin.';
$messages['signingdisabled'] = 'S/MIME imzalaması inzibatçı tərəfindən söndürülüb.';
$messages['encryptiondisabled'] = 'S/MIME şifrələməsi inzibatçı tərəfindən söndürülüb.';
$messages['decryptedplaintext'] = 'Bu məktubda şifrələnmiş məktubun məzmunu var; onu mütləq şifrələnmiş şəkildə göndərmək (və saxlamaq) lazımdır.';
$labels['decryptedreplywarning'] = 'Bu məktubda deşifrə edilmiş məzmun var. Təkcə şifrələmə onun ilkin göndərənini təsdiqləmir. Sitat gətirilən və ya yönləndirilən məzmunu paylaşmazdan əvvəl, hətta şifrələnmiş cavabda belə, orijinal imzanı və bütün alıcıları yoxlayın.';
$messages['conflictotherplugin'] = 'Məktub artıq başqa şifrələmə plagini tərəfindən emal edilib. Məktub göndərilmədi.';
$messages['bccsendfailed'] = 'Ayrıca şifrələnmiş gizli kopyanın (Bcc) çatdırılması uğursuz oldu. Məktub digər alıcılara göndərilmədi, lakin xətadan əvvəl çatdırılmış gizli kopyalar (Bcc) artıq çatmış ola bilər - yenidən göndərməzdən əvvəl yoxlayın.';
$messages['bccmainsendfailed'] = 'Ayrıca şifrələnmiş gizli kopyalar (Bcc) çatdırıldı, lakin digər alıcılara göndərmə uğursuz oldu. Məktubu gizli kopya (Bcc) alıcılarına yenidən göndərməyin - onlar artıq onu alıblar.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Şəxsi açarlarınızdan heç biri bu məktubu deşifrə edə bilmir.';
$messages['decrypt_nokeys'] = 'Bu serverdə S/MIME şəxsi açarınız yoxdur. Sertifikatınızı idxal edin (Nizamlamalar > S/MIME sertifikatları).';
$messages['decrypt_failed'] = 'Deşifrə etmək mümkün olmadı.';
$messages['unsupportedalgorithm'] = 'Məktub dəstəklənməyən (və ya söndürülmüş köhnə) alqoritmdən istifadə edir.';
$messages['unsupportedcompressed'] = 'Sıxılmış S/MIME məzmunu dəstəklənmir.';
$messages['malformed'] = 'S/MIME strukturu zədələnib.';
$messages['revocationunavailable'] = 'Ləğv məlumatı əlçatan deyil.';
