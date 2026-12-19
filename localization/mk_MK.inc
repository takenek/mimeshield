<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Macedonian localization (mk_MK)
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
$labels['mykeystitle'] = 'Вашите S/MIME сертификати и приватни клучеви';
$labels['contactcerts'] = 'S/MIME контакти';
$labels['contactcertstitle'] = 'Јавни S/MIME сертификати на вашите дописници';
$labels['importtitle'] = 'Увези сертификат';
$labels['importkey'] = 'Увези сертификат со приватен клуч';
$labels['importcert'] = 'Увези јавен сертификат';
$labels['importkeyintro'] = 'Прикачете PKCS#12 датотека (.p12/.pfx) или PEM датотека што ги содржи вашиот сертификат и приватниот клуч.';
$labels['importcertintro'] = 'Прикачете го јавниот сертификат на дописник (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Датотека со сертификат';
$labels['certfile'] = 'Датотека со сертификат';
$labels['p12password'] = 'Лозинка на датотеката';
$labels['passwordnotstored'] = 'Лозинката се користи само за еднократно отворање на датотеката. Таа никогаш не се зачувува.';
$labels['maxsize'] = 'Максимална големина на датотеката: $size';
$labels['import'] = 'Увези';
$labels['keyprops'] = 'Детали за сертификатот';
$labels['certprops'] = 'Детали за сертификатот';
$labels['keystorednotice'] = 'Вашиот приватен клуч се чува енкриптиран на серверот и се користи само на серверот за потпишување и декриптирање пораки. Тој никогаш не се испраќа до вашиот прелистувач и не може да се извезе.';
$labels['exportpublic'] = 'Преземи јавен сертификат';
$labels['deletekey'] = 'Избриши сертификат и приватен клуч';
$labels['deletecert'] = 'Избриши сертификат';
$labels['signidentities'] = 'Користи за потпишување пораки од';
$labels['signidentitieshint'] = 'Може да се изберат само идентитети чија е-поштенска адреса е содржана во овој сертификат.';
$labels['savebindings'] = 'Зачувај';
$labels['unsavedchanges'] = 'Промените сѐ уште не се зачувани.';
$labels['unsavedhint'] = 'Ако конфигурацијата е точна, кликнете на „Зачувај“.';
$labels['bind_notusable'] = '(сертификатот е истечен, сѐ уште не важи или не може да се користи за потпишување)';
$labels['bind_wrongaddress'] = '(адресата не е во сертификатот)';
$labels['preferredcert'] = 'Сертификат што се користи за енкрипција';
$labels['makepreferred'] = 'Користи го овој сертификат';
$labels['certsforaddress'] = 'Зачувани сертификати за оваа адреса: $n';
$labels['nokeys'] = 'Сѐ уште нема увезени сертификати';
$labels['nocerts'] = 'Сѐ уште нема зачувани сертификати на контакти';
$labels['error'] = 'Грешка';
$labels['replacetitle'] = 'Промена на сертификат';
$labels['replacebutton'] = 'Зачувај го новиот сертификат';
$labels['oldfingerprint'] = 'Зачуван сертификат (SHA-256)';
$labels['newfingerprint'] = 'Нов сертификат (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Стандардно потпишувај ги сите пораки со S/MIME';
$labels['prefencryptdefault'] = 'Стандардно енкриптирај ги сите пораки со S/MIME';

// certificate fields
$labels['subject'] = 'Субјект';
$labels['issuer'] = 'Издавач';
$labels['emailaddress'] = 'Е-поштенска адреса';
$labels['serial'] = 'Сериски број';
$labels['fingerprint'] = 'Отпечаток SHA-256';
$labels['validfrom'] = 'Важи од';
$labels['validuntil'] = 'Важи до';
$labels['keyusage'] = 'Употреба на клучот';
$labels['extkeyusage'] = 'Проширена употреба на клучот';
$labels['keyalgorithm'] = 'Алгоритам на клучот';
$labels['signaturealg'] = 'Алгоритам на потписот';
$labels['chainstatus'] = 'Статус на синџирот';
$labels['chain'] = 'Синџир на сертификати';
$labels['usage'] = 'Може да се користи за';
$labels['usage_sign'] = 'потпишување';
$labels['usage_encrypt'] = 'енкрипција';
$labels['trust'] = 'Доверба';
$labels['source'] = 'Извор';
$labels['added'] = 'Додаден';
$labels['digest'] = 'Алгоритам за хеширање';
$labels['signingtime'] = 'Време на потпишување (како што тврди потпишувачот)';
$labels['notrestricted'] = 'без ограничување';
$labels['legacyemailshort'] = 'застарено: само emailAddress во субјектот';
$labels['certdetails'] = 'Детали за сертификатот';
$labels['savesendercert'] = 'Зачувај го сертификатот на праќачот во S/MIME контакти';

