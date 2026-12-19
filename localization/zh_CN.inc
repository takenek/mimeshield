<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Chinese (Simplified) localization (zh_CN)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME 证书';
$labels['mykeystitle'] = '您的 S/MIME 证书和私钥';
$labels['contactcerts'] = 'S/MIME 联系人';
$labels['contactcertstitle'] = '您的通信对象的 S/MIME 公钥证书';
$labels['importtitle'] = '导入证书';
$labels['importkey'] = '导入带私钥的证书';
$labels['importcert'] = '导入公钥证书';
$labels['importkeyintro'] = '上传包含您的证书和私钥的 PKCS#12 文件（.p12/.pfx）或 PEM 文件。';
$labels['importcertintro'] = '上传通信对象的公钥证书（.cer, .crt, .pem, .der, .p7b）。';
$labels['keyfile'] = '证书文件';
$labels['certfile'] = '证书文件';
$labels['p12password'] = '文件密码';
$labels['passwordnotstored'] = '该密码仅用于此次打开文件，绝不会被存储。';
$labels['maxsize'] = '最大文件大小：$size';
$labels['import'] = '导入';
$labels['keyprops'] = '证书详细信息';
$labels['certprops'] = '证书详细信息';
$labels['keystorednotice'] = '您的私钥以加密形式存储在服务器上，并且仅在服务器上用于签名和解密邮件。私钥绝不会发送到您的浏览器，也无法导出。';
$labels['exportpublic'] = '下载公钥证书';
$labels['deletekey'] = '删除证书和私钥';
$labels['deletecert'] = '删除证书';
$labels['signidentities'] = '以下列身份发送邮件时使用此证书签名';
$labels['signidentitieshint'] = '只能选择电子邮件地址包含在此证书中的身份。';
$labels['savebindings'] = '保存';
$labels['unsavedchanges'] = '更改尚未保存。';
$labels['unsavedhint'] = '如果配置正确，请点击“保存”。';
$labels['bind_notusable'] = '（证书已过期、尚未生效或不可用于签名）';
$labels['bind_wrongaddress'] = '（地址不在证书中）';
$labels['preferredcert'] = '用于加密的证书';
$labels['makepreferred'] = '使用此证书';
$labels['certsforaddress'] = '此地址已存储 $n 个证书';
$labels['nokeys'] = '尚未导入任何证书';
$labels['nocerts'] = '尚未存储任何联系人证书';
$labels['error'] = '错误';
$labels['replacetitle'] = '证书变更';
$labels['replacebutton'] = '存储新证书';
$labels['oldfingerprint'] = '已存储的证书（SHA-256）';
$labels['newfingerprint'] = '新证书（SHA-256）';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = '默认使用 S/MIME 签名所有邮件';
$labels['prefencryptdefault'] = '默认使用 S/MIME 加密所有邮件';

// certificate fields
$labels['subject'] = '主体';
$labels['issuer'] = '颁发者';
$labels['emailaddress'] = '电子邮件地址';
$labels['serial'] = '序列号';
$labels['fingerprint'] = 'SHA-256 指纹';
$labels['validfrom'] = '有效期自';
$labels['validuntil'] = '有效期至';
$labels['keyusage'] = '密钥用法';
$labels['extkeyusage'] = '扩展密钥用法';
$labels['keyalgorithm'] = '密钥算法';
$labels['signaturealg'] = '签名算法';
$labels['chainstatus'] = '证书链状态';
$labels['chain'] = '证书链';
$labels['usage'] = '可用于';
$labels['usage_sign'] = '签名';
$labels['usage_encrypt'] = '加密';
$labels['trust'] = '信任';
$labels['source'] = '来源';
$labels['added'] = '添加时间';
$labels['digest'] = '摘要算法';
$labels['signingtime'] = '签名时间（由签名者声称）';
$labels['notrestricted'] = '不受限制';
$labels['legacyemailshort'] = '旧式：仅主体中的 emailAddress 字段';
$labels['certdetails'] = '证书详细信息';
$labels['savesendercert'] = '将发件人证书保存到 S/MIME 联系人';

