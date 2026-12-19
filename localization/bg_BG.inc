<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Bulgarian localization (bg_BG)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME сертификати';
$labels['mykeystitle'] = 'Вашите S/MIME сертификати и частни ключове';
$labels['contactcerts'] = 'S/MIME контакти';
$labels['contactcertstitle'] = 'Публични S/MIME сертификати на Вашите кореспонденти';
$labels['importtitle'] = 'Импортиране на сертификат';
$labels['importkey'] = 'Импорт на сертификат с частен ключ';
$labels['importcert'] = 'Импорт на публичен сертификат';
$labels['importkeyintro'] = 'Качете файл PKCS#12 (.p12/.pfx) или файл PEM, който съдържа Вашия сертификат и частен ключ.';
$labels['importcertintro'] = 'Качете публичния сертификат на кореспондент (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Файл със сертификат';
$labels['certfile'] = 'Файл със сертификат';
$labels['p12password'] = 'Парола на файла';
$labels['passwordnotstored'] = 'Паролата се използва само за еднократно отваряне на файла. Тя никога не се съхранява.';
$labels['maxsize'] = 'Максимален размер на файла: $size';
$labels['import'] = 'Импорт';
$labels['keyprops'] = 'Подробности за сертификата';
$labels['certprops'] = 'Подробности за сертификата';
$labels['keystorednotice'] = 'Вашият частен ключ се съхранява криптиран на сървъра и се използва само на сървъра за подписване и декриптиране на писма. Той никога не се изпраща към Вашия браузър и не може да бъде експортиран.';
$labels['exportpublic'] = 'Изтегли публичния сертификат';
$labels['deletekey'] = 'Изтрий сертификата и частния ключ';
$labels['deletecert'] = 'Изтрий сертификата';
$labels['signidentities'] = 'Използвай за подписване на писма, изпращани от';
$labels['signidentitieshint'] = 'Могат да бъдат избрани само самоличности, чийто адрес на ел. поща се съдържа в този сертификат.';
$labels['savebindings'] = 'Запис';
$labels['unsavedchanges'] = 'Промените все още не са записани.';
$labels['unsavedhint'] = 'Ако конфигурацията е правилна, натиснете „Запис“.';
$labels['bind_notusable'] = '(сертификатът е изтекъл, още не е валиден или не може да се използва за подписване)';
$labels['bind_wrongaddress'] = '(адресът не е в сертификата)';
$labels['preferredcert'] = 'Сертификат, използван за криптиране';
$labels['makepreferred'] = 'Използвай този сертификат';
$labels['certsforaddress'] = 'Брой съхранени сертификати за този адрес: $n';
$labels['nokeys'] = 'Все още няма импортирани сертификати';
$labels['nocerts'] = 'Все още няма съхранени сертификати на контакти';
$labels['error'] = 'Грешка';
$labels['replacetitle'] = 'Смяна на сертификат';
$labels['replacebutton'] = 'Съхрани новия сертификат';
$labels['oldfingerprint'] = 'Съхранен сертификат (SHA-256)';
$labels['newfingerprint'] = 'Нов сертификат (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Подписвай всички писма с S/MIME по подразбиране';
$labels['prefencryptdefault'] = 'Криптирай всички писма с S/MIME по подразбиране';

// certificate fields
$labels['subject'] = 'Субект';
$labels['issuer'] = 'Издател';
$labels['emailaddress'] = 'Адрес на ел. поща';
$labels['serial'] = 'Сериен номер';
$labels['fingerprint'] = 'Пръстов отпечатък SHA-256';
$labels['validfrom'] = 'Валиден от';
$labels['validuntil'] = 'Валиден до';
$labels['keyusage'] = 'Използване на ключа';
$labels['extkeyusage'] = 'Разширено използване на ключа';
$labels['keyalgorithm'] = 'Алгоритъм на ключа';
$labels['signaturealg'] = 'Алгоритъм на подписа';
$labels['chainstatus'] = 'Статус на веригата';
$labels['chain'] = 'Верига от сертификати';
$labels['usage'] = 'Може да се използва за';
$labels['usage_sign'] = 'подписване';
$labels['usage_encrypt'] = 'криптиране';
$labels['trust'] = 'Доверие';
$labels['source'] = 'Източник';
$labels['added'] = 'Добавен';
$labels['digest'] = 'Алгоритъм за хеширане';
$labels['signingtime'] = 'Време на подписване (заявено от подписващия)';
$labels['notrestricted'] = 'без ограничения';
$labels['legacyemailshort'] = 'само в остарялото поле emailAddress на субекта';
$labels['certdetails'] = 'Подробности за сертификата';
$labels['savesendercert'] = 'Запиши сертификата на подателя в S/MIME контакти';

