<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Ukrainian localization (uk_UA)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Сертифікати S/MIME';
$labels['mykeystitle'] = 'Ваші сертифікати S/MIME і приватні ключі';
$labels['contactcerts'] = 'Контакти S/MIME';
$labels['contactcertstitle'] = 'Публічні сертифікати S/MIME Ваших кореспондентів';
$labels['importtitle'] = 'Імпортувати сертифікат';
$labels['importkey'] = 'Імпорт сертифіката з приватним ключем';
$labels['importcert'] = 'Імпорт публічного сертифіката';
$labels['importkeyintro'] = 'Завантажте файл PKCS#12 (.p12/.pfx) або файл PEM, що містить Ваш сертифікат і приватний ключ.';
$labels['importcertintro'] = 'Завантажте публічний сертифікат кореспондента (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Файл сертифіката';
$labels['certfile'] = 'Файл сертифіката';
$labels['p12password'] = 'Пароль файлу';
$labels['passwordnotstored'] = 'Пароль використовується лише для того, щоб відкрити файл зараз. Він ніколи не зберігається.';
$labels['maxsize'] = 'Максимальний розмір файлу: $size';
$labels['import'] = 'Імпортувати';
$labels['keyprops'] = 'Відомості про сертифікат';
$labels['certprops'] = 'Відомості про сертифікат';
$labels['keystorednotice'] = 'Ваш приватний ключ зберігається на сервері в зашифрованому вигляді й використовується лише на сервері для підписання та розшифрування повідомлень. Він ніколи не надсилається до Вашого браузера й не може бути експортований.';
$labels['exportpublic'] = 'Завантажити публічний сертифікат';
$labels['deletekey'] = 'Видалити сертифікат і приватний ключ';
$labels['deletecert'] = 'Видалити сертифікат';
$labels['signidentities'] = 'Використовувати для підписання повідомлень із таких профілів';
$labels['signidentitieshint'] = 'Можна вибрати лише ті профілі, адреса електронної пошти яких міститься в цьому сертифікаті.';
$labels['savebindings'] = 'Зберегти';
$labels['unsavedchanges'] = 'Зміни ще не збережено.';
$labels['unsavedhint'] = 'Якщо конфігурація правильна, натисніть «Зберегти».';
$labels['bind_notusable'] = '(термін дії сертифіката минув, сертифікат ще не дійсний або непридатний для підписання)';
$labels['bind_wrongaddress'] = '(адреси немає в сертифікаті)';
$labels['preferredcert'] = 'Сертифікат, що використовується для шифрування';
$labels['makepreferred'] = 'Використовувати цей сертифікат';
$labels['certsforaddress'] = 'Збережено сертифікатів для цієї адреси: $n';
$labels['nokeys'] = 'Сертифікати ще не імпортовано';
$labels['nocerts'] = 'Сертифікати контактів ще не збережено';
$labels['error'] = 'Помилка';
$labels['replacetitle'] = 'Зміна сертифіката';
$labels['replacebutton'] = 'Зберегти новий сертифікат';
$labels['oldfingerprint'] = 'Збережений сертифікат (SHA-256)';
$labels['newfingerprint'] = 'Новий сертифікат (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Типово підписувати всі повідомлення за допомогою S/MIME';
$labels['prefencryptdefault'] = 'Типово шифрувати всі повідомлення за допомогою S/MIME';

// certificate fields
$labels['subject'] = 'Суб\'єкт';
$labels['issuer'] = 'Видавець';
$labels['emailaddress'] = 'Електронна адреса';
$labels['serial'] = 'Серійний номер';
$labels['fingerprint'] = 'Відбиток SHA-256';
$labels['validfrom'] = 'Дійсний з';
$labels['validuntil'] = 'Дійсний до';
$labels['keyusage'] = 'Використання ключа';
$labels['extkeyusage'] = 'Розширене використання ключа';
$labels['keyalgorithm'] = 'Алгоритм ключа';
$labels['signaturealg'] = 'Алгоритм підпису';
$labels['chainstatus'] = 'Стан ланцюжка';
$labels['chain'] = 'Ланцюжок сертифікатів';
$labels['usage'] = 'Придатний для';
$labels['usage_sign'] = 'підписання';
$labels['usage_encrypt'] = 'шифрування';
$labels['trust'] = 'Довіра';
$labels['source'] = 'Джерело';
$labels['added'] = 'Додано';
$labels['digest'] = 'Алгоритм гешування';
$labels['signingtime'] = 'Час підписання (заявлений підписувачем)';
$labels['notrestricted'] = 'без обмежень';
$labels['legacyemailshort'] = 'застаріле: лише поле emailAddress суб\'єкта';
$labels['certdetails'] = 'Відомості про сертифікат';
$labels['savesendercert'] = 'Зберегти сертифікат відправника в контактах S/MIME';