$labels['badge_valid'] = 'важечки';
$labels['badge_expired'] = 'истечен';
$labels['badge_notyet'] = 'сѐ уште не важи';
$labels['badge_signing'] = 'потпишување';
$labels['badge_preferred'] = 'претпочитан';
$labels['trust_verified'] = 'синџирот е потврден';
$labels['trust_untrusted'] = 'недоверлив издавач';
$labels['trust_observed'] = 'забележан (непотврден)';
$labels['source_import'] = 'увезен од вас';
$labels['source_message'] = 'зачуван од потпишана порака';

$labels['chainstatus_trusted'] = 'Доверлив (синџир до конфигурирано сидро на доверба)';
$labels['chainstatus_untrusted_root'] = 'Недоверлив коренски сертификат';
$labels['chainstatus_incomplete'] = 'Нецелосен синџир (непознат издавач)';
$labels['chainstatus_expired'] = 'Сертификат во синџирот е истечен';
$labels['chainstatus_not_yet_valid'] = 'Сертификат во синџирот сѐ уште не важи';
$labels['chainstatus_bad_purpose'] = 'Синџирот не важи за S/MIME';
$labels['chainstatus_no_trust_store'] = 'Не е конфигурирано складиште на доверба';
$labels['chainwarn_untrusted_root'] = 'Сертификатот е издаден од сертификациско тело на кое овој сервер не му верува.';
$labels['chainwarn_incomplete'] = 'Издавачот на овој сертификат е непознат, синџирот не може да се изгради.';
$labels['chainwarn_expired'] = 'Сертификат во синџирот е истечен.';
$labels['chainwarn_not_yet_valid'] = 'Сертификат во синџирот сѐ уште не важи.';
$labels['chainwarn_bad_purpose'] = 'Синџирот на сертификати не важи за заштита на е-пошта.';
$labels['chainwarn_no_trust_store'] = 'На овој сервер не е конфигурирано складиште на доверба за сертификациски тела; сертификатите не можат да се потврдат.';

