<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Chinese (Traditional) localization (zh_TW)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME 憑證';
$labels['mykeystitle'] = '您的 S/MIME 憑證與私密金鑰';
$labels['contactcerts'] = 'S/MIME 聯絡人';
$labels['contactcertstitle'] = '您通訊對象的 S/MIME 公開憑證';
$labels['importtitle'] = '匯入憑證';
$labels['importkey'] = '匯入含私密金鑰的憑證';
$labels['importcert'] = '匯入公開憑證';
$labels['importkeyintro'] = '請上傳包含您的憑證與私密金鑰的 PKCS#12 檔案（.p12/.pfx）或 PEM 檔案。';
$labels['importcertintro'] = '請上傳通訊對象的公開憑證（.cer, .crt, .pem, .der, .p7b）。';
$labels['keyfile'] = '憑證檔案';
$labels['certfile'] = '憑證檔案';
$labels['p12password'] = '檔案密碼';
$labels['passwordnotstored'] = '此密碼僅用於此次開啟檔案，絕不會被儲存。';
$labels['maxsize'] = '檔案大小上限：$size';
$labels['import'] = '匯入';
$labels['keyprops'] = '憑證詳細資料';
$labels['certprops'] = '憑證詳細資料';
$labels['keystorednotice'] = '您的私密金鑰以加密方式儲存在伺服器上，且僅在伺服器上用於簽署及解密郵件。它絕不會傳送到您的瀏覽器，也無法匯出。';
$labels['exportpublic'] = '下載公開憑證';
$labels['deletekey'] = '刪除憑證及私密金鑰';
$labels['deletecert'] = '刪除憑證';
$labels['signidentities'] = '用於簽署以下身份寄出的郵件';
$labels['signidentitieshint'] = '只能選取電子郵件地址包含在此憑證中的身份。';
$labels['savebindings'] = '儲存';
$labels['unsavedchanges'] = '變更尚未儲存。';
$labels['unsavedhint'] = '若設定正確，請按一下「儲存」。';
$labels['bind_notusable'] = '（憑證已過期、尚未生效或無法用於簽署）';
$labels['bind_wrongaddress'] = '（地址不在憑證中）';
$labels['preferredcert'] = '用於加密的憑證';
$labels['makepreferred'] = '使用此憑證';
$labels['certsforaddress'] = '此地址已儲存 $n 個憑證';
$labels['nokeys'] = '尚未匯入任何憑證';
$labels['nocerts'] = '尚未儲存任何聯絡人憑證';
$labels['error'] = '錯誤';
$labels['replacetitle'] = '憑證變更';
$labels['replacebutton'] = '儲存新憑證';
$labels['oldfingerprint'] = '已儲存的憑證（SHA-256）';
$labels['newfingerprint'] = '新憑證（SHA-256）';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = '預設以 S/MIME 簽署所有郵件';
$labels['prefencryptdefault'] = '預設以 S/MIME 加密所有郵件';

// certificate fields
$labels['subject'] = '主體';
$labels['issuer'] = '簽發者';
$labels['emailaddress'] = '電子郵件地址';
$labels['serial'] = '序號';
$labels['fingerprint'] = 'SHA-256 指紋';
$labels['validfrom'] = '有效期自';
$labels['validuntil'] = '有效期至';
$labels['keyusage'] = '金鑰使用方式';
$labels['extkeyusage'] = '延伸金鑰使用方式';
$labels['keyalgorithm'] = '金鑰演算法';
$labels['signaturealg'] = '簽名演算法';
$labels['chainstatus'] = '憑證鏈狀態';
$labels['chain'] = '憑證鏈';
$labels['usage'] = '可用於';
$labels['usage_sign'] = '簽署';
$labels['usage_encrypt'] = '加密';
$labels['trust'] = '信任';
$labels['source'] = '來源';
$labels['added'] = '新增時間';
$labels['digest'] = '摘要演算法';
$labels['signingtime'] = '簽署時間（由簽署者聲稱）';
$labels['notrestricted'] = '未限制';
$labels['legacyemailshort'] = '舊式：僅主體中的 emailAddress';
$labels['certdetails'] = '憑證詳細資料';
$labels['savesendercert'] = '將寄件者憑證儲存至 S/MIME 聯絡人';

