<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Turkish localization (tr_TR)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME sertifikaları';
$labels['mykeystitle'] = 'S/MIME sertifikalarınız ve kişisel anahtarlarınız';
$labels['contactcerts'] = 'S/MIME kişileri';
$labels['contactcertstitle'] = 'Yazıştığınız kişilerin herkese açık S/MIME sertifikaları';
$labels['importtitle'] = 'Sertifika içe aktar';
$labels['importkey'] = 'Sertifikayı kişisel anahtarıyla birlikte içe aktar';
$labels['importcert'] = 'Herkese açık sertifikayı içe aktar';
$labels['importkeyintro'] = 'Sertifikanızı ve kişisel anahtarınızı içeren bir PKCS#12 dosyası (.p12/.pfx) ya da PEM dosyası yükleyin.';
$labels['importcertintro'] = 'Yazıştığınız kişinin herkese açık sertifikasını yükleyin (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifika dosyası';
$labels['certfile'] = 'Sertifika dosyası';
$labels['p12password'] = 'Dosya parolası';
$labels['passwordnotstored'] = 'Parola yalnızca dosyayı şimdi açmak için kullanılır. Hiçbir zaman saklanmaz.';
$labels['maxsize'] = 'İzin verilen en büyük dosya boyutu: $size';
$labels['import'] = 'İçe aktar';
$labels['keyprops'] = 'Sertifika ayrıntıları';
$labels['certprops'] = 'Sertifika ayrıntıları';
$labels['keystorednotice'] = 'Kişisel anahtarınız sunucuda şifrelenmiş olarak saklanır ve yalnızca sunucuda, iletileri imzalamak ve şifrelerini çözmek için kullanılır. Hiçbir zaman tarayıcınıza gönderilmez ve dışa aktarılamaz.';
$labels['exportpublic'] = 'Herkese açık sertifikayı indir';
$labels['deletekey'] = 'Sertifikayı ve kişisel anahtarı sil';
$labels['deletecert'] = 'Sertifikayı sil';
$labels['signidentities'] = 'Şu kimliklerden gönderilen iletileri imzalamak için kullan';
$labels['signidentitieshint'] = 'Yalnızca e-posta adresi bu sertifikada bulunan kimlikler seçilebilir.';
$labels['savebindings'] = 'Kaydet';
$labels['unsavedchanges'] = 'Değişiklikler henüz kaydedilmedi.';
$labels['unsavedhint'] = 'Yapılandırma doğruysa Kaydet düğmesine tıklayın.';
$labels['bind_notusable'] = '(sertifikanın süresi dolmuş, sertifika henüz geçerli değil ya da imzalama için kullanılamıyor)';
$labels['bind_wrongaddress'] = '(adres sertifikada yok)';
$labels['preferredcert'] = 'Şifreleme için kullanılan sertifika';
$labels['makepreferred'] = 'Bu sertifikayı kullan';
$labels['certsforaddress'] = 'Bu adres için $n sertifika kayıtlı';
$labels['nokeys'] = 'Henüz içe aktarılmış bir sertifika yok';
$labels['nocerts'] = 'Henüz kayıtlı bir kişi sertifikası yok';
$labels['error'] = 'Hata';
$labels['replacetitle'] = 'Sertifika değişikliği';
$labels['replacebutton'] = 'Yeni sertifikayı kaydet';
$labels['oldfingerprint'] = 'Kayıtlı sertifika (SHA-256)';
$labels['newfingerprint'] = 'Yeni sertifika (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Varsayılan olarak tüm iletiler S/MIME ile imzalansın';
$labels['prefencryptdefault'] = 'Varsayılan olarak tüm iletiler S/MIME ile şifrelensin';