$labels['badge_valid'] = 'валиден';
$labels['badge_expired'] = 'изтекъл';
$labels['badge_notyet'] = 'още не е валиден';
$labels['badge_signing'] = 'подписване';
$labels['badge_preferred'] = 'предпочитан';
$labels['trust_verified'] = 'веригата е верифицирана';
$labels['trust_untrusted'] = 'недоверен издател';
$labels['trust_observed'] = 'получен от писмо (неверифициран)';
$labels['source_import'] = 'импортиран от Вас';
$labels['source_message'] = 'записан от подписано писмо';

$labels['chainstatus_trusted'] = 'Доверена верига (води до конфигурирана котва на доверие)';
$labels['chainstatus_untrusted_root'] = 'Недоверен коренов сертификат';
$labels['chainstatus_incomplete'] = 'Непълна верига (неизвестен издател)';
$labels['chainstatus_expired'] = 'Сертификат във веригата е изтекъл';
$labels['chainstatus_not_yet_valid'] = 'Сертификат във веригата още не е валиден';
$labels['chainstatus_bad_purpose'] = 'Веригата не е валидна за S/MIME';
$labels['chainstatus_no_trust_store'] = 'Няма конфигурирано хранилище на доверени сертификати';
$labels['chainwarn_untrusted_root'] = 'Сертификатът е издаден от удостоверяващ орган (CA), на който този сървър не се доверява.';
$labels['chainwarn_incomplete'] = 'Издателят на този сертификат е неизвестен, веригата не може да бъде изградена.';
$labels['chainwarn_expired'] = 'Сертификат във веригата е изтекъл.';
$labels['chainwarn_not_yet_valid'] = 'Сертификат във веригата още не е валиден.';
$labels['chainwarn_bad_purpose'] = 'Веригата от сертификати не е валидна за защита на ел. поща.';
$labels['chainwarn_no_trust_store'] = 'На този сървър не е конфигурирано хранилище на доверени сертификати на удостоверяващи органи; сертификатите не могат да бъдат верифицирани.';

