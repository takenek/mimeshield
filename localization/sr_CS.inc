<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Serbian localization (sr_CS)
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
$labels['mykeystitle'] = 'Ваши S/MIME сертификати и приватни кључеви';
$labels['contactcerts'] = 'S/MIME контакти';
$labels['contactcertstitle'] = 'Јавни S/MIME сертификати ваших дописника';
$labels['importtitle'] = 'Увези сертификат';
$labels['importkey'] = 'Увези сертификат са приватним кључем';
$labels['importcert'] = 'Увези јавни сертификат';
$labels['importkeyintro'] = 'Отпремите PKCS#12 фајл (.p12/.pfx) или PEM фајл који садржи ваш сертификат и приватни кључ.';
$labels['importcertintro'] = 'Отпремите јавни сертификат дописника (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Фајл сертификата';
$labels['certfile'] = 'Фајл сертификата';
$labels['p12password'] = 'Лозинка фајла';
$labels['passwordnotstored'] = 'Лозинка се користи само да би се фајл сада отворио. Никада се не чува.';
$labels['maxsize'] = 'Максимална величина фајла: $size';
$labels['import'] = 'Увези';
$labels['keyprops'] = 'Детаљи сертификата';
$labels['certprops'] = 'Детаљи сертификата';
$labels['keystorednotice'] = 'Ваш приватни кључ се чува шифрован на серверу и користи се само на серверу за потписивање и дешифровање порука. Никада се не шаље вашем прегледачу и не може се извести.';
$labels['exportpublic'] = 'Преузми јавни сертификат';
$labels['deletekey'] = 'Обриши сертификат и приватни кључ';
$labels['deletecert'] = 'Обриши сертификат';
$labels['signidentities'] = 'Користи за потписивање порука следећих идентитета';
$labels['signidentitieshint'] = 'Могу се изабрати само идентитети чија је адреса е-поште садржана у овом сертификату.';
$labels['savebindings'] = 'Сачувај';
$labels['unsavedchanges'] = 'Измене још нису сачуване.';
$labels['unsavedhint'] = 'Ако је подешавање исправно, кликните на дугме „Сачувај“.';
$labels['bind_notusable'] = '(сертификат је истекао, још не важи или није употребљив за потписивање)';
$labels['bind_wrongaddress'] = '(адреса није у сертификату)';
$labels['preferredcert'] = 'Сертификат који се користи за шифровање';
$labels['makepreferred'] = 'Користи овај сертификат';
$labels['certsforaddress'] = 'Број сачуваних сертификата за ову адресу: $n';
$labels['nokeys'] = 'Још нема увезених сертификата';
$labels['nocerts'] = 'Још нема сачуваних сертификата контаката';
$labels['error'] = 'Грешка';
$labels['replacetitle'] = 'Промена сертификата';
$labels['replacebutton'] = 'Сачувај нови сертификат';
$labels['oldfingerprint'] = 'Сачувани сертификат (SHA-256)';
$labels['newfingerprint'] = 'Нови сертификат (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Подразумевано потписуј све поруке помоћу S/MIME';
$labels['prefencryptdefault'] = 'Подразумевано шифруј све поруке помоћу S/MIME';

// certificate fields
$labels['subject'] = 'Субјекат';
$labels['issuer'] = 'Издавалац';
$labels['emailaddress'] = 'Адреса е-поште';
$labels['serial'] = 'Серијски број';
$labels['fingerprint'] = 'SHA-256 отисак';
$labels['validfrom'] = 'Важи од';
$labels['validuntil'] = 'Важи до';
$labels['keyusage'] = 'Намена кључа';
$labels['extkeyusage'] = 'Проширена намена кључа';
$labels['keyalgorithm'] = 'Алгоритам кључа';
$labels['signaturealg'] = 'Алгоритам потписа';
$labels['chainstatus'] = 'Стање ланца';
$labels['chain'] = 'Ланац сертификата';
$labels['usage'] = 'Употребљив за';
$labels['usage_sign'] = 'потписивање';
$labels['usage_encrypt'] = 'шифровање';
$labels['trust'] = 'Поверење';
$labels['source'] = 'Извор';
$labels['added'] = 'Додат';
$labels['digest'] = 'Алгоритам сажетка';
$labels['signingtime'] = 'Време потписивања (према тврдњи потписника)';
$labels['notrestricted'] = 'без ограничења';
$labels['legacyemailshort'] = 'застарело: само emailAddress у субјекту';
$labels['certdetails'] = 'Детаљи сертификата';
$labels['savesendercert'] = 'Сачувај сертификат пошиљаоца у S/MIME контакте';