// certificate fields
$labels['subject'] = 'Sahip (Subject)';
$labels['issuer'] = 'Düzenleyen (Issuer)';
$labels['emailaddress'] = 'E-posta adresi';
$labels['serial'] = 'Seri numarası';
$labels['fingerprint'] = 'SHA-256 parmak izi';
$labels['validfrom'] = 'Geçerlilik başlangıcı';
$labels['validuntil'] = 'Geçerlilik bitişi';
$labels['keyusage'] = 'Anahtar kullanımı';
$labels['extkeyusage'] = 'Genişletilmiş anahtar kullanımı';
$labels['keyalgorithm'] = 'Anahtar algoritması';
$labels['signaturealg'] = 'İmza algoritması';
$labels['chainstatus'] = 'Zincir durumu';
$labels['chain'] = 'Sertifika zinciri';
$labels['usage'] = 'Kullanım amacı';
$labels['usage_sign'] = 'imzalama';
$labels['usage_encrypt'] = 'şifreleme';
$labels['trust'] = 'Güven';
$labels['source'] = 'Kaynak';
$labels['added'] = 'Eklenme zamanı';
$labels['digest'] = 'Özet algoritması';
$labels['signingtime'] = 'İmzalama zamanı (imzalayanın bildirdiği)';
$labels['notrestricted'] = 'kısıtlanmamış';
$labels['legacyemailshort'] = 'eski yöntem: yalnızca Subject içindeki emailAddress';
$labels['certdetails'] = 'Sertifika ayrıntıları';
$labels['savesendercert'] = 'Gönderici sertifikasını S/MIME kişilerine kaydet';

$labels['badge_valid'] = 'geçerli';
$labels['badge_expired'] = 'süresi dolmuş';
$labels['badge_notyet'] = 'henüz geçerli değil';
$labels['badge_signing'] = 'imzalama';
$labels['badge_preferred'] = 'tercih edilen';
$labels['trust_verified'] = 'zincir doğrulandı';
$labels['trust_untrusted'] = 'düzenleyene güvenilmiyor';
$labels['trust_observed'] = 'gözlemlendi (doğrulanmadı)';
$labels['source_import'] = 'sizin tarafınızdan içe aktarıldı';
$labels['source_message'] = 'imzalı bir iletiden kaydedildi';

$labels['chainstatus_trusted'] = 'Güvenilir (zincir, yapılandırılmış bir güven çapasına ulaşıyor)';
$labels['chainstatus_untrusted_root'] = 'Güvenilmeyen kök sertifika';
$labels['chainstatus_incomplete'] = 'Zincir eksik (düzenleyen bilinmiyor)';
$labels['chainstatus_expired'] = 'Zincirdeki bir sertifikanın süresi dolmuş';
$labels['chainstatus_not_yet_valid'] = 'Zincirdeki bir sertifika henüz geçerli değil';
$labels['chainstatus_bad_purpose'] = 'Zincir S/MIME için geçerli değil';
$labels['chainstatus_no_trust_store'] = 'Yapılandırılmış bir güven deposu yok';
$labels['chainwarn_untrusted_root'] = 'Sertifika, bu sunucunun güvenmediği bir sertifika yetkilisi tarafından düzenlenmiş.';
$labels['chainwarn_incomplete'] = 'Bu sertifikayı düzenleyen bilinmiyor, zincir oluşturulamıyor.';
$labels['chainwarn_expired'] = 'Zincirdeki bir sertifikanın süresi dolmuş.';
$labels['chainwarn_not_yet_valid'] = 'Zincirdeki bir sertifika henüz geçerli değil.';
$labels['chainwarn_bad_purpose'] = 'Sertifika zinciri e-posta koruması için geçerli değil.';
$labels['chainwarn_no_trust_store'] = 'Bu sunucuda bir CA güven deposu yapılandırılmamış; sertifikalar doğrulanamıyor.';