$labels['badge_valid'] = '有效';
$labels['badge_expired'] = '已過期';
$labels['badge_notyet'] = '尚未生效';
$labels['badge_signing'] = '簽署';
$labels['badge_preferred'] = '首選';
$labels['trust_verified'] = '憑證鏈已驗證';
$labels['trust_untrusted'] = '不受信任的簽發者';
$labels['trust_observed'] = '已觀察到（未驗證）';
$labels['source_import'] = '由您匯入';
$labels['source_message'] = '從已簽署的郵件儲存';

$labels['chainstatus_trusted'] = '受信任（可鏈結至已設定的信任錨點）';
$labels['chainstatus_untrusted_root'] = '不受信任的根憑證';
$labels['chainstatus_incomplete'] = '憑證鏈不完整（簽發者不明）';
$labels['chainstatus_expired'] = '憑證鏈中有憑證已過期';
$labels['chainstatus_not_yet_valid'] = '憑證鏈中有憑證尚未生效';
$labels['chainstatus_bad_purpose'] = '憑證鏈不適用於 S/MIME';
$labels['chainstatus_no_trust_store'] = '未設定信任存放區';
$labels['chainwarn_untrusted_root'] = '此憑證由本伺服器不信任的憑證機構（CA）簽發。';
$labels['chainwarn_incomplete'] = '此憑證的簽發者不明，無法建立憑證鏈。';
$labels['chainwarn_expired'] = '憑證鏈中有憑證已過期。';
$labels['chainwarn_not_yet_valid'] = '憑證鏈中有憑證尚未生效。';
$labels['chainwarn_bad_purpose'] = '此憑證鏈不適用於電子郵件保護。';
$labels['chainwarn_no_trust_store'] = '本伺服器未設定 CA 信任存放區；無法驗證憑證。';

// compose
$labels['smimeoptions'] = 'S/MIME 選項';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME 簽署';
$labels['encrypt'] = 'S/MIME 加密';
$labels['status'] = 'S/MIME 狀態';
$labels['nocertificate'] = '此身份沒有憑證';
$labels['id_nocert'] = '此身份沒有憑證';
$labels['id_mismatch'] = '憑證不包含此地址';
$labels['id_expired'] = '憑證已於 $date 過期';
$labels['id_notyet'] = '憑證在 $date 之前無效';
$labels['id_usage'] = '憑證無法用於簽署';
$labels['expiresat'] = '有效期至 $date';
$labels['certvalid'] = '憑證有效';
$labels['signingcert'] = '憑證：';
$labels['recipientsstatus'] = '收件者憑證：';
$labels['recipient_ok'] = '有可用的憑證';
$labels['recipient_untrusted'] = '有可用的憑證，但簽發者不受信任';
$labels['recipient_missing'] = '沒有憑證';
$labels['recipient_expired'] = '憑證已過期';
$labels['recipient_invalid'] = '憑證無法使用';
$labels['recipient_checking'] = '檢查中...';
$labels['recipient_revocationunknown'] = '有可用的憑證，但無法檢查撤銷狀態';
$labels['missingtitle'] = '缺少收件者憑證';
$labels['missingintro'] = '無法為以下收件者加密此郵件：';
$labels['sendwithoutencrypt'] = '此郵件「尚未」寄出。您可以取消並匯入缺少的憑證，或明確選擇不加密寄出。';
$labels['encryptlocked'] = '管理者要求加密：此郵件只能以加密方式寄出。';
$labels['decryptedwarning'] = '引用或轉寄的內容來自一封「加密」郵件：不加密寄出會以明文洩露這些內容。';
$labels['sendunencrypted'] = '以不加密方式寄出';
$labels['cancel'] = '取消';
$labels['bccwarning'] = '其他收件者可透過加密郵件識別出密件副本收件者。';
$labels['forceencryptwarning'] = '原始郵件已加密。不加密寄出會洩露引用的內容。';
$labels['signdisabledidentity'] = '所選身份沒有可用的 S/MIME 憑證，已關閉簽署。';
$labels['enigmaconflict'] = 'PGP（Enigma）與 S/MIME 不能用於同一封郵件。';
$labels['confirmdeletekey'] = '要刪除此憑證「及」其私密金鑰嗎？以此憑證加密的郵件（包括舊郵件）將無法再解密。此動作無法復原。';
$labels['confirmdeletecert'] = '要刪除此聯絡人憑證嗎？';
$labels['confirmreplace'] = '您已有此地址的另一個憑證。要儲存新憑證並從現在起使用它嗎？';
$labels['fingerprintold'] = '已儲存的憑證（SHA-256）：';
$labels['fingerprintnew'] = '新憑證（SHA-256）：';
$labels['confirmuntrusted'] = '此憑證「並非」由受信任的憑證機構簽發。儲存前請先與寄件者核對此憑證的指紋（例如透過電話）：寄往此地址的郵件將使用此憑證加密。';
$labels['saving'] = '儲存中...';
$labels['loading'] = '載入中...';
$labels['importkey'] = '匯入含私密金鑰的憑證';
$labels['importcert'] = '匯入公開憑證';

