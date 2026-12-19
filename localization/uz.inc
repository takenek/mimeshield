<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Uzbek localization (uz)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME sertifikatlari';
$labels['mykeystitle'] = 'Sizning S/MIME sertifikatlaringiz va yopiq kalitlaringiz';
$labels['contactcerts'] = 'S/MIME kontaktlari';
$labels['contactcertstitle'] = 'Suhbatdoshlaringizning ochiq S/MIME sertifikatlari';
$labels['importtitle'] = 'Sertifikatni import qilish';
$labels['importkey'] = 'Sertifikatni yopiq kalit bilan import qilish';
$labels['importcert'] = 'Ochiq sertifikatni import qilish';
$labels['importkeyintro'] = 'Sertifikatingiz va yopiq kalitingizni o‘z ichiga olgan PKCS#12 faylini (.p12/.pfx) yoki PEM faylini yuklang.';
$labels['importcertintro'] = 'Suhbatdoshingizning ochiq sertifikatini yuklang (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikat fayli';
$labels['certfile'] = 'Sertifikat fayli';
$labels['p12password'] = 'Fayl paroli';
$labels['passwordnotstored'] = 'Parol faqat faylni hozir ochish uchun ishlatiladi. U hech qachon saqlanmaydi.';
$labels['maxsize'] = 'Faylning maksimal hajmi: $size';
$labels['import'] = 'Import qilish';
$labels['keyprops'] = 'Sertifikat tafsilotlari';
$labels['certprops'] = 'Sertifikat tafsilotlari';
$labels['keystorednotice'] = 'Yopiq kalitingiz serverda shifrlangan holda saqlanadi va faqat serverda xatlarni imzolash va ularning shifrini ochish uchun ishlatiladi. U hech qachon brauzeringizga yuborilmaydi va uni eksport qilib bo‘lmaydi.';
$labels['exportpublic'] = 'Ochiq sertifikatni yuklab olish';
$labels['deletekey'] = 'Sertifikat va yopiq kalitni o‘chirish';
$labels['deletecert'] = 'Sertifikatni o‘chirish';
$labels['signidentities'] = 'Quyidagi profillardan jo‘natiladigan xatlarni imzolash uchun ishlatish';
$labels['signidentitieshint'] = 'Faqat elektron pochta manzili ushbu sertifikatda mavjud bo‘lgan profillarni tanlash mumkin.';
$labels['savebindings'] = 'Saqlash';
$labels['unsavedchanges'] = 'O‘zgarishlar hali saqlanmagan.';
$labels['unsavedhint'] = 'Agar sozlamalar to‘g‘ri bo‘lsa, "Saqlash" tugmasini bosing.';
$labels['bind_notusable'] = '(sertifikat muddati o‘tgan, hali amalda emas yoki imzolash uchun yaroqsiz)';
$labels['bind_wrongaddress'] = '(manzil sertifikatda yo‘q)';
$labels['preferredcert'] = 'Shifrlash uchun ishlatiladigan sertifikat';
$labels['makepreferred'] = 'Ushbu sertifikatni ishlatish';
$labels['certsforaddress'] = 'Ushbu manzil uchun $n ta sertifikat saqlangan';
$labels['nokeys'] = 'Hali birorta sertifikat import qilinmagan';
$labels['nocerts'] = 'Hali birorta kontakt sertifikati saqlanmagan';
$labels['error'] = 'Xatolik';
$labels['replacetitle'] = 'Sertifikat o‘zgarishi';
$labels['replacebutton'] = 'Yangi sertifikatni saqlash';
$labels['oldfingerprint'] = 'Saqlangan sertifikat (SHA-256)';
$labels['newfingerprint'] = 'Yangi sertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Barcha xatlarni sukut bo‘yicha S/MIME bilan imzolash';
$labels['prefencryptdefault'] = 'Barcha xatlarni sukut bo‘yicha S/MIME bilan shifrlash';