// compose
$labels['smimeoptions'] = 'S/MIME seçenekleri';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME ile imzala';
$labels['encrypt'] = 'S/MIME ile şifrele';
$labels['status'] = 'S/MIME durumu';
$labels['nocertificate'] = 'bu kimlik için sertifika yok';
$labels['id_nocert'] = 'bu kimlik için sertifika yok';
$labels['id_mismatch'] = 'sertifika bu adresi içermiyor';
$labels['id_expired'] = 'sertifikanın süresi $date tarihinde doldu';
$labels['id_notyet'] = 'sertifika $date tarihinden önce geçerli değil';
$labels['id_usage'] = 'sertifika imzalama için kullanılamıyor';
$labels['expiresat'] = '$date tarihine kadar geçerli';
$labels['certvalid'] = 'sertifika geçerli';
$labels['signingcert'] = 'Sertifika:';
$labels['recipientsstatus'] = 'Alıcı sertifikaları:';
$labels['recipient_ok'] = 'sertifika mevcut';
$labels['recipient_untrusted'] = 'sertifika mevcut, düzenleyene güvenilmiyor';
$labels['recipient_missing'] = 'sertifika yok';
$labels['recipient_expired'] = 'sertifikanın süresi dolmuş';
$labels['recipient_invalid'] = 'sertifika kullanılamıyor';
$labels['recipient_checking'] = 'denetleniyor...';
$labels['recipient_revocationunknown'] = 'sertifika mevcut, iptal durumu denetlenemedi';
$labels['missingtitle'] = 'Eksik alıcı sertifikaları';
$labels['missingintro'] = 'İleti şu alıcılar için şifrelenemiyor:';
$labels['sendwithoutencrypt'] = 'İleti GÖNDERİLMEDİ. İptal edip eksik sertifikaları içe aktarabilir ya da iletiyi bilerek şifrelenmemiş olarak gönderebilirsiniz.';
$labels['encryptlocked'] = 'Şifreleme yönetici tarafından zorunlu kılınmış: İleti yalnızca şifrelenmiş olarak gönderilebilir.';
$labels['decryptedwarning'] = 'Alıntılanan ya da iletilen içerik ŞİFRELENMİŞ bir iletiden geliyor: Şifrelemeden göndermek bu içeriği düz metin olarak açığa çıkarır.';
$labels['sendunencrypted'] = 'Şifrelenmemiş olarak gönder';
$labels['cancel'] = 'İptal';
$labels['bccwarning'] = 'Gizli kopya alıcılarının kimliği, şifrelenmiş ileti aracılığıyla diğer alıcılar tarafından belirlenebilir.';
$labels['forceencryptwarning'] = 'Özgün ileti şifrelenmişti. Şifrelemeden göndermek alıntılanan içeriği açığa çıkarır.';
$labels['signdisabledidentity'] = 'Seçilmiş kimliğin kullanılabilir bir S/MIME sertifikası olmadığı için imzalama kapatıldı.';
$labels['enigmaconflict'] = 'PGP (Enigma) ve S/MIME aynı ileti için kullanılamaz.';
$labels['confirmdeletekey'] = 'Bu sertifika VE kişisel anahtarı silinsin mi? Bu sertifika için şifrelenmiş iletilerin (eski iletiler de dahil) şifresi artık çözülemez. Bu işlem geri alınamaz.';
$labels['confirmdeletecert'] = 'Bu kişi sertifikası silinsin mi?';
$labels['confirmreplace'] = 'Bu adres için zaten farklı bir sertifikanız var. Yeni sertifika kaydedilsin ve bundan sonra kullanılsın mı?';
$labels['fingerprintold'] = 'Kayıtlı sertifika (SHA-256):';
$labels['fingerprintnew'] = 'Yeni sertifika (SHA-256):';
$labels['confirmuntrusted'] = 'Bu sertifika güvenilir bir sertifika yetkilisi tarafından DÜZENLENMEMİŞ. Kaydetmeden önce sertifikanın parmak izini göndericiyle birlikte karşılaştırın (örneğin telefonla): Bu adrese gönderilecek iletiler bu sertifikayla şifrelenecek.';
$labels['saving'] = 'Kaydediliyor...';
$labels['loading'] = 'Yükleniyor...';
$labels['importkey'] = 'Sertifikayı kişisel anahtarıyla birlikte içe aktar';
$labels['importcert'] = 'Herkese açık sertifikayı içe aktar';