// compose
$labels['smimeoptions'] = 'S/MIME опции';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Потпиши со S/MIME';
$labels['encrypt'] = 'Енкриптирај со S/MIME';
$labels['status'] = 'S/MIME статус';
$labels['nocertificate'] = 'нема сертификат за овој идентитет';
$labels['id_nocert'] = 'нема сертификат за овој идентитет';
$labels['id_mismatch'] = 'сертификатот не ја содржи оваа адреса';
$labels['id_expired'] = 'сертификатот истекол на $date';
$labels['id_notyet'] = 'сертификатот не важи пред $date';
$labels['id_usage'] = 'сертификатот не може да се користи за потпишување';
$labels['expiresat'] = 'важи до $date';
$labels['certvalid'] = 'сертификатот е важечки';
$labels['signingcert'] = 'Сертификат:';
$labels['recipientsstatus'] = 'Сертификати на примачите:';
$labels['recipient_ok'] = 'сертификатот е достапен';
$labels['recipient_untrusted'] = 'сертификатот е достапен, издавачот не е доверлив';
$labels['recipient_missing'] = 'нема сертификат';
$labels['recipient_expired'] = 'сертификатот е истечен';
$labels['recipient_invalid'] = 'сертификатот не може да се користи';
$labels['recipient_checking'] = 'се проверува...';
$labels['recipient_revocationunknown'] = 'сертификатот е достапен, статусот на отповикување не можеше да се провери';
$labels['missingtitle'] = 'Недостасуваат сертификати на примачи';
$labels['missingintro'] = 'Пораката не може да се енкриптира за овие примачи:';
$labels['sendwithoutencrypt'] = 'Пораката НЕ е испратена. Можете да откажете и да ги увезете сертификатите што недостасуваат или изречно да ја испратите без енкрипција.';
$labels['encryptlocked'] = 'Енкрипцијата е задолжителна според администраторот: пораката може да се испрати само енкриптирана.';
$labels['decryptedwarning'] = 'Цитираната или препратената содржина потекнува од ЕНКРИПТИРАНА порака: ако ја испратите без енкрипција, таа ќе биде откриена како обичен текст.';
$labels['sendunencrypted'] = 'Испрати без енкрипција';
$labels['cancel'] = 'Откажи';
$labels['bccwarning'] = 'Примачите во Bcc ќе можат да бидат идентификувани од другите примачи преку енкриптираната порака.';
$labels['forceencryptwarning'] = 'Оригиналната порака беше енкриптирана. Испраќањето без енкрипција ја открива цитираната содржина.';
$labels['signdisabledidentity'] = 'Избраниот идентитет нема употреблив S/MIME сертификат – потпишувањето е исклучено.';
$labels['enigmaconflict'] = 'PGP (Enigma) и S/MIME не може да се користат за истата порака.';
$labels['confirmdeletekey'] = 'Да се избришат овој сертификат И неговиот приватен клуч? Пораките енкриптирани за овој сертификат (вклучително и старите пораки) повеќе нема да можат да се декриптираат. Ова дејство не може да се поништи.';
$labels['confirmdeletecert'] = 'Да се избрише овој сертификат на контакт?';
$labels['confirmreplace'] = 'Веќе имате друг сертификат за оваа адреса. Да се зачува новиот сертификат и да се користи отсега?';
$labels['fingerprintold'] = 'Зачуван сертификат (SHA-256):';
$labels['fingerprintnew'] = 'Нов сертификат (SHA-256):';
$labels['confirmuntrusted'] = 'Овој сертификат НЕ е издаден од доверливо сертификациско тело. Пред да го зачувате, споредете го неговиот отпечаток со оној што ќе ви го соопшти праќачот (на пр. по телефон): пораките до оваа адреса ќе бидат енкриптирани за овој сертификат.';
$labels['saving'] = 'Се зачувува...';
$labels['loading'] = 'Се вчитува...';
$labels['importkey'] = 'Увези сертификат со приватен клуч';
$labels['importcert'] = 'Увези јавен сертификат';