$labels['badge_valid'] = 'дійсний';
$labels['badge_expired'] = 'прострочений';
$labels['badge_notyet'] = 'ще не дійсний';
$labels['badge_signing'] = 'підписання';
$labels['badge_preferred'] = 'пріоритетний';
$labels['trust_verified'] = 'ланцюжок перевірено';
$labels['trust_untrusted'] = 'недовірений видавець';
$labels['trust_observed'] = 'зафіксований (не перевірений)';
$labels['source_import'] = 'імпортований Вами';
$labels['source_message'] = 'збережений із підписаного повідомлення';

$labels['chainstatus_trusted'] = 'Довірений (ланцюжок до налаштованого якоря довіри)';
$labels['chainstatus_untrusted_root'] = 'Недовірений кореневий сертифікат';
$labels['chainstatus_incomplete'] = 'Неповний ланцюжок (невідомий видавець)';
$labels['chainstatus_expired'] = 'Термін дії сертифіката в ланцюжку минув';
$labels['chainstatus_not_yet_valid'] = 'Сертифікат у ланцюжку ще не дійсний';
$labels['chainstatus_bad_purpose'] = 'Ланцюжок недійсний для S/MIME';
$labels['chainstatus_no_trust_store'] = 'Сховище довірених центрів сертифікації не налаштовано';
$labels['chainwarn_untrusted_root'] = 'Сертифікат видав центр сертифікації, якому цей сервер не довіряє.';
$labels['chainwarn_incomplete'] = 'Видавець цього сертифіката невідомий, тому побудувати ланцюжок неможливо.';
$labels['chainwarn_expired'] = 'Термін дії сертифіката в ланцюжку минув.';
$labels['chainwarn_not_yet_valid'] = 'Сертифікат у ланцюжку ще не дійсний.';
$labels['chainwarn_bad_purpose'] = 'Ланцюжок сертифікатів недійсний для захисту електронної пошти.';
$labels['chainwarn_no_trust_store'] = 'На цьому сервері не налаштовано сховище довірених центрів сертифікації; сертифікати неможливо перевірити.';