$labels['badge_valid'] = '有效';
$labels['badge_expired'] = '已过期';
$labels['badge_notyet'] = '尚未生效';
$labels['badge_signing'] = '签名';
$labels['badge_preferred'] = '首选';
$labels['trust_verified'] = '证书链已验证';
$labels['trust_untrusted'] = '颁发者不受信任';
$labels['trust_observed'] = '已观察到（未验证）';
$labels['source_import'] = '由您导入';
$labels['source_message'] = '从已签名的邮件中保存';

$labels['chainstatus_trusted'] = '受信任（证书链可追溯至已配置的信任锚）';
$labels['chainstatus_untrusted_root'] = '不受信任的根证书';
$labels['chainstatus_incomplete'] = '证书链不完整（颁发者未知）';
$labels['chainstatus_expired'] = '证书链中有证书已过期';
$labels['chainstatus_not_yet_valid'] = '证书链中有证书尚未生效';
$labels['chainstatus_bad_purpose'] = '证书链不适用于 S/MIME';
$labels['chainstatus_no_trust_store'] = '未配置信任库';
$labels['chainwarn_untrusted_root'] = '此证书由不受此服务器信任的 CA 颁发。';
$labels['chainwarn_incomplete'] = '此证书的颁发者未知，无法构建证书链。';
$labels['chainwarn_expired'] = '证书链中有证书已过期。';
$labels['chainwarn_not_yet_valid'] = '证书链中有证书尚未生效。';
$labels['chainwarn_bad_purpose'] = '该证书链不适用于电子邮件保护。';
$labels['chainwarn_no_trust_store'] = '此服务器上未配置 CA 信任库；无法验证证书。';

// compose
$labels['smimeoptions'] = 'S/MIME 选项';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME 签名';
$labels['encrypt'] = 'S/MIME 加密';
$labels['status'] = 'S/MIME 状态';
$labels['nocertificate'] = '此身份没有证书';
$labels['id_nocert'] = '此身份没有证书';
$labels['id_mismatch'] = '证书不包含此地址';
$labels['id_expired'] = '证书已于 $date 过期';
$labels['id_notyet'] = '证书在 $date 之前无效';
$labels['id_usage'] = '证书不可用于签名';
$labels['expiresat'] = '有效期至 $date';
$labels['certvalid'] = '证书有效';
$labels['signingcert'] = '证书：';
$labels['recipientsstatus'] = '收件人证书：';
$labels['recipient_ok'] = '证书可用';
$labels['recipient_untrusted'] = '证书可用，但颁发者不受信任';
$labels['recipient_missing'] = '无证书';
$labels['recipient_expired'] = '证书已过期';
$labels['recipient_invalid'] = '证书不可用';
$labels['recipient_checking'] = '正在检查...';
$labels['recipient_revocationunknown'] = '证书可用，但无法检查吊销状态';
$labels['missingtitle'] = '缺少收件人证书';
$labels['missingintro'] = '无法为以下收件人加密此邮件：';
$labels['sendwithoutencrypt'] = '此邮件并未发送。您可以取消并导入缺少的证书，或明确选择不加密发送。';
$labels['encryptlocked'] = '管理员要求加密：此邮件只能以加密方式发送。';
$labels['decryptedwarning'] = '引用或转发的内容来自一封加密邮件：不加密发送会以明文形式泄露这些内容。';
$labels['sendunencrypted'] = '不加密发送';
$labels['cancel'] = '取消';
$labels['bccwarning'] = '其他收件人可以通过加密邮件识别出密送收件人。';
$labels['forceencryptwarning'] = '原始邮件是加密的。不加密发送会泄露引用的内容。';
$labels['signdisabledidentity'] = '所选身份没有可用的 S/MIME 证书，签名已关闭。';
$labels['enigmaconflict'] = 'PGP（Enigma）和 S/MIME 不能用于同一封邮件。';
$labels['confirmdeletekey'] = '要同时删除此证书及其私钥吗？使用此证书加密的邮件（包括旧邮件）将无法再解密。此操作无法撤销。';
$labels['confirmdeletecert'] = '要删除此联系人证书吗？';
$labels['confirmreplace'] = '您已为此地址存储了另一个证书。要存储新证书并从现在起使用它吗？';
$labels['fingerprintold'] = '已存储的证书（SHA-256）：';
$labels['fingerprintnew'] = '新证书（SHA-256）：';
$labels['confirmuntrusted'] = '此证书并非由受信任的证书颁发机构颁发。存储之前，请与发件人核对此证书的指纹（例如通过电话），因为发往此地址的邮件将使用此证书加密。';
$labels['saving'] = '正在保存...';
$labels['loading'] = '正在载入...';
$labels['importkey'] = '导入带私钥的证书';
$labels['importcert'] = '导入公钥证书';