// compose
$labels['smimeoptions'] = 'Опции за S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Подпиши с S/MIME';
$labels['encrypt'] = 'Криптирай с S/MIME';
$labels['status'] = 'Статус на S/MIME';
$labels['nocertificate'] = 'няма сертификат за тази самоличност';
$labels['id_nocert'] = 'няма сертификат за тази самоличност';
$labels['id_mismatch'] = 'сертификатът не съдържа този адрес';
$labels['id_expired'] = 'сертификатът е изтекъл на $date';
$labels['id_notyet'] = 'сертификатът не е валиден преди $date';
$labels['id_usage'] = 'сертификатът не може да се използва за подписване';
$labels['expiresat'] = 'валиден до $date';
$labels['certvalid'] = 'сертификатът е валиден';
$labels['signingcert'] = 'Сертификат:';
$labels['recipientsstatus'] = 'Сертификати на получателите:';
$labels['recipient_ok'] = 'сертификатът е наличен';
$labels['recipient_untrusted'] = 'сертификатът е наличен, издателят не е доверен';
$labels['recipient_missing'] = 'няма сертификат';
$labels['recipient_expired'] = 'сертификатът е изтекъл';
$labels['recipient_invalid'] = 'сертификатът не може да се използва';
$labels['recipient_checking'] = 'проверка...';
$labels['recipient_revocationunknown'] = 'сертификатът е наличен, статусът на отмяна не можа да бъде проверен';
$labels['missingtitle'] = 'Липсващи сертификати на получатели';
$labels['missingintro'] = 'Писмото не може да бъде криптирано за следните получатели:';
$labels['sendwithoutencrypt'] = 'Писмото НЕ е изпратено. Можете да откажете и да импортирате липсващите сертификати или изрично да го изпратите без криптиране.';
$labels['encryptlocked'] = 'Администраторът изисква криптиране: писмото може да бъде изпратено само криптирано.';
$labels['decryptedwarning'] = 'Цитираното или препратеното съдържание идва от КРИПТИРАНО писмо: изпращането без криптиране го разкрива в явен вид.';
$labels['sendunencrypted'] = 'Изпрати без криптиране';
$labels['cancel'] = 'Отказ';
$labels['bccwarning'] = 'Получателите в скрито копие ще могат да бъдат идентифицирани от останалите получатели чрез криптираното писмо.';
$labels['forceencryptwarning'] = 'Оригиналното писмо е било криптирано. Изпращането без криптиране разкрива цитираното съдържание.';
$labels['signdisabledidentity'] = 'Избраната самоличност няма използваем S/MIME сертификат – подписването е изключено.';
$labels['enigmaconflict'] = 'PGP (Enigma) и S/MIME не могат да се използват за едно и също писмо.';
$labels['confirmdeletekey'] = 'Да се изтрият ли този сертификат И неговият частен ключ? Писмата, криптирани за този сертификат (включително старите писма), вече няма да могат да бъдат декриптирани. Това действие е необратимо.';
$labels['confirmdeletecert'] = 'Да се изтрие ли този сертификат на контакт?';
$labels['confirmreplace'] = 'Вече имате друг сертификат за този адрес. Да се съхрани ли новият сертификат и да се използва отсега нататък?';
$labels['fingerprintold'] = 'Съхранен сертификат (SHA-256):';
$labels['fingerprintnew'] = 'Нов сертификат (SHA-256):';
$labels['confirmuntrusted'] = 'Този сертификат НЕ е издаден от доверен удостоверяващ орган. Преди да го съхраните, сверете пръстовия му отпечатък с този, който Ви съобщи подателят (напр. по телефона): писмата до този адрес ще бъдат криптирани за този сертификат.';
$labels['saving'] = 'Записване...';
$labels['loading'] = 'Зареждане...';
$labels['importkey'] = 'Импорт на сертификат с частен ключ';
$labels['importcert'] = 'Импорт на публичен сертификат';