// certificate fields
$labels['subject'] = 'Egasi (Subject)';
$labels['issuer'] = 'Beruvchi (Issuer)';
$labels['emailaddress'] = 'Elektron pochta manzili';
$labels['serial'] = 'Seriya raqami';
$labels['fingerprint'] = 'SHA-256 barmoq izi';
$labels['validfrom'] = 'Amal qilish boshlanishi';
$labels['validuntil'] = 'Amal qilish muddati';
$labels['keyusage'] = 'Kalitdan foydalanish';
$labels['extkeyusage'] = 'Kalitdan kengaytirilgan foydalanish';
$labels['keyalgorithm'] = 'Kalit algoritmi';
$labels['signaturealg'] = 'Imzo algoritmi';
$labels['chainstatus'] = 'Zanjir holati';
$labels['chain'] = 'Sertifikatlar zanjiri';
$labels['usage'] = 'Foydalanish maqsadi';
$labels['usage_sign'] = 'imzolash';
$labels['usage_encrypt'] = 'shifrlash';
$labels['trust'] = 'Ishonch';
$labels['source'] = 'Manba';
$labels['added'] = 'Qo‘shilgan';
$labels['digest'] = 'Xesh algoritmi';
$labels['signingtime'] = 'Imzolash vaqti (imzolovchi ko‘rsatgan)';
$labels['notrestricted'] = 'cheklanmagan';
$labels['legacyemailshort'] = 'eskirgan usul: faqat egasining emailAddress maydoni';
$labels['certdetails'] = 'Sertifikat tafsilotlari';
$labels['savesendercert'] = 'Jo‘natuvchi sertifikatini S/MIME kontaktlariga saqlash';

$labels['badge_valid'] = 'amalda';
$labels['badge_expired'] = 'muddati o‘tgan';
$labels['badge_notyet'] = 'hali amalda emas';
$labels['badge_signing'] = 'imzolash';
$labels['badge_preferred'] = 'afzal';
$labels['trust_verified'] = 'zanjir tasdiqlangan';
$labels['trust_untrusted'] = 'ishonchsiz beruvchi';
$labels['trust_observed'] = 'kuzatilgan (tasdiqlanmagan)';
$labels['source_import'] = 'siz tomoningizdan import qilingan';
$labels['source_message'] = 'imzolangan xatdan saqlangan';

$labels['chainstatus_trusted'] = 'Ishonchli (zanjir sozlangan ishonch langarigacha yetadi)';
$labels['chainstatus_untrusted_root'] = 'Ishonchsiz ildiz sertifikati';
$labels['chainstatus_incomplete'] = 'Zanjir to‘liq emas (beruvchi noma’lum)';
$labels['chainstatus_expired'] = 'Zanjirdagi sertifikatlardan birining muddati o‘tgan';
$labels['chainstatus_not_yet_valid'] = 'Zanjirdagi sertifikatlardan biri hali amalda emas';
$labels['chainstatus_bad_purpose'] = 'Zanjir S/MIME uchun yaroqsiz';
$labels['chainstatus_no_trust_store'] = 'Ishonchli sertifikatlar ombori sozlanmagan';
$labels['chainwarn_untrusted_root'] = 'Sertifikat ushbu server ishonmaydigan sertifikatlash markazi (CA) tomonidan berilgan.';
$labels['chainwarn_incomplete'] = 'Ushbu sertifikatni bergan tomon noma’lum, zanjirni qurib bo‘lmaydi.';
$labels['chainwarn_expired'] = 'Zanjirdagi sertifikatlardan birining muddati o‘tgan.';
$labels['chainwarn_not_yet_valid'] = 'Zanjirdagi sertifikatlardan biri hali amalda emas.';
$labels['chainwarn_bad_purpose'] = 'Sertifikatlar zanjiri elektron pochtani himoyalash uchun yaroqsiz.';
$labels['chainwarn_no_trust_store'] = 'Ushbu serverda ishonchli sertifikatlash markazlarining (CA) sertifikatlari ombori sozlanmagan; sertifikatlarni tekshirib bo‘lmaydi.';