// compose
$labels['smimeoptions'] = 'Параметри S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Підписати S/MIME';
$labels['encrypt'] = 'Зашифрувати S/MIME';
$labels['status'] = 'Стан S/MIME';
$labels['nocertificate'] = 'немає сертифіката для цього профілю';
$labels['id_nocert'] = 'немає сертифіката для цього профілю';
$labels['id_mismatch'] = 'сертифікат не містить цієї адреси';
$labels['id_expired'] = 'термін дії сертифіката минув $date';
$labels['id_notyet'] = 'сертифікат недійсний до $date';
$labels['id_usage'] = 'сертифікат непридатний для підписання';
$labels['expiresat'] = 'дійсний до $date';
$labels['certvalid'] = 'сертифікат дійсний';
$labels['signingcert'] = 'Сертифікат:';
$labels['recipientsstatus'] = 'Сертифікати отримувачів:';
$labels['recipient_ok'] = 'сертифікат доступний';
$labels['recipient_untrusted'] = 'сертифікат доступний, видавець недовірений';
$labels['recipient_missing'] = 'немає сертифіката';
$labels['recipient_expired'] = 'термін дії сертифіката минув';
$labels['recipient_invalid'] = 'сертифікат непридатний';
$labels['recipient_checking'] = 'перевірка...';
$labels['recipient_revocationunknown'] = 'сертифікат доступний, не вдалося перевірити статус відкликання';
$labels['missingtitle'] = 'Відсутні сертифікати отримувачів';
$labels['missingintro'] = 'Повідомлення неможливо зашифрувати для цих отримувачів:';
$labels['sendwithoutencrypt'] = 'Повідомлення НЕ надіслано. Ви можете скасувати надсилання та імпортувати відсутні сертифікати або свідомо надіслати повідомлення без шифрування.';
$labels['encryptlocked'] = 'Шифрування вимагає адміністратор: повідомлення можна надіслати лише зашифрованим.';
$labels['decryptedwarning'] = 'Цитований або пересланий вміст походить із ЗАШИФРОВАНОГО повідомлення: надсилання без шифрування розкриє його у вигляді відкритого тексту.';
$labels['sendunencrypted'] = 'Надіслати без шифрування';
$labels['cancel'] = 'Скасувати';
$labels['bccwarning'] = 'Інші отримувачі зможуть ідентифікувати отримувачів прихованої копії через зашифроване повідомлення.';
$labels['forceencryptwarning'] = 'Оригінальне повідомлення було зашифроване. Надсилання без шифрування розкриє цитований вміст.';
$labels['signdisabledidentity'] = 'Вибраний профіль не має придатного сертифіката S/MIME — підписання вимкнено.';
$labels['enigmaconflict'] = 'PGP (Enigma) і S/MIME не можна використовувати для одного й того самого повідомлення.';
$labels['confirmdeletekey'] = 'Видалити цей сертифікат І його приватний ключ? Повідомлення, зашифровані для цього сертифіката (включно зі старими), більше не можна буде розшифрувати. Цю дію неможливо скасувати.';
$labels['confirmdeletecert'] = 'Видалити цей сертифікат контакту?';
$labels['confirmreplace'] = 'Для цієї адреси у Вас уже є інший сертифікат. Зберегти новий сертифікат і використовувати його відтепер?';
$labels['fingerprintold'] = 'Збережений сертифікат (SHA-256):';
$labels['fingerprintnew'] = 'Новий сертифікат (SHA-256):';
$labels['confirmuntrusted'] = 'Жоден довірений центр сертифікації НЕ видавав цього сертифіката. Перш ніж зберегти сертифікат, звірте його відбиток із відправником (наприклад, телефоном): повідомлення на цю адресу будуть зашифровані для цього сертифіката.';
$labels['saving'] = 'Збереження...';
$labels['loading'] = 'Завантаження...';
$labels['importkey'] = 'Імпорт сертифіката з приватним ключем';
$labels['importcert'] = 'Імпорт публічного сертифіката';