// message view status
$labels['severity_ok'] = '正常';
$labels['severity_warning'] = '警告';
$labels['severity_error'] = '错误';
$labels['badge_ok'] = 'S/MIME：签名已验证（详见下方）';
$labels['badge_ok_enc'] = 'S/MIME：已解密，签名已验证（详见下方）';
$labels['badge_warning'] = 'S/MIME：请查看下方的详细信息';
$labels['badge_error'] = 'S/MIME：存在问题，请查看下方的详细信息';
$labels['badge_partial'] = 'S/MIME：此邮件仅有一部分受到保护';
$labels['badge_none'] = '未使用 S/MIME 签名';
$labels['status_sig_ok'] = 'S/MIME 签名有效。证书受信任。发件人地址匹配。';
$labels['badge_norevocation'] = 'S/MIME：签名已验证；未检查吊销状态';
$labels['status_sig_norevocation'] = 'S/MIME 签名有效。证书受信任。发件人地址匹配。未检查证书吊销状态。';
$labels['status_sig_norevocation_enc'] = '加密邮件。S/MIME 签名有效，证书受信任，发件人地址匹配。未检查证书吊销状态。';
$labels['status_sig_ok_enc'] = '加密邮件。S/MIME 签名有效，证书受信任，发件人地址匹配。';
$labels['status_sig_untrusted'] = '签名在密码学上有效，但无法确认证书链受信任。';
$labels['status_sig_untrusted_enc'] = '加密邮件。签名在密码学上有效，但无法确认证书链受信任。';
$labels['status_sig_expired'] = '签名有效，但证书已过期。';
$labels['status_sig_expired_enc'] = '加密邮件。签名有效，但证书已过期。';
$labels['status_sig_notyet'] = '签名有效，但证书尚未生效。';
$labels['status_sig_notyet_enc'] = '加密邮件。签名有效，但证书尚未生效。';
$labels['status_sig_warning'] = '签名在密码学上有效，但存在警告。';
$labels['status_sig_warning_enc'] = '加密邮件。签名在密码学上有效，但存在警告。';
$labels['status_sig_invalid'] = 'S/MIME 签名无效，或邮件已被修改。';
$labels['status_sig_invalid_enc'] = '加密邮件。S/MIME 签名无效，或邮件已被修改。';
$labels['status_sig_mismatch'] = '签名证书与发件人地址不匹配。';
$labels['status_sig_mismatch_enc'] = '加密邮件。签名证书与发件人地址不匹配。';
$labels['status_sig_revoked'] = '签名证书已被吊销。';
$labels['status_sig_revoked_enc'] = '加密邮件。签名证书已被吊销。';
$labels['status_sig_badcert'] = '签名证书不适用于电子邮件签名。';
$labels['status_sig_badcert_enc'] = '加密邮件。签名证书不适用于电子邮件签名。';
$labels['status_encrypted'] = '此邮件使用 S/MIME 加密，现已解密。';
$labels['status_decrypt_failed'] = '此邮件使用 S/MIME 加密，无法解密。';
$labels['status_encrypted_nested'] = '此邮件包含一个未解密的加密部分。';