// message view status
$labels['severity_ok'] = 'Во ред';
$labels['severity_warning'] = 'Предупредување';
$labels['severity_error'] = 'Грешка';
$labels['badge_ok'] = 'S/MIME: потписот е потврден (детали подолу)';
$labels['badge_ok_enc'] = 'S/MIME: декриптирана, потписот е потврден (детали подолу)';
$labels['badge_warning'] = 'S/MIME: проверете ги деталите подолу';
$labels['badge_error'] = 'S/MIME: проблем – видете ги деталите подолу';
$labels['badge_partial'] = 'S/MIME: заштитен е само дел од оваа порака';
$labels['badge_none'] = 'Не е потпишана со S/MIME';
$labels['status_sig_ok'] = 'S/MIME потписот е валиден. Сертификатот е доверлив. Адресата на праќачот се совпаѓа.';
$labels['badge_norevocation'] = 'S/MIME: потписот е потврден; отповикувањето не е проверено';
$labels['status_sig_norevocation'] = 'S/MIME потписот е валиден. Сертификатот е доверлив. Адресата на праќачот се совпаѓа. Отповикувањето на сертификатот не беше проверено.';
$labels['status_sig_norevocation_enc'] = 'Енкриптирана порака. S/MIME потписот е валиден, сертификатот е доверлив, адресата на праќачот се совпаѓа. Отповикувањето на сертификатот не беше проверено.';
$labels['status_sig_ok_enc'] = 'Енкриптирана порака. S/MIME потписот е валиден, сертификатот е доверлив, адресата на праќачот се совпаѓа.';
$labels['status_sig_untrusted'] = 'Потписот е криптографски валиден, но не може да се потврди дека синџирот на сертификати е доверлив.';
$labels['status_sig_untrusted_enc'] = 'Енкриптирана порака. Потписот е криптографски валиден, но не може да се потврди дека синџирот на сертификати е доверлив.';
$labels['status_sig_expired'] = 'Потписот е валиден, но сертификатот е истечен.';
$labels['status_sig_expired_enc'] = 'Енкриптирана порака. Потписот е валиден, но сертификатот е истечен.';
$labels['status_sig_notyet'] = 'Потписот е валиден, но сертификатот сѐ уште не важи.';
$labels['status_sig_notyet_enc'] = 'Енкриптирана порака. Потписот е валиден, но сертификатот сѐ уште не важи.';
$labels['status_sig_warning'] = 'Потписот е криптографски валиден, со предупредувања.';
$labels['status_sig_warning_enc'] = 'Енкриптирана порака. Потписот е криптографски валиден, со предупредувања.';
$labels['status_sig_invalid'] = 'S/MIME потписот е невалиден или пораката е изменета.';
$labels['status_sig_invalid_enc'] = 'Енкриптирана порака. S/MIME потписот е невалиден или пораката е изменета.';
$labels['status_sig_mismatch'] = 'Сертификатот за потпишување не се совпаѓа со адресата на праќачот.';
$labels['status_sig_mismatch_enc'] = 'Енкриптирана порака. Сертификатот за потпишување не се совпаѓа со адресата на праќачот.';
$labels['status_sig_revoked'] = 'Сертификатот за потпишување е отповикан.';
$labels['status_sig_revoked_enc'] = 'Енкриптирана порака. Сертификатот за потпишување е отповикан.';
$labels['status_sig_badcert'] = 'Сертификатот за потпишување не важи за потписи на е-пошта.';
$labels['status_sig_badcert_enc'] = 'Енкриптирана порака. Сертификатот за потпишување не важи за потписи на е-пошта.';
$labels['status_encrypted'] = 'Оваа порака беше енкриптирана со S/MIME и е декриптирана.';
$labels['status_decrypt_failed'] = 'Оваа порака е енкриптирана со S/MIME и не можеше да се декриптира.';
$labels['status_encrypted_nested'] = 'Оваа порака содржи енкриптиран дел што не беше декриптиран.';