// message view status
$labels['severity_ok'] = '正常';
$labels['severity_warning'] = '警告';
$labels['severity_error'] = '錯誤';
$labels['badge_ok'] = 'S/MIME：簽名已驗證（詳見下方）';
$labels['badge_ok_enc'] = 'S/MIME：已解密，簽名已驗證（詳見下方）';
$labels['badge_warning'] = 'S/MIME：請查看下方的詳細資料';
$labels['badge_error'] = 'S/MIME：發生問題，請參閱下方的詳細資料';
$labels['badge_partial'] = 'S/MIME：此郵件僅有部分內容受到保護';
$labels['badge_none'] = '未使用 S/MIME 簽署';
$labels['status_sig_ok'] = 'S/MIME 簽名有效。憑證受信任。寄件者地址相符。';
$labels['badge_norevocation'] = 'S/MIME：簽名已驗證；未檢查撤銷狀態';
$labels['status_sig_norevocation'] = 'S/MIME 簽名有效。憑證受信任。寄件者地址相符。未檢查憑證的撤銷狀態。';
$labels['status_sig_norevocation_enc'] = '加密郵件。S/MIME 簽名有效，憑證受信任，寄件者地址相符。未檢查憑證的撤銷狀態。';
$labels['status_sig_ok_enc'] = '加密郵件。S/MIME 簽名有效，憑證受信任，寄件者地址相符。';
$labels['status_sig_untrusted'] = '簽名在密碼學上有效，但無法確認憑證鏈受信任。';
$labels['status_sig_untrusted_enc'] = '加密郵件。簽名在密碼學上有效，但無法確認憑證鏈受信任。';
$labels['status_sig_expired'] = '簽名有效，但憑證已過期。';
$labels['status_sig_expired_enc'] = '加密郵件。簽名有效，但憑證已過期。';
$labels['status_sig_notyet'] = '簽名有效，但憑證尚未生效。';
$labels['status_sig_notyet_enc'] = '加密郵件。簽名有效，但憑證尚未生效。';
$labels['status_sig_warning'] = '簽名在密碼學上有效，但有警告。';
$labels['status_sig_warning_enc'] = '加密郵件。簽名在密碼學上有效，但有警告。';
$labels['status_sig_invalid'] = 'S/MIME 簽名無效，或郵件已遭修改。';
$labels['status_sig_invalid_enc'] = '加密郵件。S/MIME 簽名無效，或郵件已遭修改。';
$labels['status_sig_mismatch'] = '簽署憑證與寄件者地址不符。';
$labels['status_sig_mismatch_enc'] = '加密郵件。簽署憑證與寄件者地址不符。';
$labels['status_sig_revoked'] = '簽署憑證已被撤銷。';
$labels['status_sig_revoked_enc'] = '加密郵件。簽署憑證已被撤銷。';
$labels['status_sig_badcert'] = '簽署憑證不適用於電子郵件簽名。';
$labels['status_sig_badcert_enc'] = '加密郵件。簽署憑證不適用於電子郵件簽名。';
$labels['status_encrypted'] = '此郵件曾以 S/MIME 加密，現已解密。';
$labels['status_decrypt_failed'] = '此郵件以 S/MIME 加密，且無法解密。';
$labels['status_encrypted_nested'] = '此郵件包含未解密的加密部分。';