// message view status
$labels['severity_ok'] = 'ОК';
$labels['severity_warning'] = 'Предупреждение';
$labels['severity_error'] = 'Грешка';
$labels['badge_ok'] = 'S/MIME: подписът е верифициран (подробности по-долу)';
$labels['badge_ok_enc'] = 'S/MIME: декриптирано, подписът е верифициран (подробности по-долу)';
$labels['badge_warning'] = 'S/MIME: проверете подробностите по-долу';
$labels['badge_error'] = 'S/MIME: проблем – вижте подробностите по-долу';
$labels['badge_partial'] = 'S/MIME: защитена е само част от това писмо';
$labels['badge_none'] = 'Не е подписано с S/MIME';
$labels['status_sig_ok'] = 'S/MIME подписът е валиден. Сертификатът е доверен. Адресът на подателя съвпада.';
$labels['badge_norevocation'] = 'S/MIME: подписът е верифициран; отмяната не е проверена';
$labels['status_sig_norevocation'] = 'S/MIME подписът е валиден. Сертификатът е доверен. Адресът на подателя съвпада. Не е проверено дали сертификатът е отменен.';
$labels['status_sig_norevocation_enc'] = 'Криптирано писмо. S/MIME подписът е валиден, сертификатът е доверен, адресът на подателя съвпада. Не е проверено дали сертификатът е отменен.';
$labels['status_sig_ok_enc'] = 'Криптирано писмо. S/MIME подписът е валиден, сертификатът е доверен, адресът на подателя съвпада.';
$labels['status_sig_untrusted'] = 'Подписът е криптографски валиден, но веригата от сертификати не може да бъде потвърдена като доверена.';
$labels['status_sig_untrusted_enc'] = 'Криптирано писмо. Подписът е криптографски валиден, но веригата от сертификати не може да бъде потвърдена като доверена.';
$labels['status_sig_expired'] = 'Подписът е валиден, но сертификатът е изтекъл.';
$labels['status_sig_expired_enc'] = 'Криптирано писмо. Подписът е валиден, но сертификатът е изтекъл.';
$labels['status_sig_notyet'] = 'Подписът е валиден, но сертификатът още не е валиден.';
$labels['status_sig_notyet_enc'] = 'Криптирано писмо. Подписът е валиден, но сертификатът още не е валиден.';
$labels['status_sig_warning'] = 'Подписът е криптографски валиден, но има предупреждения.';
$labels['status_sig_warning_enc'] = 'Криптирано писмо. Подписът е криптографски валиден, но има предупреждения.';
$labels['status_sig_invalid'] = 'S/MIME подписът е невалиден или писмото е било променено.';
$labels['status_sig_invalid_enc'] = 'Криптирано писмо. S/MIME подписът е невалиден или писмото е било променено.';
$labels['status_sig_mismatch'] = 'Сертификатът на подписващия не съответства на адреса на подателя.';
$labels['status_sig_mismatch_enc'] = 'Криптирано писмо. Сертификатът на подписващия не съответства на адреса на подателя.';
$labels['status_sig_revoked'] = 'Сертификатът на подписващия е отменен.';
$labels['status_sig_revoked_enc'] = 'Криптирано писмо. Сертификатът на подписващия е отменен.';
$labels['status_sig_badcert'] = 'Сертификатът на подписващия не е валиден за подписване на ел. поща.';
$labels['status_sig_badcert_enc'] = 'Криптирано писмо. Сертификатът на подписващия не е валиден за подписване на ел. поща.';
$labels['status_encrypted'] = 'Това писмо е било криптирано с S/MIME и е декриптирано.';
$labels['status_decrypt_failed'] = 'Това писмо е криптирано с S/MIME и не можа да бъде декриптирано.';
$labels['status_encrypted_nested'] = 'Това писмо съдържа криптирана част, която не е декриптирана.';