$labels['sig_cryptovalid'] = 'Потписот е криптографски валиден (содржината е непроменета).';
$labels['sig_modified'] = 'Потписот не одговара на содржината: пораката е изменета по потпишувањето.';
$labels['sig_unsupported'] = 'Потписот користи неподдржан алгоритам.';
$labels['sig_nosigner'] = 'Сертификатот на потпишувачот не е вклучен во пораката.';
$labels['sig_malformed'] = 'S/MIME структурата е оштетена.';
$labels['sig_notverifiable'] = 'Потпишаниот дел не можеше да се потврди (вгнезден е во друга содржина).';
$labels['sig_toomany'] = 'Оваа порака содржи премногу потписи; овој потпис не беше потврден.';
$labels['sig_multiplesigners'] = 'Пораката носи повеќе потписи ($count); тука се оценува само првиот.';
$labels['enc_weakcipher'] = 'Алгоритамот $cipher со кој е енкриптирана содржината е застарен.';
$labels['sig_forbiddendigest'] = 'Потписот го користи небезбедниот алгоритам за хеширање $digest и не се прифаќа.';
$labels['sig_weakdigest'] = 'Потписот го користи застарениот алгоритам за хеширање $digest.';
$labels['sig_digestunverified'] = 'Алгоритамот на потписот не можеше да се провери според конфигурираната политика.';
$labels['sig_partial'] = 'Потпишан е само дел од оваа порака; другите делови не се заштитени.';
$labels['sig_canonicalized'] = 'Завршетоците на редовите во пораката беа конвертирани при пренос (прифатено според каноничната форма на S/MIME).';
$labels['chain_trusted'] = 'Сертификатот е издаден од доверливо сертификациско тело ($issuer).';
$labels['chain_untrusted'] = 'Издавачот ($issuer) не е доверлив за овој сервер.';
$labels['chain_incomplete'] = 'Синџирот на сертификати не може да се изгради (издавачот $issuer е непознат).';
$labels['chain_expiredpath'] = 'Сертификат во синџирот е истечен.';
$labels['chain_notyetpath'] = 'Сертификат во синџирот сѐ уште не важи.';
$labels['chain_badpurpose'] = 'Синџирот на сертификати не важи за заштита на е-пошта.';
$labels['chain_notruststore'] = 'Не е конфигурирано складиште на доверба за сертификациски тела – синџирот не беше проверен.';
$labels['cert_expired'] = 'Сертификатот истекол на $date.';
$labels['cert_expired_signedwhilevalid'] = 'Сертификатот истекол на $date (време на потпишување според тврдењето на потпишувачот: $signed, додека сертификатот уште важел).';
$labels['cert_notyetvalid'] = 'Сертификатот не важи пред $date.';
$labels['cert_badpurpose'] = 'Сертификатот не дозволува потписи на е-пошта (употреба на клучот / проширена употреба на клучот).';
$labels['cert_smallkey'] = 'Сертификатот користи слаб $bits-битен RSA клуч.';
$labels['identity_match'] = 'Адресата на праќачот се совпаѓа со сертификатот ($email).';
$labels['identity_senderonly'] = 'Адресата „From“ не се совпаѓа со сертификатот ($email); се совпаѓа само заглавието „Sender“.';
$labels['identity_mismatch'] = 'Сертификатот ($email) НЕ се совпаѓа со адресата на праќачот ($from).';
$labels['identity_noemail'] = 'Сертификатот не содржи е-поштенска адреса: праќачот не може да се потврди.';
$labels['identity_nofrom'] = 'Адресата на праќачот не можеше да се утврди.';
$labels['identity_legacyemail'] = 'Е-поштенската адреса е преземена од застареното поле emailAddress во субјектот.';
$labels['revocation_good'] = 'Статус на отповикување: не е отповикан (CRL е проверен).';
$labels['revocation_revoked'] = 'Статус на отповикување: ОТПОВИКАН на $date ($reason).';
$labels['revocation_unknown'] = 'Статус на отповикување: непознат (не можеше да се провери).';
$labels['revocation_notchecked'] = 'Статус на отповикување: не е проверен.';
$labels['enc_decrypted'] = 'Декриптирано ($cipher).';
$labels['enc_notsigned'] = 'Пораката не е потпишана: праќачот не може да се потврди.';
$labels['enc_unauthenticated'] = 'Енкрипцијата не го штити интегритетот и нема валиден потпис: содржината можеби е изменета.';
$labels['enc_notdecrypted'] = 'Енкриптираните делови во препратена или мешана содржина не се декриптираат автоматски.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield не е целосно инсталиран (недостасува шемата на базата на податоци). Ве молиме, контактирајте го вашиот администратор.';
$messages['protectionunavailable'] = 'За оваа порака е потребна S/MIME заштита, но MIME Shield не е достапен (шемата на базата на податоци недостасува или е застарена). Пораката не беше испратена. Ве молиме, контактирајте го вашиот администратор.';
$messages['ratelimited'] = 'Премногу обиди. Ве молиме, почекајте неколку минути и обидете се повторно.';
$messages['keystoreunavailable'] = 'Складиштето на S/MIME клучеви не е конфигурирано на овој сервер (недостасува главниот клуч). Ве молиме, контактирајте го вашиот администратор.';
$messages['keystorecorrupt'] = 'Зачуван приватен клуч не можеше да се отклучи (проверката на интегритетот не успеа). Ве молиме, контактирајте го вашиот администратор.';
$messages['internalerror'] = 'S/MIME операцијата не успеа. Пораката не беше испратена.';
$messages['tempdirunavailable'] = 'S/MIME не е достапен: привремениот директориум на серверот не може да се користи. Пораката не беше испратена ниту обработена. Ве молиме, побарајте од вашиот администратор да го поправи привремениот директориум.';
$messages['dberror'] = 'Грешка во базата на податоци.';
$messages['notfound'] = 'Ставката не е пронајдена.';
$messages['notloggedin'] = 'Сесијата истече.';
$messages['invalidrequest'] = 'Невалидно барање.';
$messages['keyimported'] = 'Сертификатот и приватниот клуч се увезени.';
$messages['keyimportedbound'] = 'Сертификатот и приватниот клуч се увезени. Сертификатот автоматски му е доделен на соодветниот идентитет.';
$messages['keyimportedboundmulti'] = 'Сертификатот и приватниот клуч се увезени. Сертификатот автоматски им е доделен на соодветните идентитети.';
$messages['keydeleted'] = 'Сертификатот и приватниот клуч се избришани.';
$messages['keyexists'] = 'Овој сертификат е веќе увезен.';
$messages['certimported'] = 'Сертификатот е увезен.';
$messages['certimporteduntrusted'] = 'Сертификатот е зачуван, но неговиот издавач не е доверлив за овој сервер.';
$messages['certupdated'] = 'Синџирот на сертификати е ажуриран.';
$messages['certdeleted'] = 'Сертификатот е избришан.';
$messages['certexists'] = 'Овој сертификат е веќе зачуван.';
$messages['certsaved'] = 'Сертификатот на праќачот е зачуван.';
$messages['bindingssaved'] = 'Доделувањето на сертификатот на идентитетите е зачувано.';
$messages['preferredsaved'] = 'Зачувано.';
$messages['fingerprintchanged'] = 'ПРЕДУПРЕДУВАЊЕ: веќе имате друг сертификат за оваа адреса. Отпечатокот на сертификатот е променет. Пред да го зачувате, уверете се дека новиот сертификат навистина му припаѓа на вашиот дописник.';
$messages['badpassword'] = 'Погрешна лозинка за датотеката со сертификат.';
$messages['p12legacy'] = 'Оваа PKCS#12 датотека користи застарен алгоритам за енкрипција (RC2, типичен за извозот „TripleDES-SHA1“ во Windows) што не е поддржан. Извезете го сертификатот повторно со енкрипција „AES256-SHA256“ (волшебник за извоз на сертификати во Windows) или конвертирајте го: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Датотеката не е валидна PKCS#12 датотека.';
$messages['p12nokey'] = 'Датотеката не содржи приватен клуч.';
$messages['importnocert'] = 'Датотеката не содржи сертификат за приватниот клуч.';
$messages['keymismatch'] = 'Сертификатот не одговара на приватниот клуч.';
$messages['keyinvalid'] = 'Приватниот клуч не можеше да се прочита.';
$messages['keytooweak'] = 'Приватниот клуч е преслаб ($bits-битен).';
$messages['keyunsupported'] = 'Неподдржан тип на клуч.';
$messages['certinvalid'] = 'Сертификатот не можеше да се прочита.';
$messages['certnoemail'] = 'Сертификатот не содржи е-поштенска адреса.';
$messages['certnoentity'] = 'Датотеката содржи само сертификати на сертификациски тела. Само администраторот може да увезува такви сертификати.';
$messages['certnotsmime'] = 'Сертификатот не може да се користи за S/MIME.';
$messages['publiccontainskey'] = 'Датотеката содржи приватен клуч. Користете „S/MIME сертификати“ за да го увезете вашиот сопствен сертификат.';
$messages['importempty'] = 'Не е прикачена датотека.';
$messages['importtoolarge'] = 'Датотеката е преголема.';
$messages['importtoomany'] = 'Датотеката содржи премногу сертификати.';
$messages['importbadtype'] = 'Неподдржан тип на датотека.';
$messages['toomanykeys'] = 'Достигнат е максималниот број сертификати ($max).';
$messages['toomanycerts'] = 'Достигнат е максималниот број сертификати на контакти ($max).';
$messages['warn_cannotsign'] = 'Овој сертификат не може да се користи за потпишување.';
$messages['warn_cannotencrypt'] = 'Овој сертификат не може да се користи за енкрипција.';
$messages['warn_expired'] = 'Овој сертификат е истечен. Се чува за декриптирање на постари пораки, но не може да се користи за потпишување.';
$messages['warn_notyetvalid'] = 'Овој сертификат сѐ уште не важи.';
$messages['warn_noemail'] = 'Овој сертификат не содржи е-поштенска адреса и не може да се додели на идентитет.';
$messages['savecertrefused'] = 'Сертификатот може да се зачува само од порака со валиден потпис што се совпаѓа со праќачот.';
// sending
$messages['signnocert'] = 'На идентитетот $email не му е доделен S/MIME сертификат. Пораката не беше испратена.';
$messages['signaddressmismatch'] = 'S/MIME сертификатот не ја опфаќа адресата $email. Пораката не беше испратена.';
$messages['signcertexpired'] = 'Вашиот S/MIME сертификат истекол на $date. Пораката не беше испратена.';
$messages['signcertnotyet'] = 'Вашиот S/MIME сертификат не важи пред $date. Пораката не беше испратена.';
$messages['signcertusage'] = 'Вашиот сертификат не може да се користи за потпишување. Пораката не беше испратена.';
$messages['signnoidentity'] = 'S/MIME бара испраќање од еден од вашите идентитети. Пораката не беше испратена.';
$messages['fromidentitymismatch'] = 'Адресата во полето „Од“ (From) не се совпаѓа со избраниот идентитет. Пораката не беше испратена.';
$messages['signfailed'] = 'Потпишувањето не успеа. Пораката не беше испратена.';
$messages['encryptfailed'] = 'Енкрипцијата не успеа. Пораката не беше испратена.';
$messages['encryptmissingcerts'] = 'Нема валиден сертификат за: $emails. Пораката НЕ беше испратена.';
$messages['encryptnoself'] = 'За енкриптирана порака само до примачи во Bcc потребен е ваш сопствен сертификат за енкрипција. Пораката не беше испратена.';
$messages['norecipients'] = 'Нема примачи.';
$messages['toomanyrecipients'] = 'Премногу примачи за S/MIME енкрипција (максимум $max).';
$messages['messagetoolarge'] = 'Пораката е преголема за S/MIME обработка.';
$messages['draftnoselfcert'] = 'Нацрт-пораката не можеше да се зачува енкриптирана: немате сопствен сертификат за енкрипција за овој идентитет. Исклучете „Енкриптирај со S/MIME“ или увезете го вашиот сертификат.';
$messages['signingdisabled'] = 'S/MIME потпишувањето е оневозможено од администраторот.';
$messages['encryptiondisabled'] = 'S/MIME енкрипцијата е оневозможена од администраторот.';
$messages['decryptedplaintext'] = 'Оваа порака вклучува содржина од енкриптирана порака и мора да се испрати (и зачува) енкриптирана.';
$labels['decryptedreplywarning'] = 'Оваа порака вклучува декриптирана содржина. Самата енкрипција не го автентицира нејзиниот оригинален праќач. Пред да споделите цитирана или препратена содржина, проверете ги оригиналниот потпис и сите примачи, дури и во енкриптиран одговор.';
$messages['conflictotherplugin'] = 'Пораката веќе е обработена од друг приклучок за енкрипција. Пораката не беше испратена.';
$messages['bccsendfailed'] = 'Испораката на посебно енкриптирана копија за Bcc не успеа. Пораката не беше испратена до другите примачи, но копиите за Bcc испорачани пред грешката можеби веќе пристигнале – проверете пред повторно да ја испратите пораката.';
$messages['bccmainsendfailed'] = 'Посебно енкриптираните копии за Bcc се испорачани, но испраќањето до другите примачи не успеа. Не ја испраќајте пораката повторно до примачите во Bcc – тие веќе ја имаат.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ниту еден од вашите приватни клучеви не може да ја декриптира оваа порака.';
$messages['decrypt_nokeys'] = 'Немате S/MIME приватен клуч на овој сервер. Увезете го вашиот сертификат (Нагодувања > S/MIME сертификати).';
$messages['decrypt_failed'] = 'Декриптирањето не успеа.';
$messages['unsupportedalgorithm'] = 'Пораката користи неподдржан (или оневозможен застарен) алгоритам.';
$messages['unsupportedcompressed'] = 'Компресирана S/MIME содржина не е поддржана.';
$messages['malformed'] = 'S/MIME структурата е оштетена.';
$messages['revocationunavailable'] = 'Информациите за отповикување не се достапни.';