$labels['badge_valid'] = 'важећи';
$labels['badge_expired'] = 'истекао';
$labels['badge_notyet'] = 'још не важи';
$labels['badge_signing'] = 'потписивање';
$labels['badge_preferred'] = 'приоритетни';
$labels['trust_verified'] = 'ланац проверен';
$labels['trust_untrusted'] = 'непоуздан издавалац';
$labels['trust_observed'] = 'уочен (није проверен)';
$labels['source_import'] = 'ви сте га увезли';
$labels['source_message'] = 'сачуван из потписане поруке';

$labels['chainstatus_trusted'] = 'Поуздан (ланац до подешеног сидра поверења)';
$labels['chainstatus_untrusted_root'] = 'Непоуздан коренски сертификат';
$labels['chainstatus_incomplete'] = 'Ланац непотпун (издавалац непознат)';
$labels['chainstatus_expired'] = 'Неки сертификат у ланцу је истекао';
$labels['chainstatus_not_yet_valid'] = 'Неки сертификат у ланцу још не важи';
$labels['chainstatus_bad_purpose'] = 'Ланац не важи за S/MIME';
$labels['chainstatus_no_trust_store'] = 'Складиште поузданих CA сертификата није подешено';
$labels['chainwarn_untrusted_root'] = 'Сертификат је издало сертификационо тело (CA) којем овај сервер не верује.';
$labels['chainwarn_incomplete'] = 'Издавалац овог сертификата је непознат, ланац не може да се изгради.';
$labels['chainwarn_expired'] = 'Неки сертификат у ланцу је истекао.';
$labels['chainwarn_not_yet_valid'] = 'Неки сертификат у ланцу још не важи.';
$labels['chainwarn_bad_purpose'] = 'Ланац сертификата не важи за заштиту е-поште.';
$labels['chainwarn_no_trust_store'] = 'На овом серверу није подешено складиште поузданих CA сертификата; сертификати не могу да се провере.';