// message view status
$labels['severity_ok'] = 'ОК';
$labels['severity_warning'] = 'Попередження';
$labels['severity_error'] = 'Помилка';
$labels['badge_ok'] = 'S/MIME: підпис перевірено (подробиці нижче)';
$labels['badge_ok_enc'] = 'S/MIME: розшифровано, підпис перевірено (подробиці нижче)';
$labels['badge_warning'] = 'S/MIME: перегляньте подробиці нижче';
$labels['badge_error'] = 'S/MIME: проблема — див. подробиці нижче';
$labels['badge_partial'] = 'S/MIME: захищено лише частину цього повідомлення';
$labels['badge_none'] = 'Не підписано S/MIME';
$labels['status_sig_ok'] = 'Підпис S/MIME дійсний. Сертифікат довірений. Адреса відправника збігається.';
$labels['badge_norevocation'] = 'S/MIME: підпис перевірено; відкликання не перевірялося';
$labels['status_sig_norevocation'] = 'Підпис S/MIME дійсний. Сертифікат довірений. Адреса відправника збігається. Відкликання сертифіката не перевірялося.';
$labels['status_sig_norevocation_enc'] = 'Зашифроване повідомлення. Підпис S/MIME дійсний, сертифікат довірений, адреса відправника збігається. Відкликання сертифіката не перевірялося.';
$labels['status_sig_ok_enc'] = 'Зашифроване повідомлення. Підпис S/MIME дійсний, сертифікат довірений, адреса відправника збігається.';
$labels['status_sig_untrusted'] = 'Підпис криптографічно дійсний, але неможливо підтвердити, що ланцюжок сертифікатів є довіреним.';
$labels['status_sig_untrusted_enc'] = 'Зашифроване повідомлення. Підпис криптографічно дійсний, але неможливо підтвердити, що ланцюжок сертифікатів є довіреним.';
$labels['status_sig_expired'] = 'Підпис дійсний, але термін дії сертифіката минув.';
$labels['status_sig_expired_enc'] = 'Зашифроване повідомлення. Підпис дійсний, але термін дії сертифіката минув.';
$labels['status_sig_notyet'] = 'Підпис дійсний, але сертифікат ще не дійсний.';
$labels['status_sig_notyet_enc'] = 'Зашифроване повідомлення. Підпис дійсний, але сертифікат ще не дійсний.';
$labels['status_sig_warning'] = 'Підпис криптографічно дійсний, але є попередження.';
$labels['status_sig_warning_enc'] = 'Зашифроване повідомлення. Підпис криптографічно дійсний, але є попередження.';
$labels['status_sig_invalid'] = 'Підпис S/MIME недійсний, або повідомлення було змінено.';
$labels['status_sig_invalid_enc'] = 'Зашифроване повідомлення. Підпис S/MIME недійсний, або повідомлення було змінено.';
$labels['status_sig_mismatch'] = 'Сертифікат підписувача не відповідає адресі відправника.';
$labels['status_sig_mismatch_enc'] = 'Зашифроване повідомлення. Сертифікат підписувача не відповідає адресі відправника.';
$labels['status_sig_revoked'] = 'Сертифікат підписувача відкликано.';
$labels['status_sig_revoked_enc'] = 'Зашифроване повідомлення. Сертифікат підписувача відкликано.';
$labels['status_sig_badcert'] = 'Сертифікат підписувача недійсний для підписання електронних листів.';
$labels['status_sig_badcert_enc'] = 'Зашифроване повідомлення. Сертифікат підписувача недійсний для підписання електронних листів.';
$labels['status_encrypted'] = 'Це повідомлення було зашифровано за допомогою S/MIME, і його розшифровано.';
$labels['status_decrypt_failed'] = 'Це повідомлення зашифровано за допомогою S/MIME, і його не вдалося розшифрувати.';
$labels['status_encrypted_nested'] = 'Це повідомлення містить зашифровану частину, яку не було розшифровано.';