// compose
$labels['smimeoptions'] = 'S/MIME sozlamalari';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME bilan imzolash';
$labels['encrypt'] = 'S/MIME bilan shifrlash';
$labels['status'] = 'S/MIME holati';
$labels['nocertificate'] = 'ushbu profil uchun sertifikat yo‘q';
$labels['id_nocert'] = 'ushbu profil uchun sertifikat yo‘q';
$labels['id_mismatch'] = 'sertifikatda ushbu manzil mavjud emas';
$labels['id_expired'] = 'sertifikat muddati $date kuni tugagan';
$labels['id_notyet'] = 'sertifikat $date sanasigacha amalda emas';
$labels['id_usage'] = 'sertifikat imzolash uchun yaroqsiz';
$labels['expiresat'] = '$date sanasigacha amal qiladi';
$labels['certvalid'] = 'sertifikat amalda';
$labels['signingcert'] = 'Sertifikat:';
$labels['recipientsstatus'] = 'Qabul qiluvchilar sertifikatlari:';
$labels['recipient_ok'] = 'sertifikat mavjud';
$labels['recipient_untrusted'] = 'sertifikat mavjud, beruvchi ishonchsiz';
$labels['recipient_missing'] = 'sertifikat yo‘q';
$labels['recipient_expired'] = 'sertifikat muddati o‘tgan';
$labels['recipient_invalid'] = 'sertifikat yaroqsiz';
$labels['recipient_checking'] = 'tekshirilmoqda...';
$labels['recipient_revocationunknown'] = 'sertifikat mavjud, bekor qilinganlik holatini tekshirib bo‘lmadi';
$labels['missingtitle'] = 'Qabul qiluvchilarning sertifikatlari yetishmayapti';
$labels['missingintro'] = 'Xatni quyidagi qabul qiluvchilar uchun shifrlab bo‘lmaydi:';
$labels['sendwithoutencrypt'] = 'Xat JO‘NATILMADI. Bekor qilib, yetishmayotgan sertifikatlarni import qilishingiz yoki xatni ataylab shifrlamasdan jo‘natishingiz mumkin.';
$labels['encryptlocked'] = 'Shifrlash administrator tomonidan talab qilinadi: xatni faqat shifrlangan holda jo‘natish mumkin.';
$labels['decryptedwarning'] = 'Iqtibos keltirilgan yoki uzatib yuborilgan kontent SHIFRLANGAN xatdan olingan: uni shifrlamasdan jo‘natish uni ochiq matn ko‘rinishida oshkor qiladi.';
$labels['sendunencrypted'] = 'Shifrlamasdan jo‘natish';
$labels['cancel'] = 'Bekor qilish';
$labels['bccwarning'] = '"Berkitilgan" (Bcc) maydonidagi qabul qiluvchilarni boshqa qabul qiluvchilar shifrlangan xat orqali aniqlay oladi.';
$labels['forceencryptwarning'] = 'Asl xat shifrlangan edi. Shifrlamasdan jo‘natish iqtibos keltirilgan kontentni oshkor qiladi.';
$labels['signdisabledidentity'] = 'Tanlangan profilda yaroqli S/MIME sertifikati yo‘q - imzolash o‘chirildi.';
$labels['enigmaconflict'] = 'PGP (Enigma) va S/MIME bitta xatda birgalikda ishlatilishi mumkin emas.';
$labels['confirmdeletekey'] = 'Ushbu sertifikat VA uning yopiq kaliti o‘chirilsinmi? Ushbu sertifikat uchun shifrlangan xatlarning (shu jumladan eski xatlarning) shifrini endi ochib bo‘lmaydi. Bu amalni qaytarib bo‘lmaydi.';
$labels['confirmdeletecert'] = 'Ushbu kontakt sertifikati o‘chirilsinmi?';
$labels['confirmreplace'] = 'Sizda ushbu manzil uchun boshqa sertifikat allaqachon mavjud. Yangi sertifikat saqlansin va bundan buyon u ishlatilsinmi?';
$labels['fingerprintold'] = 'Saqlangan sertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Yangi sertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Ushbu sertifikat ishonchli sertifikatlash markazi tomonidan BERILMAGAN. Saqlashdan oldin uning barmoq izini jo‘natuvchidan (masalan, telefon orqali) olingan barmoq izi bilan solishtiring: ushbu manzilga jo‘natiladigan xatlar shu sertifikat uchun shifrlanadi.';
$labels['saving'] = 'Saqlanmoqda...';
$labels['loading'] = 'Yuklanmoqda...';
$labels['importkey'] = 'Sertifikatni yopiq kalit bilan import qilish';
$labels['importcert'] = 'Ochiq sertifikatni import qilish';