// compose
$labels['smimeoptions'] = 'S/MIME опције';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Потпиши (S/MIME)';
$labels['encrypt'] = 'Шифруј (S/MIME)';
$labels['status'] = 'S/MIME стање';
$labels['nocertificate'] = 'нема сертификата за овај идентитет';
$labels['id_nocert'] = 'нема сертификата за овај идентитет';
$labels['id_mismatch'] = 'сертификат не садржи ову адресу';
$labels['id_expired'] = 'сертификат је истекао $date';
$labels['id_notyet'] = 'сертификат не важи пре $date';
$labels['id_usage'] = 'сертификат није употребљив за потписивање';
$labels['expiresat'] = 'важи до $date';
$labels['certvalid'] = 'сертификат важи';
$labels['signingcert'] = 'Сертификат:';
$labels['recipientsstatus'] = 'Сертификати прималаца:';
$labels['recipient_ok'] = 'сертификат доступан';
$labels['recipient_untrusted'] = 'сертификат доступан, издавалац није поуздан';
$labels['recipient_missing'] = 'нема сертификата';
$labels['recipient_expired'] = 'сертификат је истекао';
$labels['recipient_invalid'] = 'сертификат није употребљив';
$labels['recipient_checking'] = 'проверавам...';
$labels['recipient_revocationunknown'] = 'сертификат доступан, стање опозива није могло да се провери';
$labels['missingtitle'] = 'Недостају сертификати прималаца';
$labels['missingintro'] = 'Порука не може да се шифрује за ове примаоце:';
$labels['sendwithoutencrypt'] = 'Порука НИЈЕ послата. Можете одустати и увести недостајуће сертификате или је свесно послати без шифровања.';
$labels['encryptlocked'] = 'Администратор захтева шифровање: порука може да се пошаље само шифрована.';
$labels['decryptedwarning'] = 'Цитирани или прослеђени садржај потиче из ШИФРОВАНЕ поруке: слање без шифровања открива га у виду отвореног текста.';
$labels['sendunencrypted'] = 'Пошаљи без шифровања';
$labels['cancel'] = 'Одустани';
$labels['bccwarning'] = 'Остали примаоци ће на основу шифроване поруке моћи да утврде ко су Бцц примаоци.';
$labels['forceencryptwarning'] = 'Оригинална порука је била шифрована. Слање без шифровања открива цитирани садржај.';
$labels['signdisabledidentity'] = 'Изабрани идентитет нема употребљив S/MIME сертификат – потписивање је искључено.';
$labels['enigmaconflict'] = 'PGP (Enigma) и S/MIME не могу да се користе за исту поруку.';
$labels['confirmdeletekey'] = 'Желите ли да обришете овај сертификат И његов приватни кључ? Поруке шифроване за овај сертификат (укључујући старе поруке) више неће моћи да се дешифрују. Ова радња се не може поништити.';
$labels['confirmdeletecert'] = 'Желите ли да обришете овај сертификат контакта?';
$labels['confirmreplace'] = 'За ову адресу већ имате други сертификат. Желите ли да сачувате нови сертификат и да га убудуће користите?';
$labels['fingerprintold'] = 'Сачувани сертификат (SHA-256):';
$labels['fingerprintnew'] = 'Нови сертификат (SHA-256):';
$labels['confirmuntrusted'] = 'Овај сертификат НИЈЕ издало поуздано сертификационо тело. Пре него што га сачувате, упоредите његов отисак са отиском који вам пошиљалац саопшти (нпр. телефоном): поруке које шаљете на ову адресу биће шифроване за овај сертификат.';
$labels['saving'] = 'Чувам...';
$labels['loading'] = 'Учитавам...';
$labels['importkey'] = 'Увези сертификат са приватним кључем';
$labels['importcert'] = 'Увези јавни сертификат';