$labels['sig_cryptovalid'] = 'Підпис криптографічно дійсний (вміст не змінено).';
$labels['sig_modified'] = 'Підпис не відповідає вмісту: повідомлення було змінено після підписання.';
$labels['sig_unsupported'] = 'Підпис використовує непідтримуваний алгоритм.';
$labels['sig_nosigner'] = 'Сертифікат підписувача не включено до повідомлення.';
$labels['sig_malformed'] = 'Структуру S/MIME пошкоджено.';
$labels['sig_notverifiable'] = 'Підписану частину не вдалося перевірити (вона вкладена в інший вміст).';
$labels['sig_toomany'] = 'Це повідомлення містить забагато підписів; цей підпис не перевірено.';
$labels['sig_multiplesigners'] = 'Повідомлення містить кілька підписів ($count); тут оцінюється лише перший.';
$labels['enc_weakcipher'] = 'Вміст зашифровано застарілим алгоритмом $cipher.';
$labels['sig_forbiddendigest'] = 'Підпис використовує небезпечний алгоритм гешування $digest і не приймається.';
$labels['sig_weakdigest'] = 'Підпис використовує застарілий алгоритм гешування $digest.';
$labels['sig_digestunverified'] = 'Не вдалося перевірити алгоритм підпису на відповідність налаштованій політиці.';
$labels['sig_partial'] = 'Підписано лише частину цього повідомлення; інші частини не захищено.';
$labels['sig_canonicalized'] = 'Символи кінця рядка в повідомленні було перетворено під час передавання (прийнятно згідно з канонічною формою S/MIME).';
$labels['chain_trusted'] = 'Сертифікат видав довірений центр сертифікації ($issuer).';
$labels['chain_untrusted'] = 'Цей сервер не довіряє видавцю ($issuer).';
$labels['chain_incomplete'] = 'Неможливо побудувати ланцюжок сертифікатів (видавець $issuer невідомий).';
$labels['chain_expiredpath'] = 'Термін дії сертифіката в ланцюжку минув.';
$labels['chain_notyetpath'] = 'Сертифікат у ланцюжку ще не дійсний.';
$labels['chain_badpurpose'] = 'Ланцюжок сертифікатів недійсний для захисту електронної пошти.';
$labels['chain_notruststore'] = 'Сховище довірених центрів сертифікації не налаштовано — ланцюжок не перевірено.';
$labels['cert_expired'] = 'Термін дії сертифіката минув $date.';
$labels['cert_expired_signedwhilevalid'] = 'Термін дії сертифіката минув $date (час підписання, заявлений підписувачем: $signed, коли сертифікат ще був дійсним).';
$labels['cert_notyetvalid'] = 'Сертифікат недійсний до $date.';
$labels['cert_badpurpose'] = 'Сертифікат не дозволяє підписувати електронні листи (використання ключа / розширене використання ключа).';
$labels['cert_smallkey'] = 'Сертифікат використовує слабкий ключ RSA ($bits біт).';
$labels['identity_match'] = 'Адреса відправника відповідає сертифікату ($email).';
$labels['identity_senderonly'] = 'Адреса From не відповідає сертифікату ($email); відповідає лише заголовок Sender.';
$labels['identity_mismatch'] = 'Сертифікат ($email) НЕ відповідає адресі відправника ($from).';
$labels['identity_noemail'] = 'Сертифікат не містить адреси електронної пошти, тому відправника неможливо підтвердити.';
$labels['identity_nofrom'] = 'Не вдалося визначити адресу відправника.';
$labels['identity_legacyemail'] = 'Адресу електронної пошти взято із застарілого поля emailAddress суб\'єкта.';
$labels['revocation_good'] = 'Статус відкликання: не відкликано (CRL перевірено).';
$labels['revocation_revoked'] = 'Статус відкликання: ВІДКЛИКАНО (дата: $date, причина: $reason).';
$labels['revocation_unknown'] = 'Статус відкликання: невідомий (не вдалося перевірити).';
$labels['revocation_notchecked'] = 'Статус відкликання: не перевірено.';
$labels['enc_decrypted'] = 'Розшифровано ($cipher).';
$labels['enc_notsigned'] = 'Повідомлення не підписано, тому відправника неможливо перевірити.';
$labels['enc_unauthenticated'] = 'Шифрування не захищає цілісність, і дійсного підпису немає — вміст міг бути змінений.';
$labels['enc_notdecrypted'] = 'Зашифровані частини всередині пересланого або змішаного вмісту не розшифровуються автоматично.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield встановлено не повністю (відсутня схема бази даних). Будь ласка, зверніться до адміністратора.';
$messages['protectionunavailable'] = 'Для цього повідомлення потрібен захист S/MIME, але MIME Shield недоступний (схема бази даних відсутня або застаріла). Повідомлення не надіслано. Будь ласка, зверніться до адміністратора.';
$messages['ratelimited'] = 'Забагато спроб. Будь ласка, зачекайте кілька хвилин і спробуйте ще раз.';
$messages['keystoreunavailable'] = 'Сховище ключів S/MIME на цьому сервері не налаштовано (відсутній головний ключ). Будь ласка, зверніться до адміністратора.';
$messages['keystorecorrupt'] = 'Не вдалося розблокувати збережений приватний ключ (помилка перевірки цілісності). Будь ласка, зверніться до адміністратора.';
$messages['internalerror'] = 'Не вдалося виконати операцію S/MIME. Повідомлення не надіслано.';
$messages['tempdirunavailable'] = 'S/MIME недоступний: неможливо використати тимчасовий каталог сервера. Повідомлення не надіслано й не оброблено. Будь ласка, попросіть адміністратора виправити тимчасовий каталог.';
$messages['dberror'] = 'Помилка бази даних.';
$messages['notfound'] = 'Елемент не знайдено.';
$messages['notloggedin'] = 'Термін дії сесії минув.';
$messages['invalidrequest'] = 'Недійсний запит.';
$messages['keyimported'] = 'Сертифікат і приватний ключ імпортовано.';
$messages['keyimportedbound'] = 'Сертифікат і приватний ключ імпортовано. Сертифікат автоматично призначено відповідному профілю.';
$messages['keyimportedboundmulti'] = 'Сертифікат і приватний ключ імпортовано. Сертифікат автоматично призначено відповідним профілям.';
$messages['keydeleted'] = 'Сертифікат і приватний ключ видалено.';
$messages['keyexists'] = 'Цей сертифікат уже імпортовано.';
$messages['certimported'] = 'Сертифікат імпортовано.';
$messages['certimporteduntrusted'] = 'Сертифікат збережено, але цей сервер не довіряє його видавцю.';
$messages['certupdated'] = 'Ланцюжок сертифікатів оновлено.';
$messages['certdeleted'] = 'Сертифікат видалено.';
$messages['certexists'] = 'Цей сертифікат уже збережено.';
$messages['certsaved'] = 'Сертифікат відправника збережено.';
$messages['bindingssaved'] = 'Призначення сертифіката профілям збережено.';
$messages['preferredsaved'] = 'Збережено.';
$messages['fingerprintchanged'] = 'УВАГА: для цієї адреси у Вас уже є інший сертифікат. Відбиток сертифіката змінився. Перш ніж зберегти новий сертифікат, переконайтеся, що він справді належить Вашому кореспондентові.';
$messages['badpassword'] = 'Неправильний пароль до файлу сертифіката.';
$messages['p12legacy'] = 'Цей файл PKCS#12 використовує застарілий алгоритм шифрування (RC2, типовий для експорту в Windows із параметром «TripleDES-SHA1»), який не підтримується. Експортуйте сертифікат повторно із шифруванням «AES256-SHA256» (майстер експорту сертифікатів Windows) або перетворіть його: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Файл не є дійсним файлом PKCS#12.';
$messages['p12nokey'] = 'Файл не містить приватного ключа.';
$messages['importnocert'] = 'Файл не містить сертифіката для приватного ключа.';
$messages['keymismatch'] = 'Сертифікат не відповідає приватному ключу.';
$messages['keyinvalid'] = 'Не вдалося прочитати приватний ключ.';
$messages['keytooweak'] = 'Приватний ключ занадто слабкий ($bits біт).';
$messages['keyunsupported'] = 'Непідтримуваний тип ключа.';
$messages['certinvalid'] = 'Не вдалося прочитати сертифікат.';
$messages['certnoemail'] = 'Сертифікат не містить адреси електронної пошти.';
$messages['certnoentity'] = 'Файл містить лише сертифікати центрів сертифікації (CA). Імпорт сертифікатів центрів сертифікації дозволено лише адміністратору.';
$messages['certnotsmime'] = 'Сертифікат непридатний для S/MIME.';
$messages['publiccontainskey'] = 'Файл містить приватний ключ. Щоб імпортувати власний сертифікат, скористайтеся розділом «Сертифікати S/MIME».';
$messages['importempty'] = 'Файл не завантажено.';
$messages['importtoolarge'] = 'Файл занадто великий.';
$messages['importtoomany'] = 'Файл містить забагато сертифікатів.';
$messages['importbadtype'] = 'Непідтримуваний тип файлу.';
$messages['toomanykeys'] = 'Досягнуто максимальної кількості сертифікатів ($max).';
$messages['toomanycerts'] = 'Досягнуто максимальної кількості сертифікатів контактів ($max).';
$messages['warn_cannotsign'] = 'Цей сертифікат не можна використовувати для підписання.';
$messages['warn_cannotencrypt'] = 'Цей сертифікат не можна використовувати для шифрування.';
$messages['warn_expired'] = 'Термін дії цього сертифіката минув. Його збережено для розшифрування старіших повідомлень, але для підписання його використовувати не можна.';
$messages['warn_notyetvalid'] = 'Цей сертифікат ще не дійсний.';
$messages['warn_noemail'] = 'Цей сертифікат не містить адреси електронної пошти, тому його не можна призначити профілю.';
$messages['savecertrefused'] = 'Сертифікат можна зберегти лише з повідомлення з дійсним підписом, що відповідає відправнику.';
// sending
$messages['signnocert'] = 'Профілю $email не призначено сертифіката S/MIME. Повідомлення не надіслано.';
$messages['signaddressmismatch'] = 'Сертифікат S/MIME не містить адреси $email. Повідомлення не надіслано.';
$messages['signcertexpired'] = 'Термін дії Вашого сертифіката S/MIME минув $date. Повідомлення не надіслано.';
$messages['signcertnotyet'] = 'Ваш сертифікат S/MIME недійсний до $date. Повідомлення не надіслано.';
$messages['signcertusage'] = 'Ваш сертифікат не можна використовувати для підписання. Повідомлення не надіслано.';
$messages['signnoidentity'] = 'Для S/MIME потрібно надсилати з одного з Ваших профілів. Повідомлення не надіслано.';
$messages['fromidentitymismatch'] = 'Адреса в полі «Від кого» (From) не відповідає вибраному профілю. Повідомлення не надіслано.';
$messages['signfailed'] = 'Підписання не вдалося. Повідомлення не надіслано.';
$messages['encryptfailed'] = 'Шифрування не вдалося. Повідомлення не надіслано.';
$messages['encryptmissingcerts'] = 'Немає дійсного сертифіката для цих отримувачів: $emails. Повідомлення НЕ надіслано.';
$messages['encryptnoself'] = 'Щоб надіслати зашифроване повідомлення лише отримувачам прихованої копії, потрібен Ваш власний сертифікат шифрування. Повідомлення не надіслано.';
$messages['norecipients'] = 'Немає отримувачів.';
$messages['toomanyrecipients'] = 'Забагато отримувачів для шифрування S/MIME (максимум $max).';
$messages['messagetoolarge'] = 'Повідомлення занадто велике для обробки S/MIME.';
$messages['draftnoselfcert'] = 'Не вдалося зберегти чернетку в зашифрованому вигляді: у Вас немає власного сертифіката шифрування для цього профілю. Вимкніть «Зашифрувати S/MIME» або імпортуйте свій сертифікат.';
$messages['signingdisabled'] = 'Адміністратор вимкнув підписання S/MIME.';
$messages['encryptiondisabled'] = 'Адміністратор вимкнув шифрування S/MIME.';
$messages['decryptedplaintext'] = 'Це повідомлення потрібно надсилати (і зберігати) в зашифрованому вигляді, оскільки в ньому є вміст зашифрованого повідомлення.';
$labels['decryptedreplywarning'] = 'У цьому повідомленні є розшифрований вміст. Саме по собі шифрування не підтверджує автентичність відправника оригінального повідомлення. Перш ніж поширювати цитований або пересланий вміст, навіть у зашифрованій відповіді, перевірте оригінальний підпис і всіх отримувачів.';
$messages['conflictotherplugin'] = 'Повідомлення вже оброблено іншим плагіном шифрування. Повідомлення не надіслано.';
$messages['bccsendfailed'] = 'Не вдалося доставити окремо зашифровану приховану копію. Повідомлення не надіслано іншим отримувачам, але приховані копії, доставлені до збою, могли вже надійти — перевірте це, перш ніж надсилати повторно.';
$messages['bccmainsendfailed'] = 'Окремо зашифровані приховані копії доставлено, але не вдалося надіслати повідомлення іншим отримувачам. Не надсилайте повідомлення отримувачам прихованої копії повторно — вони його вже отримали.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Жоден із Ваших приватних ключів не може розшифрувати це повідомлення.';
$messages['decrypt_nokeys'] = 'На цьому сервері у Вас немає приватного ключа S/MIME. Імпортуйте свій сертифікат (Налаштування > Сертифікати S/MIME).';
$messages['decrypt_failed'] = 'Розшифрування не вдалося.';
$messages['unsupportedalgorithm'] = 'Повідомлення використовує непідтримуваний (або вимкнений застарілий) алгоритм.';
$messages['unsupportedcompressed'] = 'Стиснутий вміст S/MIME не підтримується.';
$messages['malformed'] = 'Структуру S/MIME пошкоджено.';
$messages['revocationunavailable'] = 'Інформація про відкликання недоступна.';