// message view status
$labels['severity_ok'] = 'Muvaffaqiyatli';
$labels['severity_warning'] = 'Ogohlantirish';
$labels['severity_error'] = 'Xatolik';
$labels['badge_ok'] = 'S/MIME: imzo tasdiqlandi (tafsilotlar quyida)';
$labels['badge_ok_enc'] = 'S/MIME: shifri ochildi, imzo tasdiqlandi (tafsilotlar quyida)';
$labels['badge_warning'] = 'S/MIME: quyidagi tafsilotlarni tekshiring';
$labels['badge_error'] = 'S/MIME: muammo - quyidagi tafsilotlarga qarang';
$labels['badge_partial'] = 'S/MIME: ushbu xatning faqat bir qismi himoyalangan';
$labels['badge_none'] = 'S/MIME bilan imzolanmagan';
$labels['status_sig_ok'] = 'S/MIME imzosi haqiqiy. Sertifikat ishonchli. Jo‘natuvchi manzili mos keladi.';
$labels['badge_norevocation'] = 'S/MIME: imzo tasdiqlandi; bekor qilinganlik tekshirilmadi';
$labels['status_sig_norevocation'] = 'S/MIME imzosi haqiqiy. Sertifikat ishonchli. Jo‘natuvchi manzili mos keladi. Sertifikatning bekor qilinganligi tekshirilmadi.';
$labels['status_sig_norevocation_enc'] = 'Shifrlangan xat. S/MIME imzosi haqiqiy, sertifikat ishonchli, jo‘natuvchi manzili mos keladi. Sertifikatning bekor qilinganligi tekshirilmadi.';
$labels['status_sig_ok_enc'] = 'Shifrlangan xat. S/MIME imzosi haqiqiy, sertifikat ishonchli, jo‘natuvchi manzili mos keladi.';
$labels['status_sig_untrusted'] = 'Imzo kriptografik jihatdan haqiqiy, ammo sertifikatlar zanjirining ishonchliligini tasdiqlab bo‘lmaydi.';
$labels['status_sig_untrusted_enc'] = 'Shifrlangan xat. Imzo kriptografik jihatdan haqiqiy, ammo sertifikatlar zanjirining ishonchliligini tasdiqlab bo‘lmaydi.';
$labels['status_sig_expired'] = 'Imzo haqiqiy, ammo sertifikat muddati o‘tgan.';
$labels['status_sig_expired_enc'] = 'Shifrlangan xat. Imzo haqiqiy, ammo sertifikat muddati o‘tgan.';
$labels['status_sig_notyet'] = 'Imzo haqiqiy, ammo sertifikat hali amalda emas.';
$labels['status_sig_notyet_enc'] = 'Shifrlangan xat. Imzo haqiqiy, ammo sertifikat hali amalda emas.';
$labels['status_sig_warning'] = 'Imzo kriptografik jihatdan haqiqiy, ammo ogohlantirishlar bor.';
$labels['status_sig_warning_enc'] = 'Shifrlangan xat. Imzo kriptografik jihatdan haqiqiy, ammo ogohlantirishlar bor.';
$labels['status_sig_invalid'] = 'S/MIME imzosi haqiqiy emas yoki xat o‘zgartirilgan.';
$labels['status_sig_invalid_enc'] = 'Shifrlangan xat. S/MIME imzosi haqiqiy emas yoki xat o‘zgartirilgan.';
$labels['status_sig_mismatch'] = 'Imzolovchi sertifikat jo‘natuvchi manziliga mos kelmaydi.';
$labels['status_sig_mismatch_enc'] = 'Shifrlangan xat. Imzolovchi sertifikat jo‘natuvchi manziliga mos kelmaydi.';
$labels['status_sig_revoked'] = 'Imzolovchi sertifikat bekor qilingan.';
$labels['status_sig_revoked_enc'] = 'Shifrlangan xat. Imzolovchi sertifikat bekor qilingan.';
$labels['status_sig_badcert'] = 'Imzolovchi sertifikat elektron pochta imzolari uchun yaroqsiz.';
$labels['status_sig_badcert_enc'] = 'Shifrlangan xat. Imzolovchi sertifikat elektron pochta imzolari uchun yaroqsiz.';
$labels['status_encrypted'] = 'Ushbu xat S/MIME bilan shifrlangan edi va uning shifri ochildi.';
$labels['status_decrypt_failed'] = 'Ushbu xat S/MIME bilan shifrlangan va uning shifrini ochib bo‘lmadi.';
$labels['status_encrypted_nested'] = 'Ushbu xatda shifri ochilmagan shifrlangan qism bor.';