// message view status
$labels['severity_ok'] = 'У реду';
$labels['severity_warning'] = 'Упозорење';
$labels['severity_error'] = 'Грешка';
$labels['badge_ok'] = 'S/MIME: потпис проверен (детаљи испод)';
$labels['badge_ok_enc'] = 'S/MIME: дешифровано, потпис проверен (детаљи испод)';
$labels['badge_warning'] = 'S/MIME: проверите детаље испод';
$labels['badge_error'] = 'S/MIME: проблем – погледајте детаље испод';
$labels['badge_partial'] = 'S/MIME: заштићен је само део ове поруке';
$labels['badge_none'] = 'Није потписано помоћу S/MIME';
$labels['status_sig_ok'] = 'S/MIME потпис је исправан. Сертификат је поуздан. Адреса пошиљаоца се поклапа.';
$labels['badge_norevocation'] = 'S/MIME: потпис проверен; опозив није проверен';
$labels['status_sig_norevocation'] = 'S/MIME потпис је исправан. Сертификат је поуздан. Адреса пошиљаоца се поклапа. Опозив сертификата није проверен.';
$labels['status_sig_norevocation_enc'] = 'Шифрована порука. S/MIME потпис је исправан, сертификат је поуздан, адреса пошиљаоца се поклапа. Опозив сертификата није проверен.';
$labels['status_sig_ok_enc'] = 'Шифрована порука. S/MIME потпис је исправан, сертификат је поуздан, адреса пошиљаоца се поклапа.';
$labels['status_sig_untrusted'] = 'Потпис је криптографски исправан, али ланац сертификата не може да се потврди као поуздан.';
$labels['status_sig_untrusted_enc'] = 'Шифрована порука. Потпис је криптографски исправан, али ланац сертификата не може да се потврди као поуздан.';
$labels['status_sig_expired'] = 'Потпис је исправан, али је сертификат истекао.';
$labels['status_sig_expired_enc'] = 'Шифрована порука. Потпис је исправан, али је сертификат истекао.';
$labels['status_sig_notyet'] = 'Потпис је исправан, али сертификат још не важи.';
$labels['status_sig_notyet_enc'] = 'Шифрована порука. Потпис је исправан, али сертификат још не важи.';
$labels['status_sig_warning'] = 'Потпис је криптографски исправан, уз упозорења.';
$labels['status_sig_warning_enc'] = 'Шифрована порука. Потпис је криптографски исправан, уз упозорења.';
$labels['status_sig_invalid'] = 'S/MIME потпис је неисправан или је порука измењена.';
$labels['status_sig_invalid_enc'] = 'Шифрована порука. S/MIME потпис је неисправан или је порука измењена.';
$labels['status_sig_mismatch'] = 'Сертификат потписника се не поклапа са адресом пошиљаоца.';
$labels['status_sig_mismatch_enc'] = 'Шифрована порука. Сертификат потписника се не поклапа са адресом пошиљаоца.';
$labels['status_sig_revoked'] = 'Сертификат потписника је опозван.';
$labels['status_sig_revoked_enc'] = 'Шифрована порука. Сертификат потписника је опозван.';
$labels['status_sig_badcert'] = 'Сертификат потписника не важи за потписе е-поште.';
$labels['status_sig_badcert_enc'] = 'Шифрована порука. Сертификат потписника не важи за потписе е-поште.';
$labels['status_encrypted'] = 'Ова порука је била шифрована помоћу S/MIME и дешифрована је.';
$labels['status_decrypt_failed'] = 'Ова порука је шифрована помоћу S/MIME и није могла да се дешифрује.';
$labels['status_encrypted_nested'] = 'Ова порука садржи шифровани део који није дешифрован.';