$labels['sig_cryptovalid'] = '签名在密码学上有效（内容未更改）。';
$labels['sig_modified'] = '签名与内容不匹配：邮件在签名后被修改过。';
$labels['sig_unsupported'] = '签名使用了不受支持的算法。';
$labels['sig_nosigner'] = '邮件中未包含签名者证书。';
$labels['sig_malformed'] = 'S/MIME 结构已损坏。';
$labels['sig_notverifiable'] = '无法验证已签名的部分（嵌套在其他内容中）。';
$labels['sig_toomany'] = '此邮件包含的签名过多；此签名未经验证。';
$labels['sig_multiplesigners'] = '此邮件带有 $count 个签名；此处仅评估第一个签名。';
$labels['enc_weakcipher'] = '内容使用过时的算法 $cipher 加密。';
$labels['sig_forbiddendigest'] = '签名使用了不安全的摘要算法 $digest，不予接受。';
$labels['sig_weakdigest'] = '签名使用了旧式摘要算法 $digest。';
$labels['sig_digestunverified'] = '无法根据已配置的策略检查签名算法。';
$labels['sig_partial'] = '此邮件仅有一部分经过签名；其他部分未受保护。';
$labels['sig_canonicalized'] = '邮件的行尾符在传输过程中被转换（按照 S/MIME 规范形式予以接受）。';
$labels['chain_trusted'] = '证书由受信任的 CA（$issuer）颁发。';
$labels['chain_untrusted'] = '此服务器不信任颁发者（$issuer）。';
$labels['chain_incomplete'] = '无法构建证书链（颁发者 $issuer 未知）。';
$labels['chain_expiredpath'] = '证书链中有证书已过期。';
$labels['chain_notyetpath'] = '证书链中有证书尚未生效。';
$labels['chain_badpurpose'] = '该证书链不适用于电子邮件保护。';
$labels['chain_notruststore'] = '未配置 CA 信任库，未检查证书链。';
$labels['cert_expired'] = '证书已于 $date 过期。';
$labels['cert_expired_signedwhilevalid'] = '证书已于 $date 过期（签名者声称的签名时间：$signed，当时证书仍有效）。';
$labels['cert_notyetvalid'] = '证书在 $date 之前无效。';
$labels['cert_badpurpose'] = '证书不允许用于电子邮件签名（密钥用法/扩展密钥用法）。';
$labels['cert_smallkey'] = '证书使用了强度较弱的 $bits 位 RSA 密钥。';
$labels['identity_match'] = '发件人地址与证书匹配（$email）。';
$labels['identity_senderonly'] = '发件人（From）地址与证书（$email）不匹配；只有 Sender 邮件头中的地址匹配。';
$labels['identity_mismatch'] = '证书（$email）与发件人地址（$from）不匹配。';
$labels['identity_noemail'] = '证书不包含电子邮件地址：无法确认发件人。';
$labels['identity_nofrom'] = '无法确定发件人地址。';
$labels['identity_legacyemail'] = '电子邮件地址取自主体中旧式的 emailAddress 字段。';
$labels['revocation_good'] = '吊销状态：未吊销（已检查 CRL）。';
$labels['revocation_revoked'] = '吊销状态：已吊销（日期：$date，原因：$reason）。';
$labels['revocation_unknown'] = '吊销状态：未知（无法检查）。';
$labels['revocation_notchecked'] = '吊销状态：未检查。';
$labels['enc_decrypted'] = '已解密（$cipher）。';
$labels['enc_notsigned'] = '此邮件未签名：无法验证发件人。';
$labels['enc_unauthenticated'] = '该加密方式不提供完整性保护，且邮件没有有效签名：内容可能已被篡改。';
$labels['enc_notdecrypted'] = '转发内容或混合内容中的加密部分不会自动解密。';