$labels['sig_cryptovalid'] = 'Imzo kriptografik jihatdan haqiqiy (kontent o‘zgarmagan).';
$labels['sig_modified'] = 'Imzo kontentga mos kelmaydi: xat imzolangandan keyin o‘zgartirilgan.';
$labels['sig_unsupported'] = 'Imzoda qo‘llab-quvvatlanmaydigan algoritm ishlatilgan.';
$labels['sig_nosigner'] = 'Imzolovchining sertifikati xatga kiritilmagan.';
$labels['sig_malformed'] = 'S/MIME tuzilmasi shikastlangan.';
$labels['sig_notverifiable'] = 'Imzolangan qismni tekshirib bo‘lmadi (boshqa kontent ichiga joylashtirilgan).';
$labels['sig_toomany'] = 'Ushbu xatda imzolar juda ko‘p; bu imzo tekshirilmadi.';
$labels['sig_multiplesigners'] = 'Xatda $count ta imzo bor; bu yerda faqat birinchisi baholanadi.';
$labels['enc_weakcipher'] = 'Kontent uchun eskirgan $cipher shifrlash algoritmi ishlatilgan.';
$labels['sig_forbiddendigest'] = 'Imzoda xavfsiz bo‘lmagan $digest xesh algoritmi ishlatilgan, shuning uchun imzo qabul qilinmaydi.';
$labels['sig_weakdigest'] = 'Imzoda eskirgan $digest xesh algoritmi ishlatilgan.';
$labels['sig_digestunverified'] = 'Imzo algoritmining sozlangan siyosatga muvofiqligini tekshirib bo‘lmadi.';
$labels['sig_partial'] = 'Ushbu xatning faqat bir qismi imzolangan; boshqa qismlar himoyalanmagan.';
$labels['sig_canonicalized'] = 'Xatdagi qator oxirlari uzatish jarayonida o‘zgartirildi (S/MIME kanonik shakliga ko‘ra qabul qilinadi).';
$labels['chain_trusted'] = 'Sertifikat ishonchli sertifikatlash markazi (CA) tomonidan berilgan ($issuer).';
$labels['chain_untrusted'] = 'Ushbu server sertifikat beruvchiga ($issuer) ishonmaydi.';
$labels['chain_incomplete'] = 'Sertifikatlar zanjirini qurib bo‘lmaydi (beruvchi $issuer noma’lum).';
$labels['chain_expiredpath'] = 'Zanjirdagi sertifikatlardan birining muddati o‘tgan.';
$labels['chain_notyetpath'] = 'Zanjirdagi sertifikatlardan biri hali amalda emas.';
$labels['chain_badpurpose'] = 'Sertifikatlar zanjiri elektron pochtani himoyalash uchun yaroqsiz.';
$labels['chain_notruststore'] = 'Ishonchli sertifikatlash markazlarining (CA) sertifikatlari ombori sozlanmagan - zanjir tekshirilmadi.';
$labels['cert_expired'] = 'Sertifikat muddati $date kuni tugagan.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikat muddati $date kuni tugagan (imzolovchi ko‘rsatgan imzolash vaqti: $signed, o‘sha paytda sertifikat amalda bo‘lgan).';
$labels['cert_notyetvalid'] = 'Sertifikat $date sanasigacha amalda emas.';
$labels['cert_badpurpose'] = 'Sertifikat elektron pochta imzolariga ruxsat bermaydi (kalitdan foydalanish / kalitdan kengaytirilgan foydalanish).';
$labels['cert_smallkey'] = 'Sertifikatda zaif $bits bitli RSA kaliti ishlatilgan.';
$labels['identity_match'] = 'Jo‘natuvchi manzili sertifikatga mos keladi ($email).';
$labels['identity_senderonly'] = '"Kimdan" (From) manzili sertifikatga ($email) mos kelmaydi; faqat "Jo‘natuvchi" (Sender) sarlavhasi mos keladi.';
$labels['identity_mismatch'] = 'Sertifikat ($email) jo‘natuvchi manziliga ($from) mos KELMAYDI.';
$labels['identity_noemail'] = 'Sertifikatda elektron pochta manzili yo‘q: jo‘natuvchini tasdiqlab bo‘lmaydi.';
$labels['identity_nofrom'] = 'Jo‘natuvchi manzilini aniqlab bo‘lmadi.';
$labels['identity_legacyemail'] = 'Elektron pochta manzili sertifikat egasining eskirgan emailAddress maydonidan olingan.';
$labels['revocation_good'] = 'Bekor qilinganlik holati: bekor qilinmagan (CRL tekshirildi).';
$labels['revocation_revoked'] = 'Bekor qilinganlik holati: BEKOR QILINGAN (sana: $date, sabab: $reason).';
$labels['revocation_unknown'] = 'Bekor qilinganlik holati: noma’lum (tekshirib bo‘lmadi).';
$labels['revocation_notchecked'] = 'Bekor qilinganlik holati: tekshirilmadi.';
$labels['enc_decrypted'] = 'Shifri ochildi ($cipher).';
$labels['enc_notsigned'] = 'Xat imzolanmagan: jo‘natuvchini tasdiqlab bo‘lmaydi.';
$labels['enc_unauthenticated'] = 'Shifrlash yaxlitlikni himoya qilmaydi va haqiqiy imzo yo‘q: kontent o‘zgartirilgan bo‘lishi mumkin.';
$labels['enc_notdecrypted'] = 'Uzatib yuborilgan yoki aralash kontent ichidagi shifrlangan qismlarning shifri avtomatik ravishda ochilmaydi.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield to‘liq o‘rnatilmagan (ma’lumotlar bazasi sxemasi yo‘q). Iltimos, administratoringizga murojaat qiling.';
$messages['protectionunavailable'] = 'Ushbu xat uchun S/MIME himoyasi talab qilinadi, ammo MIME Shield mavjud emas (ma’lumotlar bazasi sxemasi yo‘q yoki eskirgan). Xat jo‘natilmadi. Iltimos, administratoringizga murojaat qiling.';
$messages['ratelimited'] = 'Urinishlar juda ko‘p. Iltimos, bir necha daqiqa kutib, qaytadan urinib ko‘ring.';
$messages['keystoreunavailable'] = 'Ushbu serverda S/MIME kalitlar ombori sozlanmagan (bosh kalit yo‘q). Iltimos, administratoringizga murojaat qiling.';
$messages['keystorecorrupt'] = 'Saqlangan yopiq kalitni ochib bo‘lmadi (yaxlitlik tekshiruvidan o‘tmadi). Iltimos, administratoringizga murojaat qiling.';
$messages['internalerror'] = 'S/MIME amali bajarilmadi. Xat jo‘natilmadi.';
$messages['tempdirunavailable'] = 'S/MIME mavjud emas: serverning vaqtinchalik katalogidan foydalanib bo‘lmaydi. Xat jo‘natilmadi va qayta ishlanmadi. Iltimos, administratoringizdan vaqtinchalik katalogni tuzatishni so‘rang.';
$messages['dberror'] = 'Ma’lumotlar bazasi xatoligi.';
$messages['notfound'] = 'Element topilmadi.';
$messages['notloggedin'] = 'Sessiya muddati tugadi.';
$messages['invalidrequest'] = 'Noto‘g‘ri so‘rov.';
$messages['keyimported'] = 'Sertifikat va yopiq kalit import qilindi.';
$messages['keyimportedbound'] = 'Sertifikat va yopiq kalit import qilindi. Sertifikat mos profilga avtomatik ravishda biriktirildi.';
$messages['keyimportedboundmulti'] = 'Sertifikat va yopiq kalit import qilindi. Sertifikat mos profillarga avtomatik ravishda biriktirildi.';
$messages['keydeleted'] = 'Sertifikat va yopiq kalit o‘chirildi.';
$messages['keyexists'] = 'Ushbu sertifikat allaqachon import qilingan.';
$messages['certimported'] = 'Sertifikat import qilindi.';
$messages['certimporteduntrusted'] = 'Sertifikat saqlandi, ammo ushbu server uning beruvchisiga ishonmaydi.';
$messages['certupdated'] = 'Sertifikatlar zanjiri yangilandi.';
$messages['certdeleted'] = 'Sertifikat o‘chirildi.';
$messages['certexists'] = 'Ushbu sertifikat allaqachon saqlangan.';
$messages['certsaved'] = 'Jo‘natuvchi sertifikati saqlandi.';
$messages['bindingssaved'] = 'Sertifikatning profillarga biriktirilishi saqlandi.';
$messages['preferredsaved'] = 'Saqlandi.';
$messages['fingerprintchanged'] = 'DIQQAT: sizda ushbu manzil uchun boshqa sertifikat allaqachon mavjud. Sertifikat barmoq izi o‘zgargan. Saqlashdan oldin yangi sertifikat haqiqatan ham suhbatdoshingizga tegishli ekanligiga ishonch hosil qiling.';
$messages['badpassword'] = 'Sertifikat fayli uchun parol noto‘g‘ri.';
$messages['p12legacy'] = 'Ushbu PKCS#12 faylida qo‘llab-quvvatlanmaydigan eskirgan shifrlash algoritmi (RC2, Windows tizimidagi "TripleDES-SHA1" eksportiga xos) ishlatilgan. Sertifikatni "AES256-SHA256" shifrlash bilan qayta eksport qiling (Windows sertifikat eksporti ustasi) yoki uni o‘zgartiring: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fayl yaroqli PKCS#12 fayli emas.';
$messages['p12nokey'] = 'Faylda yopiq kalit yo‘q.';
$messages['importnocert'] = 'Faylda yopiq kalit uchun sertifikat yo‘q.';
$messages['keymismatch'] = 'Sertifikat yopiq kalitga mos kelmaydi.';
$messages['keyinvalid'] = 'Yopiq kalitni o‘qib bo‘lmadi.';
$messages['keytooweak'] = 'Yopiq kalit juda zaif ($bits bit).';
$messages['keyunsupported'] = 'Qo‘llab-quvvatlanmaydigan kalit turi.';
$messages['certinvalid'] = 'Sertifikatni o‘qib bo‘lmadi.';
$messages['certnoemail'] = 'Sertifikatda elektron pochta manzili yo‘q.';
$messages['certnoentity'] = 'Faylda faqat sertifikatlash markazlarining (CA) sertifikatlari bor. CA sertifikatlarini import qilish faqat administratorga ruxsat etilgan.';
$messages['certnotsmime'] = 'Sertifikat S/MIME uchun yaroqsiz.';
$messages['publiccontainskey'] = 'Faylda yopiq kalit bor. O‘z sertifikatingizni import qilish uchun "S/MIME sertifikatlari" bo‘limidan foydalaning.';
$messages['importempty'] = 'Hech qanday fayl yuklanmadi.';
$messages['importtoolarge'] = 'Fayl juda katta.';
$messages['importtoomany'] = 'Faylda sertifikatlar juda ko‘p.';
$messages['importbadtype'] = 'Qo‘llab-quvvatlanmaydigan fayl turi.';
$messages['toomanykeys'] = 'Sertifikatlarning maksimal soniga yetildi ($max).';
$messages['toomanycerts'] = 'Kontakt sertifikatlarining maksimal soniga yetildi ($max).';
$messages['warn_cannotsign'] = 'Ushbu sertifikatdan imzolash uchun foydalanib bo‘lmaydi.';
$messages['warn_cannotencrypt'] = 'Ushbu sertifikatdan shifrlash uchun foydalanib bo‘lmaydi.';
$messages['warn_expired'] = 'Ushbu sertifikat muddati o‘tgan. U eski xatlarning shifrini ochish uchun saqlab qolinadi, ammo undan imzolash uchun foydalanib bo‘lmaydi.';
$messages['warn_notyetvalid'] = 'Ushbu sertifikat hali amalda emas.';
$messages['warn_noemail'] = 'Ushbu sertifikatda elektron pochta manzili yo‘q, shuning uchun uni profilga biriktirib bo‘lmaydi.';
$messages['savecertrefused'] = 'Sertifikatni faqat imzosi haqiqiy va jo‘natuvchiga mos keladigan xatdan saqlash mumkin.';
// sending
$messages['signnocert'] = 'S/MIME sertifikati $email profiliga biriktirilmagan. Xat jo‘natilmadi.';
$messages['signaddressmismatch'] = 'S/MIME sertifikati $email manzilini qamrab olmaydi. Xat jo‘natilmadi.';
$messages['signcertexpired'] = 'S/MIME sertifikatingiz muddati $date kuni tugagan. Xat jo‘natilmadi.';
$messages['signcertnotyet'] = 'S/MIME sertifikatingiz $date sanasigacha amalda emas. Xat jo‘natilmadi.';
$messages['signcertusage'] = 'Sertifikatingizdan imzolash uchun foydalanib bo‘lmaydi. Xat jo‘natilmadi.';
$messages['signnoidentity'] = 'S/MIME xatni profillaringizdan biridan jo‘natishni talab qiladi. Xat jo‘natilmadi.';
$messages['fromidentitymismatch'] = '"Kimdan" manzili tanlangan profilga mos kelmaydi. Xat jo‘natilmadi.';
$messages['signfailed'] = 'Imzolash amalga oshmadi. Xat jo‘natilmadi.';
$messages['encryptfailed'] = 'Shifrlash amalga oshmadi. Xat jo‘natilmadi.';
$messages['encryptmissingcerts'] = 'Quyidagilar uchun yaroqli sertifikat yo‘q: $emails. Xat JO‘NATILMADI.';
$messages['encryptnoself'] = 'Faqat "Berkitilgan" (Bcc) maydonidagi qabul qiluvchilarga jo‘natiladigan shifrlangan xat uchun o‘zingizning shifrlash sertifikatingiz talab qilinadi. Xat jo‘natilmadi.';
$messages['norecipients'] = 'Qabul qiluvchilar yo‘q.';
$messages['toomanyrecipients'] = 'S/MIME bilan shifrlash uchun qabul qiluvchilar juda ko‘p (maksimal $max ta).';
$messages['messagetoolarge'] = 'Xat S/MIME bilan qayta ishlash uchun juda katta.';
$messages['draftnoselfcert'] = 'Qoralamani shifrlangan holda saqlab bo‘lmadi: ushbu profil uchun o‘zingizning shifrlash sertifikatingiz yo‘q. "S/MIME bilan shifrlash" belgisini olib tashlang yoki sertifikatingizni import qiling.';
$messages['signingdisabled'] = 'S/MIME bilan imzolash administrator tomonidan o‘chirilgan.';
$messages['encryptiondisabled'] = 'S/MIME bilan shifrlash administrator tomonidan o‘chirilgan.';
$messages['decryptedplaintext'] = 'Ushbu xat shifrlangan xatdan olingan kontentni o‘z ichiga oladi va shifrlangan holda jo‘natilishi (va saqlanishi) shart.';
$labels['decryptedreplywarning'] = 'Ushbu xatda shifri ochilgan kontent bor. Shifrlashning o‘zi uning asl jo‘natuvchisini tasdiqlamaydi. Iqtibos keltirilgan yoki uzatib yuborilgan kontentni ulashishdan oldin, hatto shifrlangan javobda ham, asl imzoni va barcha qabul qiluvchilarni tekshiring.';
$messages['conflictotherplugin'] = 'Xat allaqachon boshqa shifrlash plagini tomonidan qayta ishlangan. Xat jo‘natilmadi.';
$messages['bccsendfailed'] = '"Berkitilgan" (Bcc) maydonidagi qabul qiluvchiga alohida shifrlangan nusxani yetkazib bo‘lmadi. Xat boshqa qabul qiluvchilarga jo‘natilmadi, ammo nosozlikdan oldin yetkazilgan Bcc nusxalari allaqachon yetib borgan bo‘lishi mumkin - qayta jo‘natishdan oldin tekshiring.';
$messages['bccmainsendfailed'] = '"Berkitilgan" (Bcc) maydonidagi qabul qiluvchilarga alohida shifrlangan nusxalar yetkazildi, ammo xatni boshqa qabul qiluvchilarga jo‘natib bo‘lmadi. Xatni "Berkitilgan" maydonidagi qabul qiluvchilarga qayta jo‘natmang - ular uni allaqachon olgan.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Yopiq kalitlaringizning hech biri ushbu xatning shifrini ocha olmaydi.';
$messages['decrypt_nokeys'] = 'Ushbu serverda S/MIME yopiq kalitingiz yo‘q. Sertifikatingizni import qiling (Sozlamalar > S/MIME sertifikatlari).';
$messages['decrypt_failed'] = 'Shifrni ochish amalga oshmadi.';
$messages['unsupportedalgorithm'] = 'Xatda qo‘llab-quvvatlanmaydigan (yoki o‘chirilgan eskirgan) algoritm ishlatilgan.';
$messages['unsupportedcompressed'] = 'Siqilgan S/MIME kontenti qo‘llab-quvvatlanmaydi.';
$messages['malformed'] = 'S/MIME tuzilmasi shikastlangan.';
$messages['revocationunavailable'] = 'Bekor qilinganlik haqida ma’lumot mavjud emas.';