$labels['sig_cryptovalid'] = 'Потпис је криптографски исправан (садржај није измењен).';
$labels['sig_modified'] = 'Потпис се не поклапа са садржајем: порука је измењена након потписивања.';
$labels['sig_unsupported'] = 'Потпис користи неподржани алгоритам.';
$labels['sig_nosigner'] = 'Сертификат потписника није укључен у поруку.';
$labels['sig_malformed'] = 'S/MIME структура је оштећена.';
$labels['sig_notverifiable'] = 'Потписани део није могао да се провери (угнежђен је у други садржај).';
$labels['sig_toomany'] = 'Ова порука садржи превише потписа; овај потпис није проверен.';
$labels['sig_multiplesigners'] = 'Порука садржи више потписа (укупно: $count); овде се процењује само први.';
$labels['enc_weakcipher'] = 'Садржај је шифрован застарелим алгоритмом $cipher.';
$labels['sig_forbiddendigest'] = 'Потпис користи небезбедан алгоритам сажетка $digest и није прихваћен.';
$labels['sig_weakdigest'] = 'Потпис користи застарели алгоритам сажетка $digest.';
$labels['sig_digestunverified'] = 'Алгоритам потписа није могао да се провери у односу на подешену политику.';
$labels['sig_partial'] = 'Само део ове поруке је потписан; остали делови нису заштићени.';
$labels['sig_canonicalized'] = 'Крајеви редова поруке су претворени током преноса (прихваћено у складу са S/MIME каноничким обликом).';
$labels['chain_trusted'] = 'Сертификат је издало поуздано сертификационо тело ($issuer).';
$labels['chain_untrusted'] = 'Овај сервер не верује издаваоцу ($issuer).';
$labels['chain_incomplete'] = 'Ланац сертификата не може да се изгради (издавалац $issuer је непознат).';
$labels['chain_expiredpath'] = 'Неки сертификат у ланцу је истекао.';
$labels['chain_notyetpath'] = 'Неки сертификат у ланцу још не важи.';
$labels['chain_badpurpose'] = 'Ланац сертификата не важи за заштиту е-поште.';
$labels['chain_notruststore'] = 'Није подешено складиште поузданих CA сертификата – ланац није проверен.';
$labels['cert_expired'] = 'Сертификат је истекао $date.';
$labels['cert_expired_signedwhilevalid'] = 'Сертификат је истекао $date (време потписивања према тврдњи потписника: $signed, док је још важио).';
$labels['cert_notyetvalid'] = 'Сертификат не важи пре $date.';
$labels['cert_badpurpose'] = 'Сертификат не дозвољава потписе е-поште (намена кључа / проширена намена кључа).';
$labels['cert_smallkey'] = 'Сертификат користи слаб RSA кључ од $bits бита.';
$labels['identity_match'] = 'Адреса пошиљаоца се поклапа са сертификатом ($email).';
$labels['identity_senderonly'] = 'Адреса у пољу Од (From) се не поклапа са сертификатом ($email); поклапа се само адреса у пољу Пошиљалац (Sender).';
$labels['identity_mismatch'] = 'Сертификат ($email) се НЕ поклапа са адресом пошиљаоца ($from).';
$labels['identity_noemail'] = 'Сертификат не садржи адресу е-поште: пошиљалац не може да се потврди.';
$labels['identity_nofrom'] = 'Адреса пошиљаоца није могла да се утврди.';
$labels['identity_legacyemail'] = 'Адреса е-поште је преузета из застарелог поља emailAddress у субјекту.';
$labels['revocation_good'] = 'Стање опозива: није опозван (CRL проверен).';
$labels['revocation_revoked'] = 'Стање опозива: ОПОЗВАН (датум: $date, разлог: $reason).';
$labels['revocation_unknown'] = 'Стање опозива: непознато (није могло да се провери).';
$labels['revocation_notchecked'] = 'Стање опозива: није проверено.';
$labels['enc_decrypted'] = 'Дешифровано ($cipher).';
$labels['enc_notsigned'] = 'Порука није потписана: пошиљалац не може да се провери.';
$labels['enc_unauthenticated'] = 'Шифровање не штити интегритет и не постоји исправан потпис: садржај је можда измењен.';
$labels['enc_notdecrypted'] = 'Шифровани делови унутар прослеђеног или мешовитог садржаја се не дешифрују аутоматски.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield није потпуно инсталиран (недостаје шема базе података). Обратите се администратору.';
$messages['protectionunavailable'] = 'За ову поруку је потребна S/MIME заштита, али MIME Shield није доступан (шема базе података недостаје или је застарела). Порука није послата. Обратите се администратору.';
$messages['ratelimited'] = 'Превише покушаја. Сачекајте неколико минута и покушајте поново.';
$messages['keystoreunavailable'] = 'S/MIME складиште кључева није подешено на овом серверу (недостаје главни кључ). Обратите се администратору.';
$messages['keystorecorrupt'] = 'Сачувани приватни кључ није могао да се откључа (провера интегритета није успела). Обратите се администратору.';
$messages['internalerror'] = 'S/MIME операција није успела. Порука није послата.';
$messages['tempdirunavailable'] = 'S/MIME није доступан: привремени директоријум сервера не може да се користи. Порука није послата нити обрађена. Замолите администратора да поправи привремени директоријум.';
$messages['dberror'] = 'Грешка базе података.';
$messages['notfound'] = 'Ставка није пронађена.';
$messages['notloggedin'] = 'Сесија је истекла.';
$messages['invalidrequest'] = 'Неисправан захтев.';
$messages['keyimported'] = 'Сертификат и приватни кључ су увезени.';
$messages['keyimportedbound'] = 'Сертификат и приватни кључ су увезени. Сертификат је аутоматски додељен одговарајућем идентитету.';
$messages['keyimportedboundmulti'] = 'Сертификат и приватни кључ су увезени. Сертификат је аутоматски додељен одговарајућим идентитетима.';
$messages['keydeleted'] = 'Сертификат и приватни кључ су обрисани.';
$messages['keyexists'] = 'Овај сертификат је већ увезен.';
$messages['certimported'] = 'Сертификат је увезен.';
$messages['certimporteduntrusted'] = 'Сертификат је сачуван, али овај сервер не верује његовом издаваоцу.';
$messages['certupdated'] = 'Ланац сертификата је ажуриран.';
$messages['certdeleted'] = 'Сертификат је обрисан.';
$messages['certexists'] = 'Овај сертификат је већ сачуван.';
$messages['certsaved'] = 'Сертификат пошиљаоца је сачуван.';
$messages['bindingssaved'] = 'Додела сертификата идентитетима је сачувана.';
$messages['preferredsaved'] = 'Сачувано.';
$messages['fingerprintchanged'] = 'УПОЗОРЕЊЕ: за ову адресу већ имате други сертификат. Отисак сертификата се променио. Пре него што сачувате нови сертификат, уверите се да он заиста припада вашем дописнику.';
$messages['badpassword'] = 'Погрешна лозинка за фајл сертификата.';
$messages['p12legacy'] = 'Овај PKCS#12 фајл користи застарели алгоритам шифровања који није подржан (RC2, типичан за извоз уз опцију „TripleDES-SHA1“ у систему Windows). Поново извезите сертификат уз шифровање „AES256-SHA256“ (у чаробњаку за извоз сертификата у систему Windows) или га конвертујте: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Фајл није исправан PKCS#12 фајл.';
$messages['p12nokey'] = 'Фајл не садржи приватни кључ.';
$messages['importnocert'] = 'Фајл не садржи сертификат за приватни кључ.';
$messages['keymismatch'] = 'Сертификат се не поклапа са приватним кључем.';
$messages['keyinvalid'] = 'Приватни кључ није могао да се прочита.';
$messages['keytooweak'] = 'Приватни кључ је преслаб (дужина у битовима: $bits).';
$messages['keyunsupported'] = 'Неподржан тип кључа.';
$messages['certinvalid'] = 'Сертификат није могао да се прочита.';
$messages['certnoemail'] = 'Сертификат не садржи адресу е-поште.';
$messages['certnoentity'] = 'Фајл садржи само CA сертификате. Увоз CA сертификата је резервисан за администратора.';
$messages['certnotsmime'] = 'Сертификат није употребљив за S/MIME.';
$messages['publiccontainskey'] = 'Фајл садржи приватни кључ. За увоз сопственог сертификата користите одељак „S/MIME сертификати“.';
$messages['importempty'] = 'Ниједан фајл није отпремљен.';
$messages['importtoolarge'] = 'Фајл је превелик.';
$messages['importtoomany'] = 'Фајл садржи превише сертификата.';
$messages['importbadtype'] = 'Неподржан тип фајла.';
$messages['toomanykeys'] = 'Достигнут је највећи дозвољени број сертификата ($max).';
$messages['toomanycerts'] = 'Достигнут је највећи дозвољени број сертификата контаката ($max).';
$messages['warn_cannotsign'] = 'Овај сертификат не може да се користи за потписивање.';
$messages['warn_cannotencrypt'] = 'Овај сертификат не може да се користи за шифровање.';
$messages['warn_expired'] = 'Овај сертификат је истекао. Задржава се ради дешифровања старијих порука, али не може да се користи за потписивање.';
$messages['warn_notyetvalid'] = 'Овај сертификат још не важи.';
$messages['warn_noemail'] = 'Овај сертификат не садржи адресу е-поште и не може да се додели идентитету.';
$messages['savecertrefused'] = 'Сертификат може да се сачува само из поруке са исправним потписом који одговара пошиљаоцу.';
// sending
$messages['signnocert'] = 'Идентитету $email није додељен ниједан S/MIME сертификат. Порука није послата.';
$messages['signaddressmismatch'] = 'S/MIME сертификат не обухвата адресу $email. Порука није послата.';
$messages['signcertexpired'] = 'Ваш S/MIME сертификат је истекао $date. Порука није послата.';
$messages['signcertnotyet'] = 'Ваш S/MIME сертификат не важи пре $date. Порука није послата.';
$messages['signcertusage'] = 'Ваш сертификат не може да се користи за потписивање. Порука није послата.';
$messages['signnoidentity'] = 'S/MIME захтева слање са једног од ваших идентитета. Порука није послата.';
$messages['fromidentitymismatch'] = 'Адреса у пољу „Од“ се не поклапа са изабраним идентитетом. Порука није послата.';
$messages['signfailed'] = 'Потписивање није успело. Порука није послата.';
$messages['encryptfailed'] = 'Шифровање није успело. Порука није послата.';
$messages['encryptmissingcerts'] = 'Нема исправног сертификата за $emails. Порука НИЈЕ послата.';
$messages['encryptnoself'] = 'Шифрована порука упућена само Бцц примаоцима захтева ваш сопствени сертификат за шифровање. Порука није послата.';
$messages['norecipients'] = 'Нема прималаца.';
$messages['toomanyrecipients'] = 'Превише прималаца за S/MIME шифровање (највише $max).';
$messages['messagetoolarge'] = 'Порука је превелика за S/MIME обраду.';
$messages['draftnoselfcert'] = 'Нацрт није могао да се сачува у шифрованом облику јер за овај идентитет немате сопствени сертификат за шифровање. Искључите опцију „Шифруј (S/MIME)“ или увезите свој сертификат.';
$messages['signingdisabled'] = 'Администратор је онемогућио S/MIME потписивање.';
$messages['encryptiondisabled'] = 'Администратор је онемогућио S/MIME шифровање.';
$messages['decryptedplaintext'] = 'Ова порука укључује садржај шифроване поруке и мора да се пошаље (и сачува) у шифрованом облику.';
$labels['decryptedreplywarning'] = 'Ова порука укључује дешифровани садржај. Шифровање само по себи не потврђује идентитет првобитног пошиљаоца тог садржаја. Проверите оригинални потпис и све примаоце пре него што поделите цитирани или прослеђени садржај, чак и у шифрованом одговору.';
$messages['conflictotherplugin'] = 'Поруку је већ обрадио други прикључак за шифровање. Порука није послата.';
$messages['bccsendfailed'] = 'Достава засебно шифроване Бцц копије није успела. Порука није послата осталим примаоцима, али Бцц копије испоручене пре грешке можда су већ стигле – проверите пре поновног слања.';
$messages['bccmainsendfailed'] = 'Засебно шифроване Бцц копије су испоручене, али слање осталим примаоцима није успело. Не шаљите поруку поново Бцц примаоцима – они је већ имају.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ниједан од ваших приватних кључева не може да дешифрује ову поруку.';
$messages['decrypt_nokeys'] = 'На овом серверу немате S/MIME приватни кључ. Увезите свој сертификат (Поставке > S/MIME сертификати).';
$messages['decrypt_failed'] = 'Дешифровање није успело.';
$messages['unsupportedalgorithm'] = 'Порука користи неподржани (или онемогућени застарели) алгоритам.';
$messages['unsupportedcompressed'] = 'Компримовани S/MIME садржај није подржан.';
$messages['malformed'] = 'S/MIME структура је оштећена.';
$messages['revocationunavailable'] = 'Подаци о опозиву нису доступни.';