$labels['sig_cryptovalid'] = '簽名在密碼學上有效（內容未變更）。';
$labels['sig_modified'] = '簽名與內容不符：郵件在簽署後遭到修改。';
$labels['sig_unsupported'] = '簽名使用了不支援的演算法。';
$labels['sig_nosigner'] = '郵件中未包含簽署者憑證。';
$labels['sig_malformed'] = 'S/MIME 結構已損壞。';
$labels['sig_notverifiable'] = '無法驗證已簽署的部分（巢狀於其他內容中）。';
$labels['sig_toomany'] = '此郵件包含過多簽名；此簽名未經驗證。';
$labels['sig_multiplesigners'] = '此郵件帶有 $count 個簽名；此處僅評估第一個。';
$labels['enc_weakcipher'] = '內容是以過時的演算法 $cipher 加密。';
$labels['sig_forbiddendigest'] = '簽名使用不安全的摘要演算法 $digest，不予接受。';
$labels['sig_weakdigest'] = '簽名使用舊式的摘要演算法 $digest。';
$labels['sig_digestunverified'] = '無法依已設定的原則檢查簽名演算法。';
$labels['sig_partial'] = '此郵件僅有部分內容經過簽署；其他部分未受保護。';
$labels['sig_canonicalized'] = '郵件的換行字元在傳輸過程中經過轉換（依 S/MIME 標準格式予以接受）。';
$labels['chain_trusted'] = '憑證由受信任的憑證機構（$issuer）簽發。';
$labels['chain_untrusted'] = '本伺服器不信任簽發者（$issuer）。';
$labels['chain_incomplete'] = '無法建立憑證鏈（簽發者 $issuer 不明）。';
$labels['chain_expiredpath'] = '憑證鏈中有憑證已過期。';
$labels['chain_notyetpath'] = '憑證鏈中有憑證尚未生效。';
$labels['chain_badpurpose'] = '此憑證鏈不適用於電子郵件保護。';
$labels['chain_notruststore'] = '未設定 CA 信任存放區，因此未檢查憑證鏈。';
$labels['cert_expired'] = '此憑證已於 $date 過期。';
$labels['cert_expired_signedwhilevalid'] = '此憑證已於 $date 過期（簽署者聲稱的簽署時間為 $signed，當時憑證仍有效）。';
$labels['cert_notyetvalid'] = '此憑證在 $date 之前無效。';
$labels['cert_badpurpose'] = '此憑證不允許用於電子郵件簽名（金鑰使用方式／延伸金鑰使用方式）。';
$labels['cert_smallkey'] = '此憑證使用強度不足的 $bits 位元 RSA 金鑰。';
$labels['identity_match'] = '寄件者地址與憑證相符（$email）。';
$labels['identity_senderonly'] = 'From 地址與憑證（$email）不符；僅 Sender 標頭相符。';
$labels['identity_mismatch'] = '憑證（$email）與寄件者地址（$from）「不相符」。';
$labels['identity_noemail'] = '憑證未包含電子郵件地址：無法確認寄件者。';
$labels['identity_nofrom'] = '無法確定寄件者地址。';
$labels['identity_legacyemail'] = '電子郵件地址取自主體中舊式的 emailAddress 欄位。';
$labels['revocation_good'] = '撤銷狀態：未撤銷（已檢查 CRL）。';
$labels['revocation_revoked'] = '撤銷狀態：「已撤銷」（日期：$date，原因：$reason）。';
$labels['revocation_unknown'] = '撤銷狀態：不明（無法檢查）。';
$labels['revocation_notchecked'] = '撤銷狀態：未檢查。';
$labels['enc_decrypted'] = '已解密（$cipher）。';
$labels['enc_notsigned'] = '此郵件未經簽署：無法驗證寄件者。';
$labels['enc_unauthenticated'] = '此加密方式不保護完整性，且沒有有效的簽名：內容可能已遭竄改。';
$labels['enc_notdecrypted'] = '轉寄或混合內容中的加密部分不會自動解密。';