$labels['sig_cryptovalid'] = 'Подписът е криптографски валиден (съдържанието не е променено).';
$labels['sig_modified'] = 'Подписът не съответства на съдържанието: писмото е било променено след подписването.';
$labels['sig_unsupported'] = 'Подписът използва неподдържан алгоритъм.';
$labels['sig_nosigner'] = 'Сертификатът на подписващия не е включен в писмото.';
$labels['sig_malformed'] = 'S/MIME структурата е повредена.';
$labels['sig_notverifiable'] = 'Подписаната част не можа да бъде верифицирана (вложена е в друго съдържание).';
$labels['sig_toomany'] = 'Това писмо съдържа твърде много подписи; този подпис не е верифициран.';
$labels['sig_multiplesigners'] = 'Писмото съдържа $count подписа; тук се оценява само първият.';
$labels['enc_weakcipher'] = 'Използваният за криптиране на съдържанието алгоритъм $cipher е остарял.';
$labels['sig_forbiddendigest'] = 'Подписът използва несигурния алгоритъм за хеширане $digest и не се приема.';
$labels['sig_weakdigest'] = 'Подписът използва остарелия алгоритъм за хеширане $digest.';
$labels['sig_digestunverified'] = 'Алгоритъмът на подписа не можа да бъде проверен спрямо конфигурираната политика.';
$labels['sig_partial'] = 'Подписана е само част от това писмо; останалите части не са защитени.';
$labels['sig_canonicalized'] = 'Знаците за край на ред в писмото са преобразувани при преноса (приема се съгласно каноничната форма на S/MIME).';
$labels['chain_trusted'] = 'Сертификатът е издаден от доверен удостоверяващ орган ($issuer).';
$labels['chain_untrusted'] = 'Този сървър не се доверява на издателя ($issuer).';
$labels['chain_incomplete'] = 'Веригата от сертификати не може да бъде изградена (издателят $issuer е неизвестен).';
$labels['chain_expiredpath'] = 'Сертификат във веригата е изтекъл.';
$labels['chain_notyetpath'] = 'Сертификат във веригата още не е валиден.';
$labels['chain_badpurpose'] = 'Веригата от сертификати не е валидна за защита на ел. поща.';
$labels['chain_notruststore'] = 'Няма конфигурирано хранилище на доверени сертификати на удостоверяващи органи – веригата не е проверена.';
$labels['cert_expired'] = 'Сертификатът е изтекъл на $date.';
$labels['cert_expired_signedwhilevalid'] = 'Сертификатът е изтекъл на $date (заявено от подписващия време на подписване: $signed, когато сертификатът е бил валиден).';
$labels['cert_notyetvalid'] = 'Сертификатът не е валиден преди $date.';
$labels['cert_badpurpose'] = 'Сертификатът не позволява подписване на ел. поща (използване на ключа / разширено използване на ключа).';
$labels['cert_smallkey'] = 'Сертификатът използва слаб $bits-битов RSA ключ.';
$labels['identity_match'] = 'Адресът на подателя съвпада със сертификата ($email).';
$labels['identity_senderonly'] = 'Адресът в „От“ (From) не съвпада със сертификата ($email); съвпада само заглавката „Подател“ (Sender).';
$labels['identity_mismatch'] = 'Сертификатът ($email) НЕ съответства на адреса на подателя ($from).';
$labels['identity_noemail'] = 'Сертификатът не съдържа адрес на ел. поща: подателят не може да бъде потвърден.';
$labels['identity_nofrom'] = 'Адресът на подателя не можа да бъде определен.';
$labels['identity_legacyemail'] = 'Адресът на ел. поща е взет от остарялото поле emailAddress в субекта.';
$labels['revocation_good'] = 'Статус на отмяна: не е отменен (проверен е CRL).';
$labels['revocation_revoked'] = 'Статус на отмяна: ОТМЕНЕН на $date ($reason).';
$labels['revocation_unknown'] = 'Статус на отмяна: неизвестен (не можа да бъде проверен).';
$labels['revocation_notchecked'] = 'Статус на отмяна: не е проверен.';
$labels['enc_decrypted'] = 'Декриптирано ($cipher).';
$labels['enc_notsigned'] = 'Писмото не е подписано: подателят не може да бъде проверен.';
$labels['enc_unauthenticated'] = 'Криптирането не защитава целостта и няма валиден подпис: съдържанието може да е било променено.';
$labels['enc_notdecrypted'] = 'Криптираните части в препратено или смесено съдържание не се декриптират автоматично.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield не е инсталиран напълно (липсва схемата на базата данни). Моля, свържете се с Вашия администратор.';
$messages['protectionunavailable'] = 'За това писмо се изисква S/MIME защита, но MIME Shield не е наличен (схемата на базата данни липсва или е остаряла). Писмото не е изпратено. Моля, свържете се с Вашия администратор.';
$messages['ratelimited'] = 'Твърде много опити. Моля, изчакайте няколко минути и опитайте отново.';
$messages['keystoreunavailable'] = 'Хранилището за S/MIME ключове не е конфигурирано на този сървър (липсва главният ключ). Моля, свържете се с Вашия администратор.';
$messages['keystorecorrupt'] = 'Съхранен частен ключ не можа да бъде отключен (проверката за цялост е неуспешна). Моля, свържете се с Вашия администратор.';
$messages['internalerror'] = 'S/MIME операцията е неуспешна. Писмото не е изпратено.';
$messages['tempdirunavailable'] = 'S/MIME не е наличен: временната директория на сървъра не може да бъде използвана. Писмото не е нито изпратено, нито обработено. Помолете Вашия администратор да поправи временната директория.';
$messages['dberror'] = 'Грешка в базата данни.';
$messages['notfound'] = 'Елементът не е намерен.';
$messages['notloggedin'] = 'Сесията е изтекла.';
$messages['invalidrequest'] = 'Невалидна заявка.';
$messages['keyimported'] = 'Сертификатът и частният ключ са импортирани.';
$messages['keyimportedbound'] = 'Сертификатът и частният ключ са импортирани. Сертификатът е присвоен автоматично на съответстващата самоличност.';
$messages['keyimportedboundmulti'] = 'Сертификатът и частният ключ са импортирани. Сертификатът е присвоен автоматично на съответстващите самоличности.';
$messages['keydeleted'] = 'Сертификатът и частният ключ са изтрити.';
$messages['keyexists'] = 'Този сертификат вече е импортиран.';
$messages['certimported'] = 'Сертификатът е импортиран.';
$messages['certimporteduntrusted'] = 'Сертификатът е съхранен, но този сървър не се доверява на неговия издател.';
$messages['certupdated'] = 'Веригата на сертификата е обновена.';
$messages['certdeleted'] = 'Сертификатът е изтрит.';
$messages['certexists'] = 'Този сертификат вече е съхранен.';
$messages['certsaved'] = 'Сертификатът на подателя е записан.';
$messages['bindingssaved'] = 'Присвояването на сертификата към самоличностите е записано.';
$messages['preferredsaved'] = 'Записано.';
$messages['fingerprintchanged'] = 'ВНИМАНИЕ: вече имате друг сертификат за този адрес. Пръстовият отпечатък на сертификата е променен. Уверете се, че новият сертификат наистина принадлежи на Вашия кореспондент, преди да го съхраните.';
$messages['badpassword'] = 'Грешна парола за файла със сертификата.';
$messages['p12legacy'] = 'Този PKCS#12 файл използва остарял алгоритъм за криптиране (RC2, типичен при експортиране с опцията „TripleDES-SHA1“ в Windows), който не се поддържа. Експортирайте сертификата отново с криптиране „AES256-SHA256“ (съветник за експортиране на сертификати в Windows) или го конвертирайте: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Файлът не е валиден PKCS#12 файл.';
$messages['p12nokey'] = 'Файлът не съдържа частен ключ.';
$messages['importnocert'] = 'Файлът не съдържа сертификат за частния ключ.';
$messages['keymismatch'] = 'Сертификатът не съответства на частния ключ.';
$messages['keyinvalid'] = 'Частният ключ не можа да бъде прочетен.';
$messages['keytooweak'] = 'Частният ключ е твърде слаб ($bits бита).';
$messages['keyunsupported'] = 'Неподдържан тип ключ.';
$messages['certinvalid'] = 'Сертификатът не можа да бъде прочетен.';
$messages['certnoemail'] = 'Сертификатът не съдържа адрес на ел. поща.';
$messages['certnoentity'] = 'Файлът съдържа само сертификати на удостоверяващи органи. Единствено администраторът може да импортира такива сертификати.';
$messages['certnotsmime'] = 'Сертификатът не може да се използва за S/MIME.';
$messages['publiccontainskey'] = 'Файлът съдържа частен ключ. Използвайте „S/MIME сертификати“, за да импортирате собствения си сертификат.';
$messages['importempty'] = 'Не е качен файл.';
$messages['importtoolarge'] = 'Файлът е твърде голям.';
$messages['importtoomany'] = 'Файлът съдържа твърде много сертификати.';
$messages['importbadtype'] = 'Неподдържан тип файл.';
$messages['toomanykeys'] = 'Достигнат е максималният брой сертификати ($max).';
$messages['toomanycerts'] = 'Достигнат е максималният брой сертификати на контакти ($max).';
$messages['warn_cannotsign'] = 'Този сертификат не може да се използва за подписване.';
$messages['warn_cannotencrypt'] = 'Този сертификат не може да се използва за криптиране.';
$messages['warn_expired'] = 'Този сертификат е изтекъл. Той се пази за декриптиране на по-стари писма, но не може да се използва за подписване.';
$messages['warn_notyetvalid'] = 'Този сертификат още не е валиден.';
$messages['warn_noemail'] = 'Този сертификат не съдържа адрес на ел. поща и не може да бъде присвоен на самоличност.';
$messages['savecertrefused'] = 'Сертификатът може да бъде записан само от писмо с валиден подпис, който съответства на подателя.';
// sending
$messages['signnocert'] = 'На самоличността $email не е присвоен S/MIME сертификат. Писмото не е изпратено.';
$messages['signaddressmismatch'] = 'S/MIME сертификатът не обхваща адреса $email. Писмото не е изпратено.';
$messages['signcertexpired'] = 'Вашият S/MIME сертификат е изтекъл на $date. Писмото не е изпратено.';
$messages['signcertnotyet'] = 'Вашият S/MIME сертификат не е валиден преди $date. Писмото не е изпратено.';
$messages['signcertusage'] = 'Вашият сертификат не може да се използва за подписване. Писмото не е изпратено.';
$messages['signnoidentity'] = 'S/MIME изисква изпращане от една от Вашите самоличности. Писмото не е изпратено.';
$messages['fromidentitymismatch'] = 'Адресът в „От“ не съответства на избраната самоличност. Писмото не е изпратено.';
$messages['signfailed'] = 'Подписването е неуспешно. Писмото не е изпратено.';
$messages['encryptfailed'] = 'Криптирането е неуспешно. Писмото не е изпратено.';
$messages['encryptmissingcerts'] = 'Няма валиден сертификат за $emails. Писмото НЕ е изпратено.';
$messages['encryptnoself'] = 'Криптирано писмо само до получатели в скрито копие изисква Ваш собствен сертификат за криптиране. Писмото не е изпратено.';
$messages['norecipients'] = 'Няма получатели.';
$messages['toomanyrecipients'] = 'Твърде много получатели за S/MIME криптиране (максимум $max).';
$messages['messagetoolarge'] = 'Писмото е твърде голямо за S/MIME обработка.';
$messages['draftnoselfcert'] = 'Черновата не можа да бъде записана в криптиран вид, защото за тази самоличност нямате собствен сертификат за криптиране. Изключете „Криптирай с S/MIME“ или импортирайте своя сертификат.';
$messages['signingdisabled'] = 'S/MIME подписването е изключено от администратора.';
$messages['encryptiondisabled'] = 'S/MIME криптирането е изключено от администратора.';
$messages['decryptedplaintext'] = 'Това писмо включва съдържание от криптирано писмо и трябва да бъде изпратено (и записано) в криптиран вид.';
$labels['decryptedreplywarning'] = 'Това писмо включва декриптирано съдържание. Само по себе си криптирането не удостоверява първоначалния му подател. Проверете оригиналния подпис и всички получатели, преди да споделите цитирано или препратено съдържание, дори в криптиран отговор.';
$messages['conflictotherplugin'] = 'Писмото вече е обработено от друга добавка за криптиране. Писмото не е изпратено.';
$messages['bccsendfailed'] = 'Доставката на отделно криптирано скрито копие е неуспешна. Писмото не е изпратено до останалите получатели, но скритите копия, доставени преди грешката, може вече да са пристигнали – проверете, преди да изпратите отново.';
$messages['bccmainsendfailed'] = 'Отделно криптираните скрити копия са доставени, но изпращането до останалите получатели е неуспешно. Не изпращайте писмото отново до получателите в скрито копие – те вече са го получили.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Нито един от Вашите частни ключове не може да декриптира това писмо.';
$messages['decrypt_nokeys'] = 'Нямате S/MIME частен ключ на този сървър. Импортирайте своя сертификат (Настройки > S/MIME сертификати).';
$messages['decrypt_failed'] = 'Декриптирането е неуспешно.';
$messages['unsupportedalgorithm'] = 'Писмото използва неподдържан (или изключен остарял) алгоритъм.';
$messages['unsupportedcompressed'] = 'Компресирано S/MIME съдържание не се поддържа.';
$messages['malformed'] = 'S/MIME структурата е повредена.';
$messages['revocationunavailable'] = 'Няма налична информация за отмяната.';