// message view status
$labels['severity_ok'] = 'Tamam';
$labels['severity_warning'] = 'Uyarı';
$labels['severity_error'] = 'Hata';
$labels['badge_ok'] = 'S/MIME: imza doğrulandı (ayrıntılar aşağıda)';
$labels['badge_ok_enc'] = 'S/MIME: şifre çözüldü, imza doğrulandı (ayrıntılar aşağıda)';
$labels['badge_warning'] = 'S/MIME: aşağıdaki ayrıntıları denetleyin';
$labels['badge_error'] = 'S/MIME: sorun var - aşağıdaki ayrıntılara bakın';
$labels['badge_partial'] = 'S/MIME: bu iletinin yalnızca bir parçası korunuyor';
$labels['badge_none'] = 'S/MIME ile imzalanmamış';
$labels['status_sig_ok'] = 'S/MIME imzası geçerli. Sertifika güvenilir. Gönderici adresi eşleşiyor.';
$labels['badge_norevocation'] = 'S/MIME: imza doğrulandı; iptal durumu denetlenmedi';
$labels['status_sig_norevocation'] = 'S/MIME imzası geçerli. Sertifika güvenilir. Gönderici adresi eşleşiyor. Sertifikanın iptal durumu denetlenmedi.';
$labels['status_sig_norevocation_enc'] = 'Şifrelenmiş ileti. S/MIME imzası geçerli, sertifika güvenilir, gönderici adresi eşleşiyor. Sertifikanın iptal durumu denetlenmedi.';
$labels['status_sig_ok_enc'] = 'Şifrelenmiş ileti. S/MIME imzası geçerli, sertifika güvenilir, gönderici adresi eşleşiyor.';
$labels['status_sig_untrusted'] = 'İmza kriptografik olarak geçerli, ancak sertifika zincirinin güvenilir olduğu doğrulanamıyor.';
$labels['status_sig_untrusted_enc'] = 'Şifrelenmiş ileti. İmza kriptografik olarak geçerli, ancak sertifika zincirinin güvenilir olduğu doğrulanamıyor.';
$labels['status_sig_expired'] = 'İmza geçerli, ancak sertifikanın süresi dolmuş.';
$labels['status_sig_expired_enc'] = 'Şifrelenmiş ileti. İmza geçerli, ancak sertifikanın süresi dolmuş.';
$labels['status_sig_notyet'] = 'İmza geçerli, ancak sertifika henüz geçerli değil.';
$labels['status_sig_notyet_enc'] = 'Şifrelenmiş ileti. İmza geçerli, ancak sertifika henüz geçerli değil.';
$labels['status_sig_warning'] = 'İmza kriptografik olarak geçerli, ancak uyarılar var.';
$labels['status_sig_warning_enc'] = 'Şifrelenmiş ileti. İmza kriptografik olarak geçerli, ancak uyarılar var.';
$labels['status_sig_invalid'] = 'S/MIME imzası geçersiz ya da ileti değiştirilmiş.';
$labels['status_sig_invalid_enc'] = 'Şifrelenmiş ileti. S/MIME imzası geçersiz ya da ileti değiştirilmiş.';
$labels['status_sig_mismatch'] = 'İmzalayanın sertifikası gönderici adresiyle eşleşmiyor.';
$labels['status_sig_mismatch_enc'] = 'Şifrelenmiş ileti. İmzalayanın sertifikası gönderici adresiyle eşleşmiyor.';
$labels['status_sig_revoked'] = 'İmzalayanın sertifikası iptal edilmiş.';
$labels['status_sig_revoked_enc'] = 'Şifrelenmiş ileti. İmzalayanın sertifikası iptal edilmiş.';
$labels['status_sig_badcert'] = 'İmzalayanın sertifikası e-posta imzaları için geçerli değil.';
$labels['status_sig_badcert_enc'] = 'Şifrelenmiş ileti. İmzalayanın sertifikası e-posta imzaları için geçerli değil.';
$labels['status_encrypted'] = 'Bu ileti S/MIME ile şifrelenmişti ve şifresi çözüldü.';
$labels['status_decrypt_failed'] = 'Bu ileti S/MIME ile şifrelenmiş ve şifresi çözülemedi.';
$labels['status_encrypted_nested'] = 'Bu iletide şifresi çözülmemiş, şifrelenmiş bir parça var.';

