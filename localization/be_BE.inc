<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Belarusian localization (be_BE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Сертыфікаты S/MIME';
$labels['mykeystitle'] = 'Вашы сертыфікаты S/MIME і прыватныя ключы';
$labels['contactcerts'] = 'Кантакты S/MIME';
$labels['contactcertstitle'] = 'Публічныя сертыфікаты S/MIME вашых карэспандэнтаў';
$labels['importtitle'] = 'Імпартаваць сертыфікат';
$labels['importkey'] = 'Імпарт сертыфіката з прыватным ключом';
$labels['importcert'] = 'Імпарт публічнага сертыфіката';
$labels['importkeyintro'] = 'Запампуйце файл PKCS#12 (.p12/.pfx) або файл PEM, які змяшчае ваш сертыфікат і прыватны ключ.';
$labels['importcertintro'] = 'Запампуйце публічны сертыфікат карэспандэнта (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Файл сертыфіката';
$labels['certfile'] = 'Файл сертыфіката';
$labels['p12password'] = 'Пароль файла';
$labels['passwordnotstored'] = 'Пароль выкарыстоўваецца толькі для таго, каб адкрыць файл зараз. Ён ніколі не захоўваецца.';
$labels['maxsize'] = 'Максімальны памер файла: $size';
$labels['import'] = 'Імпартаваць';
$labels['keyprops'] = 'Падрабязнасці сертыфіката';
$labels['certprops'] = 'Падрабязнасці сертыфіката';
$labels['keystorednotice'] = 'Ваш прыватны ключ захоўваецца на серверы ў зашыфраваным выглядзе і выкарыстоўваецца толькі на серверы для падпісання і расшыфравання лістоў. Ён ніколі не перадаецца ў ваш браўзер, і яго немагчыма экспартаваць.';
$labels['exportpublic'] = 'Спампаваць публічны сертыфікат';
$labels['deletekey'] = 'Выдаліць сертыфікат і прыватны ключ';
$labels['deletecert'] = 'Выдаліць сертыфікат';
$labels['signidentities'] = 'Выкарыстоўваць для падпісання лістоў ад';
$labels['signidentitieshint'] = 'Можна абраць толькі тыя асабовыя звесткі, адрас электроннай пошты якіх ёсць у гэтым сертыфікаце.';
$labels['savebindings'] = 'Захаваць';
$labels['unsavedchanges'] = 'Змены яшчэ не захаваны.';
$labels['unsavedhint'] = 'Калі канфігурацыя правільная, націсніце «Захаваць».';
$labels['bind_notusable'] = '(сертыфікат пратэрмінаваны, яшчэ не сапраўдны або непрыдатны для падпісання)';
$labels['bind_wrongaddress'] = '(адраса няма ў сертыфікаце)';
$labels['preferredcert'] = 'Сертыфікат, які выкарыстоўваецца для шыфравання';
$labels['makepreferred'] = 'Выкарыстоўваць гэты сертыфікат';
$labels['certsforaddress'] = 'Захавана сертыфікатаў для гэтага адраса: $n';
$labels['nokeys'] = 'Сертыфікаты яшчэ не імпартаваны';
$labels['nocerts'] = 'Сертыфікаты кантактаў яшчэ не захаваны';
$labels['error'] = 'Памылка';
$labels['replacetitle'] = 'Змена сертыфіката';
$labels['replacebutton'] = 'Захаваць новы сертыфікат';
$labels['oldfingerprint'] = 'Захаваны сертыфікат (SHA-256)';
$labels['newfingerprint'] = 'Новы сертыфікат (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Прадвызначана падпісваць усе лісты з дапамогай S/MIME';
$labels['prefencryptdefault'] = 'Прадвызначана шыфраваць усе лісты з дапамогай S/MIME';

// certificate fields
$labels['subject'] = 'Суб\'ект (Subject)';
$labels['issuer'] = 'Выдавец (Issuer)';
$labels['emailaddress'] = 'Адрас электроннай пошты';
$labels['serial'] = 'Серыйны нумар';
$labels['fingerprint'] = 'Адбітак SHA-256';
$labels['validfrom'] = 'Сапраўдны з';
$labels['validuntil'] = 'Сапраўдны да';
$labels['keyusage'] = 'Выкарыстанне ключа (Key Usage)';
$labels['extkeyusage'] = 'Пашыранае выкарыстанне ключа (EKU)';
$labels['keyalgorithm'] = 'Алгарытм ключа';
$labels['signaturealg'] = 'Алгарытм подпісу';
$labels['chainstatus'] = 'Стан ланцужка';
$labels['chain'] = 'Ланцужок сертыфікатаў';
$labels['usage'] = 'Прыдатны для';
$labels['usage_sign'] = 'падпісання';
$labels['usage_encrypt'] = 'шыфравання';
$labels['trust'] = 'Давер';
$labels['source'] = 'Крыніца';
$labels['added'] = 'Дададзены';
$labels['digest'] = 'Алгарытм хэшавання';
$labels['signingtime'] = 'Час подпісу (паводле заявы падпісанта)';
$labels['notrestricted'] = 'без абмежаванняў';
$labels['legacyemailshort'] = 'састарэлы варыянт: толькі атрыбут emailAddress у полі «Суб\'ект»';
$labels['certdetails'] = 'Падрабязнасці сертыфіката';
$labels['savesendercert'] = 'Захаваць сертыфікат адпраўніка ў кантакты S/MIME';

$labels['badge_valid'] = 'сапраўдны';
$labels['badge_expired'] = 'пратэрмінаваны';
$labels['badge_notyet'] = 'яшчэ не сапраўдны';
$labels['badge_signing'] = 'падпісанне';
$labels['badge_preferred'] = 'пераважны';
$labels['trust_verified'] = 'ланцужок правераны';
$labels['trust_untrusted'] = 'недавераны выдавец';
$labels['trust_observed'] = 'заўважаны (не правераны)';
$labels['source_import'] = 'імпартаваны вамі';
$labels['source_message'] = 'захаваны з падпісанага ліста';

$labels['chainstatus_trusted'] = 'Давераны (ланцужок да наладжанага якара даверу)';
$labels['chainstatus_untrusted_root'] = 'Недавераны каранёвы сертыфікат';
$labels['chainstatus_incomplete'] = 'Няпоўны ланцужок (выдавец невядомы)';
$labels['chainstatus_expired'] = 'Тэрмін дзеяння аднаго з сертыфікатаў ланцужка скончыўся';
$labels['chainstatus_not_yet_valid'] = 'Адзін з сертыфікатаў ланцужка яшчэ не сапраўдны';
$labels['chainstatus_bad_purpose'] = 'Ланцужок несапраўдны для S/MIME';
$labels['chainstatus_no_trust_store'] = 'Сховішча давераных сертыфікатаў не наладжана';
$labels['chainwarn_untrusted_root'] = 'Сертыфікат выдадзены цэнтрам сертыфікацыі (CA), якому гэты сервер не давярае.';
$labels['chainwarn_incomplete'] = 'Выдавец гэтага сертыфіката невядомы, ланцужок немагчыма пабудаваць.';
$labels['chainwarn_expired'] = 'Тэрмін дзеяння аднаго з сертыфікатаў ланцужка скончыўся.';
$labels['chainwarn_not_yet_valid'] = 'Адзін з сертыфікатаў ланцужка яшчэ не сапраўдны.';
$labels['chainwarn_bad_purpose'] = 'Ланцужок сертыфікатаў несапраўдны для абароны электроннай пошты.';
$labels['chainwarn_no_trust_store'] = 'На гэтым серверы не наладжана сховішча сертыфікатаў давераных цэнтраў сертыфікацыі (CA); сертыфікаты немагчыма праверыць.';

// compose
$labels['smimeoptions'] = 'Параметры S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Падпісаць S/MIME';
$labels['encrypt'] = 'Зашыфраваць S/MIME';
$labels['status'] = 'Стан S/MIME';
$labels['nocertificate'] = 'няма сертыфіката для гэтых асабовых звестак';
$labels['id_nocert'] = 'няма сертыфіката для гэтых асабовых звестак';
$labels['id_mismatch'] = 'сертыфікат не змяшчае гэтага адраса';
$labels['id_expired'] = 'тэрмін дзеяння сертыфіката скончыўся $date';
$labels['id_notyet'] = 'сертыфікат не сапраўдны да $date';
$labels['id_usage'] = 'сертыфікат непрыдатны для падпісання';
$labels['expiresat'] = 'сапраўдны да $date';
$labels['certvalid'] = 'сертыфікат сапраўдны';
$labels['signingcert'] = 'Сертыфікат:';
$labels['recipientsstatus'] = 'Сертыфікаты атрымальнікаў:';
$labels['recipient_ok'] = 'сертыфікат даступны';
$labels['recipient_untrusted'] = 'сертыфікат даступны, выдавец недавераны';
$labels['recipient_missing'] = 'няма сертыфіката';
$labels['recipient_expired'] = 'тэрмін дзеяння сертыфіката скончыўся';
$labels['recipient_invalid'] = 'сертыфікат непрыдатны';
$labels['recipient_checking'] = 'праверка...';
$labels['recipient_revocationunknown'] = 'сертыфікат даступны, стан адклікання праверыць не атрымалася';
$labels['missingtitle'] = 'Адсутнічаюць сертыфікаты атрымальнікаў';
$labels['missingintro'] = 'Ліст немагчыма зашыфраваць для гэтых атрымальнікаў:';
$labels['sendwithoutencrypt'] = 'Ліст НЕ адпраўлены. Вы можаце націснуць «Скасаваць» і імпартаваць адсутныя сертыфікаты або свядома адправіць ліст без шыфравання.';
$labels['encryptlocked'] = 'Адміністратар патрабуе шыфравання: ліст можна адправіць толькі ў зашыфраваным выглядзе.';
$labels['decryptedwarning'] = 'Цытаванае або перасланае змесціва паходзіць з ЗАШЫФРАВАНАГА ліста: адпраўленне без шыфравання раскрые яго ў выглядзе адкрытага тэксту.';
$labels['sendunencrypted'] = 'Адправіць без шыфравання';
$labels['cancel'] = 'Скасаваць';
$labels['bccwarning'] = 'Іншыя атрымальнікі змогуць ідэнтыфікаваць атрымальнікаў схаванай копіі (Bcc) праз зашыфраваны ліст.';
$labels['forceencryptwarning'] = 'Зыходны ліст быў зашыфраваны. Адпраўленне без шыфравання раскрые цытаванае змесціва.';
$labels['signdisabledidentity'] = 'Абраныя асабовыя звесткі не маюць прыдатнага сертыфіката S/MIME — падпісанне выключана.';
$labels['enigmaconflict'] = 'PGP (Enigma) і S/MIME нельга выкарыстоўваць для аднаго і таго ж ліста.';
$labels['confirmdeletekey'] = 'Выдаліць гэты сертыфікат І яго прыватны ключ? Лісты, зашыфраваныя для гэтага сертыфіката (у тым ліку старыя), больш немагчыма будзе расшыфраваць. Гэта дзеянне немагчыма адмяніць.';
$labels['confirmdeletecert'] = 'Выдаліць гэты сертыфікат кантакта?';
$labels['confirmreplace'] = 'У вас ужо ёсць іншы сертыфікат для гэтага адраса. Захаваць новы сертыфікат і выкарыстоўваць яго надалей?';
$labels['fingerprintold'] = 'Захаваны сертыфікат (SHA-256):';
$labels['fingerprintnew'] = 'Новы сертыфікат (SHA-256):';
$labels['confirmuntrusted'] = 'Гэты сертыфікат НЕ выдадзены давераным цэнтрам сертыфікацыі. Перш чым захаваць сертыфікат, звярыце яго адбітак разам з адпраўніком (напрыклад, па тэлефоне): лісты на гэты адрас будуць шыфравацца для гэтага сертыфіката.';
$labels['saving'] = 'Захаванне...';
$labels['loading'] = 'Загрузка...';
$labels['importkey'] = 'Імпарт сертыфіката з прыватным ключом';
$labels['importcert'] = 'Імпарт публічнага сертыфіката';

// message view status
$labels['severity_ok'] = 'У парадку';
$labels['severity_warning'] = 'Папярэджанне';
$labels['severity_error'] = 'Памылка';
$labels['badge_ok'] = 'S/MIME: подпіс правераны (падрабязнасці ніжэй)';
$labels['badge_ok_enc'] = 'S/MIME: расшыфравана, подпіс правераны (падрабязнасці ніжэй)';
$labels['badge_warning'] = 'S/MIME: праверце падрабязнасці ніжэй';
$labels['badge_error'] = 'S/MIME: праблема — гл. падрабязнасці ніжэй';
$labels['badge_partial'] = 'S/MIME: абаронена толькі частка гэтага ліста';
$labels['badge_none'] = 'Не падпісаны з дапамогай S/MIME';
$labels['status_sig_ok'] = 'Подпіс S/MIME сапраўдны. Сертыфікат давераны. Адрас адпраўніка супадае.';
$labels['badge_norevocation'] = 'S/MIME: подпіс правераны; адкліканне не правяралася';
$labels['status_sig_norevocation'] = 'Подпіс S/MIME сапраўдны. Сертыфікат давераны. Адрас адпраўніка супадае. Адкліканне сертыфіката не правяралася.';
$labels['status_sig_norevocation_enc'] = 'Зашыфраваны ліст. Подпіс S/MIME сапраўдны, сертыфікат давераны, адрас адпраўніка супадае. Адкліканне сертыфіката не правяралася.';
$labels['status_sig_ok_enc'] = 'Зашыфраваны ліст. Подпіс S/MIME сапраўдны, сертыфікат давераны, адрас адпраўніка супадае.';
$labels['status_sig_untrusted'] = 'Подпіс крыптаграфічна сапраўдны, але немагчыма пацвердзіць, што ланцужок сертыфікатаў давераны.';
$labels['status_sig_untrusted_enc'] = 'Зашыфраваны ліст. Подпіс крыптаграфічна сапраўдны, але немагчыма пацвердзіць, што ланцужок сертыфікатаў давераны.';
$labels['status_sig_expired'] = 'Подпіс сапраўдны, але тэрмін дзеяння сертыфіката скончыўся.';
$labels['status_sig_expired_enc'] = 'Зашыфраваны ліст. Подпіс сапраўдны, але тэрмін дзеяння сертыфіката скончыўся.';
$labels['status_sig_notyet'] = 'Подпіс сапраўдны, але сертыфікат яшчэ не сапраўдны.';
$labels['status_sig_notyet_enc'] = 'Зашыфраваны ліст. Подпіс сапраўдны, але сертыфікат яшчэ не сапраўдны.';
$labels['status_sig_warning'] = 'Подпіс крыптаграфічна сапраўдны, ёсць папярэджанні.';
$labels['status_sig_warning_enc'] = 'Зашыфраваны ліст. Подпіс крыптаграфічна сапраўдны, ёсць папярэджанні.';
$labels['status_sig_invalid'] = 'Подпіс S/MIME несапраўдны, або ліст быў зменены.';
$labels['status_sig_invalid_enc'] = 'Зашыфраваны ліст. Подпіс S/MIME несапраўдны, або ліст быў зменены.';
$labels['status_sig_mismatch'] = 'Сертыфікат падпісанта не адпавядае адрасу адпраўніка.';
$labels['status_sig_mismatch_enc'] = 'Зашыфраваны ліст. Сертыфікат падпісанта не адпавядае адрасу адпраўніка.';
$labels['status_sig_revoked'] = 'Сертыфікат падпісанта адкліканы.';
$labels['status_sig_revoked_enc'] = 'Зашыфраваны ліст. Сертыфікат падпісанта адкліканы.';
$labels['status_sig_badcert'] = 'Сертыфікат падпісанта непрыдатны для падпісання лістоў.';
$labels['status_sig_badcert_enc'] = 'Зашыфраваны ліст. Сертыфікат падпісанта непрыдатны для падпісання лістоў.';
$labels['status_encrypted'] = 'Гэты ліст быў зашыфраваны з дапамогай S/MIME і быў расшыфраваны.';
$labels['status_decrypt_failed'] = 'Гэты ліст зашыфраваны з дапамогай S/MIME, і яго не атрымалася расшыфраваць.';
$labels['status_encrypted_nested'] = 'Гэты ліст змяшчае зашыфраваную частку, якая не была расшыфравана.';

$labels['sig_cryptovalid'] = 'Подпіс крыптаграфічна сапраўдны (змесціва не зменена).';
$labels['sig_modified'] = 'Подпіс не адпавядае змесціву: ліст быў зменены пасля падпісання.';
$labels['sig_unsupported'] = 'Подпіс выкарыстоўвае алгарытм, які не падтрымліваецца.';
$labels['sig_nosigner'] = 'Сертыфікат падпісанта не ўключаны ў ліст.';
$labels['sig_malformed'] = 'Структура S/MIME пашкоджана.';
$labels['sig_notverifiable'] = 'Падпісаную частку не атрымалася праверыць (яна ўкладзена ў іншае змесціва).';
$labels['sig_toomany'] = 'Гэты ліст змяшчае занадта шмат подпісаў; гэты подпіс не правяраўся.';
$labels['sig_multiplesigners'] = 'Колькасць подпісаў у лісце: $count; тут ацэньваецца толькі першы з іх.';
$labels['enc_weakcipher'] = 'Змесціва было зашыфравана састарэлым алгарытмам $cipher.';
$labels['sig_forbiddendigest'] = 'Подпіс выкарыстоўвае небяспечны алгарытм хэшавання $digest і не прымаецца.';
$labels['sig_weakdigest'] = 'Подпіс выкарыстоўвае састарэлы алгарытм хэшавання $digest.';
$labels['sig_digestunverified'] = 'Не атрымалася праверыць алгарытм подпісу на адпаведнасць наладжанай палітыцы.';
$labels['sig_partial'] = 'Падпісана толькі частка гэтага ліста; іншыя часткі не абаронены.';
$labels['sig_canonicalized'] = 'Канцы радкоў ліста былі пераўтвораны падчас перадачы (дапушчальна згодна з кананічнай формай S/MIME).';
$labels['chain_trusted'] = 'Сертыфікат выдадзены давераным цэнтрам сертыфікацыі ($issuer).';
$labels['chain_untrusted'] = 'Гэты сервер не давярае выдаўцу ($issuer).';
$labels['chain_incomplete'] = 'Ланцужок сертыфікатаў немагчыма пабудаваць (выдавец $issuer невядомы).';
$labels['chain_expiredpath'] = 'Тэрмін дзеяння аднаго з сертыфікатаў ланцужка скончыўся.';
$labels['chain_notyetpath'] = 'Адзін з сертыфікатаў ланцужка яшчэ не сапраўдны.';
$labels['chain_badpurpose'] = 'Ланцужок сертыфікатаў несапраўдны для абароны электроннай пошты.';
$labels['chain_notruststore'] = 'Сховішча сертыфікатаў давераных цэнтраў сертыфікацыі (CA) не наладжана — ланцужок не правяраўся.';
$labels['cert_expired'] = 'Тэрмін дзеяння сертыфіката скончыўся $date.';
$labels['cert_expired_signedwhilevalid'] = 'Тэрмін дзеяння сертыфіката скончыўся $date (час подпісу паводле заявы падпісанта: $signed, калі сертыфікат быў яшчэ сапраўдны).';
$labels['cert_notyetvalid'] = 'Сертыфікат не сапраўдны да $date.';
$labels['cert_badpurpose'] = 'Сертыфікат не дазваляе падпісваць лісты (выкарыстанне ключа / пашыранае выкарыстанне ключа).';
$labels['cert_smallkey'] = 'Сертыфікат выкарыстоўвае слабы ключ RSA ($bits біт).';
$labels['identity_match'] = 'Адрас адпраўніка адпавядае сертыфікату ($email).';
$labels['identity_senderonly'] = 'Адрас у загалоўку «Ад» (From) не адпавядае сертыфікату ($email); адпавядае толькі загаловак «Адпраўнік» (Sender).';
$labels['identity_mismatch'] = 'Сертыфікат ($email) НЕ адпавядае адрасу адпраўніка ($from).';
$labels['identity_noemail'] = 'Сертыфікат не змяшчае адраса электроннай пошты: адпраўніка немагчыма пацвердзіць.';
$labels['identity_nofrom'] = 'Не атрымалася вызначыць адрас адпраўніка.';
$labels['identity_legacyemail'] = 'Адрас электроннай пошты ўзяты з састарэлага атрыбута emailAddress у полі «Суб\'ект».';
$labels['revocation_good'] = 'Стан адклікання: не адкліканы (праверана па CRL).';
$labels['revocation_revoked'] = 'Стан адклікання: АДКЛІКАНЫ (дата: $date, прычына: $reason).';
$labels['revocation_unknown'] = 'Стан адклікання: невядомы (не атрымалася праверыць).';
$labels['revocation_notchecked'] = 'Стан адклікання: не правяраўся.';
$labels['enc_decrypted'] = 'Расшыфравана ($cipher).';
$labels['enc_notsigned'] = 'Ліст не падпісаны: адпраўніка немагчыма праверыць.';
$labels['enc_unauthenticated'] = 'Шыфраванне не абараняе цэласнасць, а сапраўднага подпісу няма: змесціва магло быць зменена.';
$labels['enc_notdecrypted'] = 'Зашыфраваныя часткі ўнутры перасланага або змешанага змесціва не расшыфроўваюцца аўтаматычна.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield усталяваны не цалкам (адсутнічае схема базы даных). Звярніцеся да свайго адміністратара.';
$messages['protectionunavailable'] = 'Для гэтага ліста патрабуецца абарона S/MIME, але MIME Shield недаступны (схема базы даных адсутнічае або састарэла). Ліст не адпраўлены. Звярніцеся да свайго адміністратара.';
$messages['ratelimited'] = 'Занадта шмат спроб. Пачакайце некалькі хвілін і паспрабуйце зноў.';
$messages['keystoreunavailable'] = 'Сховішча ключоў S/MIME не наладжана на гэтым серверы (адсутнічае галоўны ключ). Звярніцеся да свайго адміністратара.';
$messages['keystorecorrupt'] = 'Не атрымалася разблакаваць захаваны прыватны ключ (праверка цэласнасці не пройдзена). Звярніцеся да свайго адміністратара.';
$messages['internalerror'] = 'Не атрымалася выканаць аперацыю S/MIME. Ліст не адпраўлены.';
$messages['tempdirunavailable'] = 'S/MIME недаступны: немагчыма выкарыстаць часовы каталог сервера. Ліст не адпраўлены і не апрацаваны. Папрасіце адміністратара выправіць часовы каталог.';
$messages['dberror'] = 'Памылка базы даных.';
$messages['notfound'] = 'Элемент не знойдзены.';
$messages['notloggedin'] = 'Тэрмін дзеяння сеанса скончыўся.';
$messages['invalidrequest'] = 'Хібны запыт.';
$messages['keyimported'] = 'Сертыфікат і прыватны ключ імпартаваны.';
$messages['keyimportedbound'] = 'Сертыфікат і прыватны ключ імпартаваны. Сертыфікат аўтаматычна прызначаны адпаведным асабовым звесткам.';
$messages['keyimportedboundmulti'] = 'Сертыфікат і прыватны ключ імпартаваны. Сертыфікат аўтаматычна прызначаны ўсім адпаведным асабовым звесткам.';
$messages['keydeleted'] = 'Сертыфікат і прыватны ключ выдалены.';
$messages['keyexists'] = 'Гэты сертыфікат ужо імпартаваны.';
$messages['certimported'] = 'Сертыфікат імпартаваны.';
$messages['certimporteduntrusted'] = 'Сертыфікат захаваны, але гэты сервер не давярае яго выдаўцу.';
$messages['certupdated'] = 'Ланцужок сертыфіката абноўлены.';
$messages['certdeleted'] = 'Сертыфікат выдалены.';
$messages['certexists'] = 'Гэты сертыфікат ужо захаваны.';
$messages['certsaved'] = 'Сертыфікат адпраўніка захаваны.';
$messages['bindingssaved'] = 'Прызначэнне сертыфіката асабовым звесткам захавана.';
$messages['preferredsaved'] = 'Захавана.';
$messages['fingerprintchanged'] = 'УВАГА: у вас ужо ёсць іншы сертыфікат для гэтага адраса. Адбітак сертыфіката змяніўся. Перш чым захаваць новы сертыфікат, пераканайцеся, што ён сапраўды належыць вашаму карэспандэнту.';
$messages['badpassword'] = 'Няправільны пароль файла сертыфіката.';
$messages['p12legacy'] = 'Гэты файл PKCS#12 выкарыстоўвае састарэлы алгарытм шыфравання (RC2, тыповы для экспарту Windows «TripleDES-SHA1»), які не падтрымліваецца. Экспартуйце сертыфікат зноў з шыфраваннем «AES256-SHA256» (майстар экспарту сертыфікатаў Windows) або пераўтварыце яго: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Файл не з\'яўляецца сапраўдным файлам PKCS#12.';
$messages['p12nokey'] = 'Файл не змяшчае прыватнага ключа.';
$messages['importnocert'] = 'Файл не змяшчае сертыфіката для прыватнага ключа.';
$messages['keymismatch'] = 'Сертыфікат не адпавядае прыватнаму ключу.';
$messages['keyinvalid'] = 'Не атрымалася прачытаць прыватны ключ.';
$messages['keytooweak'] = 'Прыватны ключ занадта слабы ($bits біт).';
$messages['keyunsupported'] = 'Тып ключа не падтрымліваецца.';
$messages['certinvalid'] = 'Не атрымалася прачытаць сертыфікат.';
$messages['certnoemail'] = 'Сертыфікат не змяшчае адраса электроннай пошты.';
$messages['certnoentity'] = 'Файл змяшчае толькі сертыфікаты цэнтраў сертыфікацыі (CA). Імпартаваць сертыфікаты CA можа толькі адміністратар.';
$messages['certnotsmime'] = 'Сертыфікат непрыдатны для S/MIME.';
$messages['publiccontainskey'] = 'Файл змяшчае прыватны ключ. Каб імпартаваць уласны сертыфікат, выкарыстоўвайце раздзел «Сертыфікаты S/MIME».';
$messages['importempty'] = 'Файл не быў запампаваны.';
$messages['importtoolarge'] = 'Файл занадта вялікі.';
$messages['importtoomany'] = 'Файл змяшчае занадта шмат сертыфікатаў.';
$messages['importbadtype'] = 'Тып файла не падтрымліваецца.';
$messages['toomanykeys'] = 'Дасягнута максімальная колькасць сертыфікатаў ($max).';
$messages['toomanycerts'] = 'Дасягнута максімальная колькасць сертыфікатаў кантактаў ($max).';
$messages['warn_cannotsign'] = 'Гэты сертыфікат нельга выкарыстоўваць для падпісання.';
$messages['warn_cannotencrypt'] = 'Гэты сертыфікат нельга выкарыстоўваць для шыфравання.';
$messages['warn_expired'] = 'Тэрмін дзеяння гэтага сертыфіката скончыўся. Сертыфікат захоўваецца для расшыфравання старых лістоў, але яго нельга выкарыстоўваць для падпісання.';
$messages['warn_notyetvalid'] = 'Гэты сертыфікат яшчэ не сапраўдны.';
$messages['warn_noemail'] = 'Гэты сертыфікат не змяшчае адраса электроннай пошты, і яго нельга прызначыць асабовым звесткам.';
$messages['savecertrefused'] = 'Сертыфікат можна захаваць толькі з ліста з сапраўдным подпісам, які адпавядае адпраўніку.';
// sending
$messages['signnocert'] = 'Асабовым звесткам $email не прызначаны сертыфікат S/MIME. Ліст не адпраўлены.';
$messages['signaddressmismatch'] = 'Сертыфікат S/MIME не ахоплівае адрас $email. Ліст не адпраўлены.';
$messages['signcertexpired'] = 'Тэрмін дзеяння вашага сертыфіката S/MIME скончыўся $date. Ліст не адпраўлены.';
$messages['signcertnotyet'] = 'Ваш сертыфікат S/MIME не сапраўдны да $date. Ліст не адпраўлены.';
$messages['signcertusage'] = 'Ваш сертыфікат нельга выкарыстоўваць для падпісання. Ліст не адпраўлены.';
$messages['signnoidentity'] = 'Для S/MIME у полі «Ад» трэба абраць адрас з вашых асабовых звестак. Ліст не адпраўлены.';
$messages['fromidentitymismatch'] = 'Адрас у полі «Ад» не адпавядае абраным асабовым звесткам. Ліст не адпраўлены.';
$messages['signfailed'] = 'Не атрымалася падпісаць ліст. Ліст не адпраўлены.';
$messages['encryptfailed'] = 'Не атрымалася зашыфраваць ліст. Ліст не адпраўлены.';
$messages['encryptmissingcerts'] = 'Няма сапраўднага сертыфіката для $emails. Ліст НЕ адпраўлены.';
$messages['encryptnoself'] = 'Для зашыфраванага ліста, адрасаванага толькі атрымальнікам схаванай копіі (Bcc), патрэбны ваш уласны сертыфікат шыфравання. Ліст не адпраўлены.';
$messages['norecipients'] = 'Няма атрымальнікаў.';
$messages['toomanyrecipients'] = 'Занадта шмат атрымальнікаў для шыфравання S/MIME (максімум $max).';
$messages['messagetoolarge'] = 'Ліст занадта вялікі для апрацоўкі S/MIME.';
$messages['draftnoselfcert'] = 'Не атрымалася захаваць чарнавік у зашыфраваным выглядзе: у вас няма ўласнага сертыфіката шыфравання для гэтых асабовых звестак. Выключыце «Зашыфраваць S/MIME» або імпартуйце свой сертыфікат.';
$messages['signingdisabled'] = 'Падпісанне S/MIME выключана адміністратарам.';
$messages['encryptiondisabled'] = 'Шыфраванне S/MIME выключана адміністратарам.';
$messages['decryptedplaintext'] = 'Гэты ліст трэба адправіць (і захаваць) у зашыфраваным выглядзе, бо ў ім ёсць змесціва з зашыфраванага ліста.';
$labels['decryptedreplywarning'] = 'У гэтым лісце ёсць расшыфраванае змесціва. Само па сабе шыфраванне не пацвярджае сапраўднасці яго першапачатковага адпраўніка. Перш чым дзяліцца цытаваным або перасланым змесцівам (нават у зашыфраваным адказе), праверце зыходны подпіс і ўсіх атрымальнікаў.';
$messages['conflictotherplugin'] = 'Ліст ужо апрацаваны іншай убудовай шыфравання. Ліст не адпраўлены.';
$messages['bccsendfailed'] = 'Не атрымалася даставіць асобна зашыфраваную схаваную копію (Bcc). Ліст не адпраўлены іншым атрымальнікам, але схаваныя копіі, дастаўленыя да збою, магчыма, ужо дайшлі — праверце гэта перад паўторным адпраўленнем.';
$messages['bccmainsendfailed'] = 'Асобна зашыфраваныя схаваныя копіі (Bcc) дастаўлены, але адправіць ліст іншым атрымальнікам не атрымалася. Не адпраўляйце ліст атрымальнікам схаванай копіі паўторна — яны ўжо яго атрымалі.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ніводзін з вашых прыватных ключоў не можа расшыфраваць гэты ліст.';
$messages['decrypt_nokeys'] = 'У вас няма прыватнага ключа S/MIME на гэтым серверы. Імпартуйце свой сертыфікат (Налады > Сертыфікаты S/MIME).';
$messages['decrypt_failed'] = 'Не атрымалася расшыфраваць.';
$messages['unsupportedalgorithm'] = 'Ліст выкарыстоўвае алгарытм, які не падтрымліваецца (або выключаны састарэлы алгарытм).';
$messages['unsupportedcompressed'] = 'Сціснутае змесціва S/MIME не падтрымліваецца.';
$messages['malformed'] = 'Структура S/MIME пашкоджана.';
$messages['revocationunavailable'] = 'Звесткі пра адкліканне недаступныя.';