$messages = [];
$messages['schemamissing'] = 'MIME Shield 未完整安装（缺少数据库结构）。请联系您的管理员。';
$messages['protectionunavailable'] = '此邮件需要 S/MIME 保护，但 MIME Shield 不可用（数据库结构缺失或已过时）。邮件未发送。请联系您的管理员。';
$messages['ratelimited'] = '尝试次数过多。请等待几分钟后再试。';
$messages['keystoreunavailable'] = '此服务器上未配置 S/MIME 密钥库（缺少主密钥）。请联系您的管理员。';
$messages['keystorecorrupt'] = '无法解锁已存储的私钥（完整性检查失败）。请联系您的管理员。';
$messages['internalerror'] = 'S/MIME 操作失败。邮件未发送。';
$messages['tempdirunavailable'] = 'S/MIME 不可用：无法使用服务器的临时目录。邮件既未发送，也未处理。请联系您的管理员修复临时目录。';
$messages['dberror'] = '数据库错误。';
$messages['notfound'] = '未找到该项目。';
$messages['notloggedin'] = '会话已过期。';
$messages['invalidrequest'] = '无效的请求。';
$messages['keyimported'] = '证书和私钥已导入。';
$messages['keyimportedbound'] = '证书和私钥已导入。该证书已自动分配给匹配的身份。';
$messages['keyimportedboundmulti'] = '证书和私钥已导入。该证书已自动分配给多个匹配的身份。';
$messages['keydeleted'] = '证书和私钥已删除。';
$messages['keyexists'] = '此证书已经导入过。';
$messages['certimported'] = '证书已导入。';
$messages['certimporteduntrusted'] = '证书已存储，但此服务器不信任其颁发者。';
$messages['certupdated'] = '证书链已更新。';
$messages['certdeleted'] = '证书已删除。';
$messages['certexists'] = '此证书已存储。';
$messages['certsaved'] = '发件人证书已保存。';
$messages['bindingssaved'] = '证书与身份的分配已保存。';
$messages['preferredsaved'] = '已保存。';
$messages['fingerprintchanged'] = '警告：您已为此地址存储了另一个证书。证书指纹已更改。存储之前，请确认新证书确实属于您的通信对象。';
$messages['badpassword'] = '证书文件的密码错误。';
$messages['p12legacy'] = '此 PKCS#12 文件使用了不受支持的过时加密算法（RC2，常见于 Windows 的“TripleDES-SHA1”导出）。请使用“AES256-SHA256”加密重新导出证书（Windows 证书导出向导），或进行转换：openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = '该文件不是有效的 PKCS#12 文件。';
$messages['p12nokey'] = '该文件不包含私钥。';
$messages['importnocert'] = '该文件不包含与私钥对应的证书。';
$messages['keymismatch'] = '证书与私钥不匹配。';
$messages['keyinvalid'] = '无法读取私钥。';
$messages['keytooweak'] = '私钥强度过低（$bits 位）。';
$messages['keyunsupported'] = '不支持的密钥类型。';
$messages['certinvalid'] = '无法读取证书。';
$messages['certnoemail'] = '证书不包含电子邮件地址。';
$messages['certnoentity'] = '该文件仅包含 CA 证书。只有管理员可以导入 CA 证书。';
$messages['certnotsmime'] = '该证书不可用于 S/MIME。';
$messages['publiccontainskey'] = '该文件包含私钥。请使用“S/MIME 证书”导入您自己的证书。';
$messages['importempty'] = '未上传任何文件。';
$messages['importtoolarge'] = '文件过大。';
$messages['importtoomany'] = '该文件包含的证书过多。';
$messages['importbadtype'] = '不支持的文件类型。';
$messages['toomanykeys'] = '已达到证书数量上限（$max）。';
$messages['toomanycerts'] = '已达到联系人证书数量上限（$max）。';
$messages['warn_cannotsign'] = '此证书不能用于签名。';
$messages['warn_cannotencrypt'] = '此证书不能用于加密。';
$messages['warn_expired'] = '此证书已过期。它会被保留以解密旧邮件，但不能用于签名。';
$messages['warn_notyetvalid'] = '此证书尚未生效。';
$messages['warn_noemail'] = '此证书不包含电子邮件地址，无法分配给身份。';
$messages['savecertrefused'] = '只能从带有与发件人匹配的有效签名的邮件中保存证书。';
// sending
$messages['signnocert'] = '身份 $email 未分配 S/MIME 证书。邮件未发送。';
$messages['signaddressmismatch'] = 'S/MIME 证书不包含地址 $email。邮件未发送。';
$messages['signcertexpired'] = '您的 S/MIME 证书已于 $date 过期。邮件未发送。';
$messages['signcertnotyet'] = '您的 S/MIME 证书在 $date 之前无效。邮件未发送。';
$messages['signcertusage'] = '您的证书不能用于签名。邮件未发送。';
$messages['signnoidentity'] = '使用 S/MIME 时，必须以您的某个身份发送邮件。邮件未发送。';
$messages['fromidentitymismatch'] = '发件人（From）地址与所选身份不匹配。邮件未发送。';
$messages['signfailed'] = '签名失败。邮件未发送。';
$messages['encryptfailed'] = '加密失败。邮件未发送。';
$messages['encryptmissingcerts'] = '以下地址没有有效证书：$emails。邮件并未发送。';
$messages['encryptnoself'] = '仅发送给密送收件人的加密邮件需要您自己的加密证书。邮件未发送。';
$messages['norecipients'] = '没有收件人。';
$messages['toomanyrecipients'] = 'S/MIME 加密邮件的收件人过多（最多 $max 个）。';
$messages['messagetoolarge'] = '邮件过大，无法进行 S/MIME 处理。';
$messages['draftnoselfcert'] = '无法以加密方式保存草稿：您没有可用于此身份的自有加密证书。请取消勾选“S/MIME 加密”或导入您的证书。';
$messages['signingdisabled'] = '管理员已禁用 S/MIME 签名。';
$messages['encryptiondisabled'] = '管理员已禁用 S/MIME 加密。';
$messages['decryptedplaintext'] = '此邮件包含来自加密邮件的内容，发送和保存时都必须加密。';
$labels['decryptedreplywarning'] = '此邮件包含已解密的内容。仅凭加密无法验证其原始发件人的身份。在分享引用或转发的内容之前（即使是在加密回复中），请验证原始邮件的数字签名，并核对所有收件人。';
$messages['conflictotherplugin'] = '此邮件已被另一个加密插件处理。邮件未发送。';
$messages['bccsendfailed'] = '单独加密的密送副本投递失败。邮件未发送给其他收件人，但在失败之前已投递的密送副本可能已经送达，请在重新发送之前进行确认。';
$messages['bccmainsendfailed'] = '单独加密的密送副本已投递，但发送给其他收件人失败。请勿再次向密送收件人发送此邮件，他们已经收到了。';
// decrypt / verify
$messages['decrypt_nokey'] = '您的私钥均无法解密此邮件。';
$messages['decrypt_nokeys'] = '您在此服务器上没有 S/MIME 私钥。请导入您的证书（设置 > S/MIME 证书）。';
$messages['decrypt_failed'] = '解密失败。';
$messages['unsupportedalgorithm'] = '此邮件使用了不受支持的（或已禁用的旧式）算法。';
$messages['unsupportedcompressed'] = '不支持压缩的 S/MIME 内容。';
$messages['malformed'] = 'S/MIME 结构已损坏。';
$messages['revocationunavailable'] = '吊销信息不可用。';