$labels['sig_cryptovalid'] = 'İmza kriptografik olarak geçerli (içerik değiştirilmemiş).';
$labels['sig_modified'] = 'İmza içerikle eşleşmiyor: İleti imzalandıktan sonra değiştirilmiş.';
$labels['sig_unsupported'] = 'İmzada desteklenmeyen bir algoritma kullanılmış.';
$labels['sig_nosigner'] = 'İmzalayanın sertifikası iletide bulunmuyor.';
$labels['sig_malformed'] = 'S/MIME yapısı bozuk.';
$labels['sig_notverifiable'] = 'İmzalı parça doğrulanamadı (başka bir içeriğin içine yerleştirilmiş).';
$labels['sig_toomany'] = 'Bu iletide çok fazla imza var; bu imza doğrulanmadı.';
$labels['sig_multiplesigners'] = 'İletide $count imza var; burada yalnızca ilki değerlendiriliyor.';
$labels['enc_weakcipher'] = 'İçerik için kullanılan $cipher şifreleme algoritması eskimiş.';
$labels['sig_forbiddendigest'] = 'İmzada güvenli olmayan $digest özet algoritması kullanılmış ve imza kabul edilmiyor.';
$labels['sig_weakdigest'] = 'İmzada eski $digest özet algoritması kullanılmış.';
$labels['sig_digestunverified'] = 'İmza algoritması, yapılandırılmış ilkeye göre denetlenemedi.';
$labels['sig_partial'] = 'Bu iletinin yalnızca bir parçası imzalı; diğer parçalar korunmuyor.';
$labels['sig_canonicalized'] = 'İletinin satır sonları aktarım sırasında dönüştürülmüş (S/MIME kanonik biçimine göre kabul edildi).';
$labels['chain_trusted'] = 'Sertifika güvenilir bir sertifika yetkilisi tarafından düzenlenmiş ($issuer).';
$labels['chain_untrusted'] = 'Bu sunucu, düzenleyene ($issuer) güvenmiyor.';
$labels['chain_incomplete'] = 'Sertifika zinciri oluşturulamıyor (düzenleyen $issuer bilinmiyor).';
$labels['chain_expiredpath'] = 'Zincirdeki bir sertifikanın süresi dolmuş.';
$labels['chain_notyetpath'] = 'Zincirdeki bir sertifika henüz geçerli değil.';
$labels['chain_badpurpose'] = 'Sertifika zinciri e-posta koruması için geçerli değil.';
$labels['chain_notruststore'] = 'Yapılandırılmış bir CA güven deposu olmadığı için zincir denetlenmedi.';
$labels['cert_expired'] = 'Sertifikanın süresi $date tarihinde doldu.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikanın süresi $date tarihinde doldu (imzalayanın bildirdiği imzalama zamanı: $signed; sertifika o sırada geçerliydi).';
$labels['cert_notyetvalid'] = 'Sertifika $date tarihinden önce geçerli değil.';
$labels['cert_badpurpose'] = 'Sertifika e-posta imzalarına izin vermiyor (anahtar kullanımı / genişletilmiş anahtar kullanımı).';
$labels['cert_smallkey'] = 'Sertifikada $bits bitlik zayıf bir RSA anahtarı kullanılıyor.';
$labels['identity_match'] = 'Gönderici adresi sertifikayla eşleşiyor ($email).';
$labels['identity_senderonly'] = 'Gönderici (From) adresi sertifikayla ($email) eşleşmiyor; yalnızca Sender üst bilgisi eşleşiyor.';
$labels['identity_mismatch'] = 'Sertifika ($email) gönderici adresiyle ($from) EŞLEŞMİYOR.';
$labels['identity_noemail'] = 'Sertifikada e-posta adresi yok: Gönderici doğrulanamıyor.';
$labels['identity_nofrom'] = 'Gönderici adresi belirlenemedi.';
$labels['identity_legacyemail'] = 'E-posta adresi, Subject içindeki eski emailAddress alanından alınmış.';
$labels['revocation_good'] = 'İptal durumu: iptal edilmemiş (CRL denetlendi).';
$labels['revocation_revoked'] = 'İptal durumu: $date tarihinde İPTAL EDİLMİŞ ($reason).';
$labels['revocation_unknown'] = 'İptal durumu: bilinmiyor (denetlenemedi).';
$labels['revocation_notchecked'] = 'İptal durumu: denetlenmedi.';
$labels['enc_decrypted'] = 'Şifre çözüldü ($cipher).';
$labels['enc_notsigned'] = 'İleti imzalı değil: Gönderici doğrulanamıyor.';
$labels['enc_unauthenticated'] = 'Şifreleme iletinin bütünlüğünü korumuyor ve geçerli bir imza yok: İçerik değiştirilmiş olabilir.';
$labels['enc_notdecrypted'] = 'İletilmiş ya da karma içerikteki şifrelenmiş parçaların şifresi otomatik olarak çözülmez.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield tam olarak kurulmamış (veri tabanı şeması eksik). Lütfen yöneticinize başvurun.';
$messages['protectionunavailable'] = 'Bu ileti için S/MIME koruması gerekiyor, ancak MIME Shield kullanılamıyor (veri tabanı şeması eksik ya da güncel değil). İleti gönderilmedi. Lütfen yöneticinize başvurun.';
$messages['ratelimited'] = 'Çok fazla deneme yapıldı. Lütfen birkaç dakika bekleyip yeniden deneyin.';
$messages['keystoreunavailable'] = 'S/MIME anahtar deposu bu sunucuda yapılandırılmamış (ana anahtar eksik). Lütfen yöneticinize başvurun.';
$messages['keystorecorrupt'] = 'Kayıtlı bir kişisel anahtarın kilidi açılamadı (bütünlük denetimi başarısız). Lütfen yöneticinize başvurun.';
$messages['internalerror'] = 'S/MIME işlemi başarısız oldu. İleti gönderilmedi.';
$messages['tempdirunavailable'] = 'S/MIME kullanılamıyor: Sunucunun geçici dizini kullanılamıyor. İleti ne gönderildi ne de işlendi. Lütfen yöneticinizden geçici dizini düzeltmesini isteyin.';
$messages['dberror'] = 'Veri tabanı hatası.';
$messages['notfound'] = 'Öge bulunamadı.';
$messages['notloggedin'] = 'Oturumun süresi doldu.';
$messages['invalidrequest'] = 'İstek geçersiz.';
$messages['keyimported'] = 'Sertifika ve kişisel anahtar içe aktarıldı.';
$messages['keyimportedbound'] = 'Sertifika ve kişisel anahtar içe aktarıldı. Sertifika eşleşen kimliğe otomatik olarak atandı.';
$messages['keyimportedboundmulti'] = 'Sertifika ve kişisel anahtar içe aktarıldı. Sertifika eşleşen kimliklere otomatik olarak atandı.';
$messages['keydeleted'] = 'Sertifika ve kişisel anahtar silindi.';
$messages['keyexists'] = 'Bu sertifika zaten içe aktarılmış.';
$messages['certimported'] = 'Sertifika içe aktarıldı.';
$messages['certimporteduntrusted'] = 'Sertifika kaydedildi, ancak bu sunucu sertifikayı düzenleyene güvenmiyor.';
$messages['certupdated'] = 'Sertifika zinciri güncellendi.';
$messages['certdeleted'] = 'Sertifika silindi.';
$messages['certexists'] = 'Bu sertifika zaten kayıtlı.';
$messages['certsaved'] = 'Gönderici sertifikası kaydedildi.';
$messages['bindingssaved'] = 'Sertifikanın kimliklere ataması kaydedildi.';
$messages['preferredsaved'] = 'Kaydedildi.';
$messages['fingerprintchanged'] = 'UYARI: Bu adres için zaten farklı bir sertifikanız var. Sertifika parmak izi değişti. Kaydetmeden önce yeni sertifikanın gerçekten yazıştığınız kişiye ait olduğundan emin olun.';
$messages['badpassword'] = 'Sertifika dosyasının parolası yanlış.';
$messages['p12legacy'] = 'Bu PKCS#12 dosyasında desteklenmeyen, eskimiş bir şifreleme algoritması (Windows "TripleDES-SHA1" dışa aktarımında tipik olarak kullanılan RC2) kullanılıyor. Sertifikayı "AES256-SHA256" şifrelemesiyle yeniden dışa aktarın (Windows sertifika dışa aktarma sihirbazı) ya da dönüştürün: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Dosya geçerli bir PKCS#12 dosyası değil.';
$messages['p12nokey'] = 'Dosyada kişisel anahtar yok.';
$messages['importnocert'] = 'Dosyada kişisel anahtara ait sertifika yok.';
$messages['keymismatch'] = 'Sertifika kişisel anahtarla eşleşmiyor.';
$messages['keyinvalid'] = 'Kişisel anahtar okunamadı.';
$messages['keytooweak'] = 'Kişisel anahtar çok zayıf ($bits bit).';
$messages['keyunsupported'] = 'Anahtar türü desteklenmiyor.';
$messages['certinvalid'] = 'Sertifika okunamadı.';
$messages['certnoemail'] = 'Sertifikada e-posta adresi yok.';
$messages['certnoentity'] = 'Dosyada yalnızca CA sertifikaları var. CA sertifikalarını yalnızca yönetici içe aktarabilir.';
$messages['certnotsmime'] = 'Sertifika S/MIME için kullanılamıyor.';
$messages['publiccontainskey'] = 'Dosyada bir kişisel anahtar var. Kendi sertifikanızı içe aktarmak için "S/MIME sertifikaları" bölümünü kullanın.';
$messages['importempty'] = 'Herhangi bir dosya yüklenmedi.';
$messages['importtoolarge'] = 'Dosya çok büyük.';
$messages['importtoomany'] = 'Dosyada çok fazla sertifika var.';
$messages['importbadtype'] = 'Dosya türü desteklenmiyor.';
$messages['toomanykeys'] = 'En fazla sertifika sayısına ulaşıldı ($max).';
$messages['toomanycerts'] = 'En fazla kişi sertifikası sayısına ulaşıldı ($max).';
$messages['warn_cannotsign'] = 'Bu sertifika imzalama için kullanılamaz.';
$messages['warn_cannotencrypt'] = 'Bu sertifika şifreleme için kullanılamaz.';
$messages['warn_expired'] = 'Bu sertifikanın süresi dolmuş. Eski iletilerin şifresini çözmek için saklanıyor, ancak imzalama için kullanılamaz.';
$messages['warn_notyetvalid'] = 'Bu sertifika henüz geçerli değil.';
$messages['warn_noemail'] = 'Bu sertifikada e-posta adresi yok ve sertifika bir kimliğe atanamaz.';
$messages['savecertrefused'] = 'Sertifika yalnızca göndericiyle eşleşen geçerli bir imzası olan bir iletiden kaydedilebilir.';
// sending
$messages['signnocert'] = '$email kimliğine atanmış bir S/MIME sertifikası yok. İleti gönderilmedi.';
$messages['signaddressmismatch'] = 'S/MIME sertifikası $email adresini kapsamıyor. İleti gönderilmedi.';
$messages['signcertexpired'] = 'S/MIME sertifikanızın süresi $date tarihinde doldu. İleti gönderilmedi.';
$messages['signcertnotyet'] = 'S/MIME sertifikanız $date tarihinden önce geçerli değil. İleti gönderilmedi.';
$messages['signcertusage'] = 'Sertifikanız imzalama için kullanılamaz. İleti gönderilmedi.';
$messages['signnoidentity'] = 'S/MIME, kimliklerinizden biriyle gönderim yapılmasını gerektirir. İleti gönderilmedi.';
$messages['fromidentitymismatch'] = 'Gönderici (From) adresi seçilmiş kimlikle eşleşmiyor. İleti gönderilmedi.';
$messages['signfailed'] = 'İmzalanamadı. İleti gönderilmedi.';
$messages['encryptfailed'] = 'Şifrelenemedi. İleti gönderilmedi.';
$messages['encryptmissingcerts'] = '$emails için geçerli bir sertifika yok. İleti GÖNDERİLMEDİ.';
$messages['encryptnoself'] = 'Yalnızca gizli kopya alıcılarına gönderilen şifrelenmiş bir ileti için kendi şifreleme sertifikanız gerekir. İleti gönderilmedi.';
$messages['norecipients'] = 'Alıcı yok.';
$messages['toomanyrecipients'] = 'S/MIME şifrelemesi için çok fazla alıcı var (en fazla $max).';
$messages['messagetoolarge'] = 'İleti, S/MIME ile işlenemeyecek kadar büyük.';
$messages['draftnoselfcert'] = 'Taslak şifrelenmiş olarak kaydedilemedi: Bu kimlik için kendi şifreleme sertifikanız yok. "S/MIME ile şifrele" seçeneğini kapatın ya da sertifikanızı içe aktarın.';
$messages['signingdisabled'] = 'S/MIME imzalama yönetici tarafından devre dışı bırakılmış.';
$messages['encryptiondisabled'] = 'S/MIME şifreleme yönetici tarafından devre dışı bırakılmış.';
$messages['decryptedplaintext'] = 'Bu ileti şifrelenmiş bir iletinin içeriğini barındırıyor ve şifrelenmiş olarak gönderilmeli (ve kaydedilmeli).';
$labels['decryptedreplywarning'] = 'Bu ileti, şifresi çözülmüş içerik barındırıyor. Şifreleme tek başına özgün göndericinin kimliğini doğrulamaz. Yanıtınız şifrelenmiş olsa bile alıntılanan ya da iletilen içeriği paylaşmadan önce özgün imzayı ve tüm alıcıları doğrulayın.';
$messages['conflictotherplugin'] = 'İleti başka bir şifreleme eklentisi tarafından zaten işlenmiş. İleti gönderilmedi.';
$messages['bccsendfailed'] = 'Ayrı olarak şifrelenmiş bir gizli kopya teslim edilemedi. İleti diğer alıcılara gönderilmedi, ancak sorundan önce teslim edilen gizli kopyalar ulaşmış olabilir. Yeniden göndermeden önce denetleyin.';
$messages['bccmainsendfailed'] = 'Ayrı olarak şifrelenmiş gizli kopyalar teslim edildi, ancak diğer alıcılara gönderim başarısız oldu. İletiyi gizli kopya alıcılarına yeniden göndermeyin, çünkü iletiyi zaten aldılar.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Kişisel anahtarlarınızın hiçbiri bu iletinin şifresini çözemiyor.';
$messages['decrypt_nokeys'] = 'Bu sunucuda S/MIME kişisel anahtarınız yok. Sertifikanızı içe aktarın (Ayarlar > S/MIME sertifikaları).';
$messages['decrypt_failed'] = 'Şifre çözülemedi.';
$messages['unsupportedalgorithm'] = 'İletide desteklenmeyen (ya da devre dışı bırakılmış eski) bir algoritma kullanılmış.';
$messages['unsupportedcompressed'] = 'Sıkıştırılmış S/MIME içeriği desteklenmiyor.';
$messages['malformed'] = 'S/MIME yapısı bozuk.';
$messages['revocationunavailable'] = 'İptal bilgisi kullanılamıyor.';