$messages = [];
$messages['schemamissing'] = 'MIME Shield 未完整安裝（缺少資料庫結構描述）。請聯絡您的管理者。';
$messages['protectionunavailable'] = '此郵件需要 S/MIME 保護，但 MIME Shield 無法使用（資料庫結構描述不存在或已過時）。郵件未寄出。請聯絡您的管理者。';
$messages['ratelimited'] = '嘗試次數過多。請稍候幾分鐘再試一次。';
$messages['keystoreunavailable'] = '本伺服器未設定 S/MIME 金鑰存放區（缺少主金鑰）。請聯絡您的管理者。';
$messages['keystorecorrupt'] = '無法解鎖已儲存的私密金鑰（完整性檢查失敗）。請聯絡您的管理者。';
$messages['internalerror'] = 'S/MIME 作業失敗。郵件未寄出。';
$messages['tempdirunavailable'] = 'S/MIME 無法使用：無法使用伺服器的暫存目錄。郵件未寄出，也未經處理。請要求您的管理者修正暫存目錄。';
$messages['dberror'] = '資料庫錯誤。';
$messages['notfound'] = '找不到項目。';
$messages['notloggedin'] = '工作階段已過期。';
$messages['invalidrequest'] = '要求無效。';
$messages['keyimported'] = '已匯入憑證及私密金鑰。';
$messages['keyimportedbound'] = '已匯入憑證及私密金鑰。憑證已自動指派給相符的身份。';
$messages['keyimportedboundmulti'] = '已匯入憑證及私密金鑰。憑證已自動指派給相符的多個身份。';
$messages['keydeleted'] = '已刪除憑證及私密金鑰。';
$messages['keyexists'] = '此憑證已匯入過。';
$messages['certimported'] = '已匯入憑證。';
$messages['certimporteduntrusted'] = '憑證已儲存，但本伺服器不信任其簽發者。';
$messages['certupdated'] = '憑證鏈已更新。';
$messages['certdeleted'] = '已刪除憑證。';
$messages['certexists'] = '此憑證已儲存。';
$messages['certsaved'] = '已儲存寄件者憑證。';
$messages['bindingssaved'] = '已儲存憑證與身份的指派。';
$messages['preferredsaved'] = '已儲存。';
$messages['fingerprintchanged'] = '警告：您已有此地址的另一個憑證。憑證指紋已變更。儲存前請確認新憑證確實屬於您的通訊對象。';
$messages['badpassword'] = '憑證檔案的密碼錯誤。';
$messages['p12legacy'] = '此 PKCS#12 檔案使用不受支援的過時加密演算法（RC2，常見於 Windows 的「TripleDES-SHA1」匯出）。請以「AES256-SHA256」加密方式重新匯出憑證（Windows 憑證匯出精靈），或將其轉換：openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = '此檔案不是有效的 PKCS#12 檔案。';
$messages['p12nokey'] = '此檔案未包含私密金鑰。';
$messages['importnocert'] = '此檔案未包含對應此私密金鑰的憑證。';
$messages['keymismatch'] = '憑證與私密金鑰不符。';
$messages['keyinvalid'] = '無法讀取私密金鑰。';
$messages['keytooweak'] = '私密金鑰強度不足（$bits 位元）。';
$messages['keyunsupported'] = '不支援的金鑰類型。';
$messages['certinvalid'] = '無法讀取憑證。';
$messages['certnoemail'] = '此憑證未包含電子郵件地址。';
$messages['certnoentity'] = '此檔案僅包含 CA 憑證。只有管理者可以匯入 CA 憑證。';
$messages['certnotsmime'] = '此憑證無法用於 S/MIME。';
$messages['publiccontainskey'] = '此檔案包含私密金鑰。請使用「S/MIME 憑證」匯入您自己的憑證。';
$messages['importempty'] = '未上傳任何檔案。';
$messages['importtoolarge'] = '檔案太大。';
$messages['importtoomany'] = '此檔案包含過多憑證。';
$messages['importbadtype'] = '不支援的檔案類型。';
$messages['toomanykeys'] = '已達憑證數量上限（$max）。';
$messages['toomanycerts'] = '已達聯絡人憑證數量上限（$max）。';
$messages['warn_cannotsign'] = '此憑證無法用於簽署。';
$messages['warn_cannotencrypt'] = '此憑證無法用於加密。';
$messages['warn_expired'] = '此憑證已過期。它會被保留以解密較舊的郵件，但無法用於簽署。';
$messages['warn_notyetvalid'] = '此憑證尚未生效。';
$messages['warn_noemail'] = '此憑證未包含電子郵件地址，無法指派給身份。';
$messages['savecertrefused'] = '只有在郵件的簽名有效且與寄件者相符時，才能從該郵件儲存憑證。';
// sending
$messages['signnocert'] = '身份 $email 未指派任何 S/MIME 憑證。郵件未寄出。';
$messages['signaddressmismatch'] = 'S/MIME 憑證未涵蓋地址 $email。郵件未寄出。';
$messages['signcertexpired'] = '您的 S/MIME 憑證已於 $date 過期。郵件未寄出。';
$messages['signcertnotyet'] = '您的 S/MIME 憑證在 $date 之前無效。郵件未寄出。';
$messages['signcertusage'] = '您的憑證無法用於簽署。郵件未寄出。';
$messages['signnoidentity'] = 'S/MIME 要求以您的其中一個身份寄出郵件。郵件未寄出。';
$messages['fromidentitymismatch'] = '寄件者地址與所選身份不符。郵件未寄出。';
$messages['signfailed'] = '簽署失敗。郵件未寄出。';
$messages['encryptfailed'] = '加密失敗。郵件未寄出。';
$messages['encryptmissingcerts'] = '以下地址沒有有效的憑證：$emails。郵件「未」寄出。';
$messages['encryptnoself'] = '僅寄給密件副本收件者的加密郵件需要您自己的加密憑證。郵件未寄出。';
$messages['norecipients'] = '沒有收件者。';
$messages['toomanyrecipients'] = '收件者過多，無法使用 S/MIME 加密（上限為 $max）。';
$messages['messagetoolarge'] = '郵件太大，無法進行 S/MIME 處理。';
$messages['draftnoselfcert'] = '無法以加密方式儲存草稿：您沒有適用於此身份的加密憑證。請停用「S/MIME 加密」或匯入您自己的憑證。';
$messages['signingdisabled'] = '管理者已停用 S/MIME 簽署。';
$messages['encryptiondisabled'] = '管理者已停用 S/MIME 加密。';
$messages['decryptedplaintext'] = '此郵件包含加密郵件的內容，必須以加密方式寄出（及儲存）。';
$labels['decryptedreplywarning'] = '此郵件包含已解密的內容。僅靠加密並不能驗證其原始寄件者。在分享引用或轉寄的內容之前（即使是在加密回覆中），請先驗證原始簽名，並核對所有收件者。';
$messages['conflictotherplugin'] = '此郵件已由其他加密擴充套件處理。郵件未寄出。';
$messages['bccsendfailed'] = '個別加密的密件副本傳遞失敗。郵件未寄給其他收件者，但在失敗之前已傳遞的密件副本可能已經送達，再次寄出前請先確認。';
$messages['bccmainsendfailed'] = '個別加密的密件副本已傳遞，但寄給其他收件者時失敗。請勿再次將郵件寄給密件副本收件者，他們已經收到了。';
// decrypt / verify
$messages['decrypt_nokey'] = '您的私密金鑰都無法解密此郵件。';
$messages['decrypt_nokeys'] = '您在本伺服器上沒有 S/MIME 私密金鑰。請匯入您的憑證（設定 > S/MIME 憑證）。';
$messages['decrypt_failed'] = '解密失敗。';
$messages['unsupportedalgorithm'] = '此郵件使用了不支援的演算法（或已停用的舊式演算法）。';
$messages['unsupportedcompressed'] = '不支援壓縮的 S/MIME 內容。';
$messages['malformed'] = 'S/MIME 結構已損壞。';
$messages['revocationunavailable'] = '無法取得撤銷資訊。';
