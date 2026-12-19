<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Japanese localization (ja_JP)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME証明書';
$labels['mykeystitle'] = '自分のS/MIME証明書と秘密鍵';
$labels['contactcerts'] = 'S/MIME連絡先';
$labels['contactcertstitle'] = '通信相手のS/MIME公開証明書';
$labels['importtitle'] = '証明書をインポート';
$labels['importkey'] = '秘密鍵付きの証明書をインポート';
$labels['importcert'] = '公開証明書をインポート';
$labels['importkeyintro'] = '自分の証明書と秘密鍵を含むPKCS#12ファイル(.p12/.pfx)またはPEMファイルをアップロードしてください。';
$labels['importcertintro'] = '通信相手の公開証明書(.cer、.crt、.pem、.der、.p7b)をアップロードしてください。';
$labels['keyfile'] = '証明書ファイル';
$labels['certfile'] = '証明書ファイル';
$labels['p12password'] = 'ファイルのパスワード';
$labels['passwordnotstored'] = 'パスワードは今回ファイルを開くためだけに使用します。保存されることはありません。';
$labels['maxsize'] = 'ファイルの最大サイズ: $size';
$labels['import'] = 'インポート';
$labels['keyprops'] = '証明書の詳細';
$labels['certprops'] = '証明書の詳細';
$labels['keystorednotice'] = '秘密鍵はサーバー上に暗号化して保管され、メッセージの署名と復号のためにサーバー上でのみ使用されます。ブラウザーに送信されることはなく、エクスポートすることもできません。';
$labels['exportpublic'] = '公開証明書をダウンロード';
$labels['deletekey'] = '証明書と秘密鍵を削除';
$labels['deletecert'] = '証明書を削除';
$labels['signidentities'] = '次の識別情報から送信するメッセージの署名に使用';
$labels['signidentitieshint'] = 'この証明書に電子メールアドレスが含まれている識別情報のみ選択できます。';
$labels['savebindings'] = '保存';
$labels['unsavedchanges'] = '変更はまだ保存されていません。';
$labels['unsavedhint'] = '設定が正しければ「保存」をクリックしてください。';
$labels['bind_notusable'] = '(証明書が期限切れ、有効期間前、または署名に使用不可)';
$labels['bind_wrongaddress'] = '(アドレスが証明書に含まれていません)';
$labels['preferredcert'] = '暗号化に使用する証明書';
$labels['makepreferred'] = 'この証明書を使用';
$labels['certsforaddress'] = 'このアドレスには$n件の証明書が保存されています';
$labels['nokeys'] = 'まだ証明書をインポートしていません';
$labels['nocerts'] = 'まだ連絡先の証明書を保存していません';
$labels['error'] = 'エラー';
$labels['replacetitle'] = '証明書の変更';
$labels['replacebutton'] = '新しい証明書を保存';
$labels['oldfingerprint'] = '保存済みの証明書(SHA-256)';
$labels['newfingerprint'] = '新しい証明書(SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'すべてのメッセージを初期設定でS/MIME署名';
$labels['prefencryptdefault'] = 'すべてのメッセージを初期設定でS/MIME暗号化';

// certificate fields
$labels['subject'] = 'サブジェクト';
$labels['issuer'] = '発行者';
$labels['emailaddress'] = '電子メールアドレス';
$labels['serial'] = 'シリアル番号';
$labels['fingerprint'] = 'SHA-256フィンガープリント';
$labels['validfrom'] = '有効期間の開始';
$labels['validuntil'] = '有効期間の終了';
$labels['keyusage'] = 'キー使用法';
$labels['extkeyusage'] = '拡張キー使用法';
$labels['keyalgorithm'] = '鍵アルゴリズム';
$labels['signaturealg'] = '署名アルゴリズム';
$labels['chainstatus'] = 'チェーンの状態';
$labels['chain'] = '証明書チェーン';
$labels['usage'] = '用途';
$labels['usage_sign'] = '署名';
$labels['usage_encrypt'] = '暗号化';
$labels['trust'] = '信頼';
$labels['source'] = '取得元';
$labels['added'] = '追加日時';
$labels['digest'] = 'ダイジェストアルゴリズム';
$labels['signingtime'] = '署名日時(署名者による申告)';
$labels['notrestricted'] = '制限なし';
$labels['legacyemailshort'] = 'レガシー: サブジェクトのemailAddressのみ';
$labels['certdetails'] = '証明書の詳細';
$labels['savesendercert'] = '送信者の証明書をS/MIME連絡先に保存';

$labels['badge_valid'] = '有効';
$labels['badge_expired'] = '期限切れ';
$labels['badge_notyet'] = '有効期間前';
$labels['badge_signing'] = '署名用';
$labels['badge_preferred'] = '優先';
$labels['trust_verified'] = 'チェーン検証済み';
$labels['trust_untrusted'] = '信頼されていない発行者';
$labels['trust_observed'] = '受信メッセージから取得(未検証)';
$labels['source_import'] = '自分でインポート';
$labels['source_message'] = '署名付きメッセージから保存';

$labels['chainstatus_trusted'] = '信頼済み(設定されたトラストアンカーまでのチェーン)';
$labels['chainstatus_untrusted_root'] = '信頼されていないルート証明書';
$labels['chainstatus_incomplete'] = 'チェーンが不完全(発行者が不明)';
$labels['chainstatus_expired'] = 'チェーン内の証明書の有効期限が切れています';
$labels['chainstatus_not_yet_valid'] = 'チェーン内の証明書がまだ有効ではありません';
$labels['chainstatus_bad_purpose'] = 'チェーンはS/MIME用として有効ではありません';
$labels['chainstatus_no_trust_store'] = 'トラストストアが設定されていません';
$labels['chainwarn_untrusted_root'] = 'この証明書は、このサーバーが信頼していない認証局(CA)によって発行されています。';
$labels['chainwarn_incomplete'] = 'この証明書の発行者が不明なため、チェーンを構築できません。';
$labels['chainwarn_expired'] = 'チェーン内の証明書の有効期限が切れています。';
$labels['chainwarn_not_yet_valid'] = 'チェーン内の証明書がまだ有効ではありません。';
$labels['chainwarn_bad_purpose'] = 'この証明書チェーンは電子メールの保護用として有効ではありません。';
$labels['chainwarn_no_trust_store'] = 'このサーバーにはCAトラストストアが設定されていないため、証明書を検証できません。';

// compose
$labels['smimeoptions'] = 'S/MIMEのオプション';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIMEで署名';
$labels['encrypt'] = 'S/MIMEで暗号化';
$labels['status'] = 'S/MIMEの状態';
$labels['nocertificate'] = 'この識別情報には証明書がありません';
$labels['id_nocert'] = 'この識別情報には証明書がありません';
$labels['id_mismatch'] = '証明書にこのアドレスが含まれていません';
$labels['id_expired'] = '証明書は$dateに有効期限が切れています';
$labels['id_notyet'] = '証明書は$dateより前は有効ではありません';
$labels['id_usage'] = '証明書は署名に使用できません';
$labels['expiresat'] = '$dateまで有効';
$labels['certvalid'] = '証明書は有効';
$labels['signingcert'] = '証明書:';
$labels['recipientsstatus'] = '宛先の証明書:';
$labels['recipient_ok'] = '証明書あり';
$labels['recipient_untrusted'] = '証明書あり、発行者は信頼されていません';
$labels['recipient_missing'] = '証明書なし';
$labels['recipient_expired'] = '証明書の有効期間外';
$labels['recipient_invalid'] = '証明書を使用できません';
$labels['recipient_checking'] = '確認中...';
$labels['recipient_revocationunknown'] = '証明書あり、失効状態を確認できませんでした';
$labels['missingtitle'] = '宛先の証明書がありません';
$labels['missingintro'] = '次の宛先に対してはメッセージを暗号化できません:';
$labels['sendwithoutencrypt'] = 'メッセージは送信されていません。送信を取り止めて不足している証明書をインポートするか、暗号化しないで送信することを明示的に選択できます。';
$labels['encryptlocked'] = '暗号化は管理者により必須とされています。メッセージは暗号化した状態でのみ送信できます。';
$labels['decryptedwarning'] = '引用または転送する内容は暗号化されたメッセージのものです。暗号化しないで送信すると、その内容が平文で開示されます。';
$labels['sendunencrypted'] = '暗号化しないで送信';
$labels['cancel'] = '取り止め';
$labels['bccwarning'] = '他の受信者は、暗号化されたメッセージからBccの宛先を特定できるようになります。';
$labels['forceencryptwarning'] = '元のメッセージは暗号化されていました。暗号化しないで送信すると、引用した内容が開示されます。';
$labels['signdisabledidentity'] = '選択した識別情報には使用可能なS/MIME証明書がないため、署名をオフにしました。';
$labels['enigmaconflict'] = 'PGP(Enigma)とS/MIMEを同じメッセージに併用することはできません。';
$labels['confirmdeletekey'] = 'この証明書とその秘密鍵の両方を削除しますか? この証明書で暗号化されたメッセージ(過去のメッセージを含む)は今後復号できなくなります。この操作は元に戻せません。';
$labels['confirmdeletecert'] = 'この連絡先の証明書を削除しますか?';
$labels['confirmreplace'] = 'このアドレスには既に別の証明書があります。新しい証明書を保存して、今後はそれを使用しますか?';
$labels['fingerprintold'] = '保存済みの証明書(SHA-256):';
$labels['fingerprintnew'] = '新しい証明書(SHA-256):';
$labels['confirmuntrusted'] = 'この証明書は信頼された認証局によって発行されたものではありません。保存する前に、電話などで送信者とフィンガープリントを照合してください。保存すると、このアドレス宛てのメッセージはこの証明書で暗号化されます。';
$labels['saving'] = '保存中...';
$labels['loading'] = '読み込み中...';
$labels['importkey'] = '秘密鍵付きの証明書をインポート';
$labels['importcert'] = '公開証明書をインポート';

// message view status
$labels['severity_ok'] = '正常';
$labels['severity_warning'] = '警告';
$labels['severity_error'] = 'エラー';
$labels['badge_ok'] = 'S/MIME: 署名を検証しました(詳細は下記)';
$labels['badge_ok_enc'] = 'S/MIME: 復号済み、署名を検証しました(詳細は下記)';
$labels['badge_warning'] = 'S/MIME: 下記の詳細を確認してください';
$labels['badge_error'] = 'S/MIME: 問題があります(下記の詳細を参照)';
$labels['badge_partial'] = 'S/MIME: このメッセージの一部のみが保護されています';
$labels['badge_none'] = 'S/MIMEで署名されていません';
$labels['status_sig_ok'] = 'S/MIME署名は有効です。証明書は信頼されています。送信者のアドレスは一致しています。';
$labels['badge_norevocation'] = 'S/MIME: 署名を検証しました(失効状態は未確認)';
$labels['status_sig_norevocation'] = 'S/MIME署名は有効です。証明書は信頼されています。送信者のアドレスは一致しています。証明書の失効状態は確認されていません。';
$labels['status_sig_norevocation_enc'] = '暗号化されたメッセージです。S/MIME署名は有効、証明書は信頼済み、送信者のアドレスは一致しています。証明書の失効状態は確認されていません。';
$labels['status_sig_ok_enc'] = '暗号化されたメッセージです。S/MIME署名は有効、証明書は信頼済み、送信者のアドレスは一致しています。';
$labels['status_sig_untrusted'] = '署名は暗号学的に有効ですが、証明書チェーンが信頼できることを確認できません。';
$labels['status_sig_untrusted_enc'] = '暗号化されたメッセージです。署名は暗号学的に有効ですが、証明書チェーンが信頼できることを確認できません。';
$labels['status_sig_expired'] = '署名は有効ですが、証明書の有効期限が切れています。';
$labels['status_sig_expired_enc'] = '暗号化されたメッセージです。署名は有効ですが、証明書の有効期限が切れています。';
$labels['status_sig_notyet'] = '署名は有効ですが、証明書はまだ有効ではありません。';
$labels['status_sig_notyet_enc'] = '暗号化されたメッセージです。署名は有効ですが、証明書はまだ有効ではありません。';
$labels['status_sig_warning'] = '署名は暗号学的に有効ですが、警告があります。';
$labels['status_sig_warning_enc'] = '暗号化されたメッセージです。署名は暗号学的に有効ですが、警告があります。';
$labels['status_sig_invalid'] = 'S/MIME署名が無効であるか、メッセージが改変されています。';
$labels['status_sig_invalid_enc'] = '暗号化されたメッセージです。S/MIME署名が無効であるか、メッセージが改変されています。';
$labels['status_sig_mismatch'] = '署名に使用された証明書が送信者のアドレスと一致しません。';
$labels['status_sig_mismatch_enc'] = '暗号化されたメッセージです。署名に使用された証明書が送信者のアドレスと一致しません。';
$labels['status_sig_revoked'] = '署名に使用された証明書は失効しています。';
$labels['status_sig_revoked_enc'] = '暗号化されたメッセージです。署名に使用された証明書は失効しています。';
$labels['status_sig_badcert'] = '署名に使用された証明書は、電子メールの署名用として有効ではありません。';
$labels['status_sig_badcert_enc'] = '暗号化されたメッセージです。署名に使用された証明書は、電子メールの署名用として有効ではありません。';
$labels['status_encrypted'] = 'このメッセージはS/MIMEで暗号化されており、復号されました。';
$labels['status_decrypt_failed'] = 'このメッセージはS/MIMEで暗号化されており、復号できませんでした。';
$labels['status_encrypted_nested'] = 'このメッセージには、復号されていない暗号化された部分が含まれています。';

$labels['sig_cryptovalid'] = '署名は暗号学的に有効です(内容は変更されていません)。';
$labels['sig_modified'] = '署名が内容と一致しません。メッセージは署名後に改変されています。';
$labels['sig_unsupported'] = '署名にサポートされていないアルゴリズムが使用されています。';
$labels['sig_nosigner'] = '署名者の証明書がメッセージに含まれていません。';
$labels['sig_malformed'] = 'S/MIMEの構造が壊れています。';
$labels['sig_notverifiable'] = '署名された部分を検証できませんでした(他の内容の中に入れ子になっています)。';
$labels['sig_toomany'] = 'このメッセージには署名が多すぎるため、この署名は検証されていません。';
$labels['sig_multiplesigners'] = 'このメッセージには$count個の署名があります。ここでは最初の署名のみを評価します。';
$labels['enc_weakcipher'] = '内容は古いアルゴリズム$cipherで暗号化されています。';
$labels['sig_forbiddendigest'] = '署名に安全でないダイジェストアルゴリズム$digestが使用されているため、受け入れられません。';
$labels['sig_weakdigest'] = '署名にレガシーなダイジェストアルゴリズム$digestが使用されています。';
$labels['sig_digestunverified'] = '署名アルゴリズムを、設定されたポリシーに照らして確認できませんでした。';
$labels['sig_partial'] = 'このメッセージの一部のみが署名されています。その他の部分は保護されていません。';
$labels['sig_canonicalized'] = 'メッセージの改行コードが配送中に変換されました(S/MIMEの正規形式に従い許容されます)。';
$labels['chain_trusted'] = '信頼された認証局($issuer)によって発行された証明書です。';
$labels['chain_untrusted'] = '発行者($issuer)はこのサーバーで信頼されていません。';
$labels['chain_incomplete'] = '証明書チェーンを構築できません(発行者「$issuer」が不明)。';
$labels['chain_expiredpath'] = 'チェーン内の証明書の有効期限が切れています。';
$labels['chain_notyetpath'] = 'チェーン内の証明書がまだ有効ではありません。';
$labels['chain_badpurpose'] = '証明書チェーンは電子メールの保護用として有効ではありません。';
$labels['chain_notruststore'] = 'CAトラストストアが設定されていないため、チェーンは確認されていません。';
$labels['cert_expired'] = '証明書は$dateに有効期限が切れています。';
$labels['cert_expired_signedwhilevalid'] = '証明書は$dateに有効期限が切れています(署名者が申告する署名日時は$signedで、その時点では有効でした)。';
$labels['cert_notyetvalid'] = '証明書は$dateより前は有効ではありません。';
$labels['cert_badpurpose'] = 'この証明書は電子メールの署名を許可していません(キー使用法/拡張キー使用法)。';
$labels['cert_smallkey'] = '証明書に脆弱な$bitsビットのRSA鍵が使用されています。';
$labels['identity_match'] = '送信者のアドレスは証明書($email)と一致しています。';
$labels['identity_senderonly'] = '発信者(From)のアドレスは証明書($email)と一致せず、送信者(Sender)ヘッダーのみが一致しています。';
$labels['identity_mismatch'] = '証明書($email)は送信者のアドレス($from)と一致しません。';
$labels['identity_noemail'] = '証明書に電子メールアドレスが含まれていないため、送信者を確認できません。';
$labels['identity_nofrom'] = '送信者のアドレスを特定できませんでした。';
$labels['identity_legacyemail'] = '電子メールアドレスは、サブジェクトのレガシーなemailAddressフィールドから取得されています。';
$labels['revocation_good'] = '失効状態: 失効していません(CRLを確認済み)。';
$labels['revocation_revoked'] = '失効状態: 失効しています(失効日: $date、理由: $reason)。';
$labels['revocation_unknown'] = '失効状態: 不明(確認できませんでした)。';
$labels['revocation_notchecked'] = '失効状態: 未確認。';
$labels['enc_decrypted'] = '復号しました($cipher)。';
$labels['enc_notsigned'] = 'メッセージは署名されていないため、送信者を検証できません。';
$labels['enc_unauthenticated'] = 'この暗号化は完全性を保護しておらず、有効な署名もありません。内容が改変されている可能性があります。';
$labels['enc_notdecrypted'] = '転送された内容や混在した内容の中にある暗号化された部分は、自動的には復号されません。';

$messages = [];
$messages['schemamissing'] = 'MIME Shieldのインストールが完了していません(データベーススキーマがありません)。管理者に連絡してください。';
$messages['protectionunavailable'] = 'このメッセージにはS/MIMEによる保護が必要ですが、MIME Shieldを利用できません(データベーススキーマがないか古くなっています)。メッセージは送信されませんでした。管理者に連絡してください。';
$messages['ratelimited'] = '試行回数が多すぎます。数分待ってから再度お試しください。';
$messages['keystoreunavailable'] = 'このサーバーではS/MIMEのキーストアが設定されていません(マスターキーがありません)。管理者に連絡してください。';
$messages['keystorecorrupt'] = '保存されている秘密鍵のロックを解除できませんでした(完全性チェックに失敗しました)。管理者に連絡してください。';
$messages['internalerror'] = 'S/MIMEの処理に失敗しました。メッセージは送信されませんでした。';
$messages['tempdirunavailable'] = 'サーバーの一時ディレクトリを使用できないため、S/MIMEを利用できません。メッセージは送信も処理もされませんでした。一時ディレクトリを修正するよう管理者に依頼してください。';
$messages['dberror'] = 'データベースのエラーです。';
$messages['notfound'] = '項目が見つかりません。';
$messages['notloggedin'] = 'セッションの期限が切れました。';
$messages['invalidrequest'] = '不正なリクエストです。';
$messages['keyimported'] = '証明書と秘密鍵をインポートしました。';
$messages['keyimportedbound'] = '証明書と秘密鍵をインポートしました。証明書は一致する識別情報に自動的に割り当てられました。';
$messages['keyimportedboundmulti'] = '証明書と秘密鍵をインポートしました。証明書は一致する複数の識別情報に自動的に割り当てられました。';
$messages['keydeleted'] = '証明書と秘密鍵を削除しました。';
$messages['keyexists'] = 'この証明書は既にインポートされています。';
$messages['certimported'] = '証明書をインポートしました。';
$messages['certimporteduntrusted'] = '証明書を保存しましたが、その発行者はこのサーバーで信頼されていません。';
$messages['certupdated'] = '証明書チェーンを更新しました。';
$messages['certdeleted'] = '証明書を削除しました。';
$messages['certexists'] = 'この証明書は既に保存されています。';
$messages['certsaved'] = '送信者の証明書を保存しました。';
$messages['bindingssaved'] = '識別情報への証明書の割り当てを保存しました。';
$messages['preferredsaved'] = '保存しました。';
$messages['fingerprintchanged'] = '警告: このアドレスには既に別の証明書があります。証明書のフィンガープリントが変わりました。保存する前に、新しい証明書が本当に通信相手のものであることを確認してください。';
$messages['badpassword'] = '証明書ファイルのパスワードが正しくありません。';
$messages['p12legacy'] = 'このPKCS#12ファイルは、サポートされていない古い暗号化アルゴリズム(RC2、Windowsの「TripleDES-SHA1」エクスポートで一般的)を使用しています。Windowsの証明書のエクスポート ウィザードで「AES256-SHA256」暗号化を指定して証明書を再度エクスポートするか、次のコマンドで変換してください: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'このファイルは有効なPKCS#12ファイルではありません。';
$messages['p12nokey'] = 'ファイルに秘密鍵が含まれていません。';
$messages['importnocert'] = 'ファイルに秘密鍵に対応する証明書が含まれていません。';
$messages['keymismatch'] = '証明書が秘密鍵と一致しません。';
$messages['keyinvalid'] = '秘密鍵を読み取れませんでした。';
$messages['keytooweak'] = '秘密鍵が弱すぎます($bitsビット)。';
$messages['keyunsupported'] = 'サポートされていない鍵の種類です。';
$messages['certinvalid'] = '証明書を読み取れませんでした。';
$messages['certnoemail'] = '証明書に電子メールアドレスが含まれていません。';
$messages['certnoentity'] = 'このファイルにはCA証明書しか含まれていません。CA証明書のインポートは管理者のみが行えます。';
$messages['certnotsmime'] = 'この証明書はS/MIMEに使用できません。';
$messages['publiccontainskey'] = 'このファイルには秘密鍵が含まれています。自分の証明書をインポートするには「S/MIME証明書」を使用してください。';
$messages['importempty'] = 'ファイルがアップロードされていません。';
$messages['importtoolarge'] = 'ファイルが大きすぎます。';
$messages['importtoomany'] = 'ファイルに含まれる証明書が多すぎます。';
$messages['importbadtype'] = 'サポートされていないファイルの種類です。';
$messages['toomanykeys'] = '証明書の最大数($max)に達しました。';
$messages['toomanycerts'] = '連絡先の証明書の最大数($max)に達しました。';
$messages['warn_cannotsign'] = 'この証明書は署名に使用できません。';
$messages['warn_cannotencrypt'] = 'この証明書は暗号化に使用できません。';
$messages['warn_expired'] = 'この証明書は有効期限が切れています。過去のメッセージを復号するために保持されていますが、署名には使用できません。';
$messages['warn_notyetvalid'] = 'この証明書はまだ有効ではありません。';
$messages['warn_noemail'] = 'この証明書には電子メールアドレスが含まれていないため、識別情報に割り当てることができません。';
$messages['savecertrefused'] = '証明書は、送信者と一致する有効な署名があるメッセージからのみ保存できます。';
// sending
$messages['signnocert'] = '識別情報($email)にS/MIME証明書が割り当てられていません。メッセージは送信されませんでした。';
$messages['signaddressmismatch'] = 'S/MIME証明書はアドレス($email)を対象としていません。メッセージは送信されませんでした。';
$messages['signcertexpired'] = 'お使いのS/MIME証明書は$dateに有効期限が切れています。メッセージは送信されませんでした。';
$messages['signcertnotyet'] = 'お使いのS/MIME証明書は$dateより前は有効ではありません。メッセージは送信されませんでした。';
$messages['signcertusage'] = 'お使いの証明書は署名に使用できません。メッセージは送信されませんでした。';
$messages['signnoidentity'] = 'S/MIMEを使用するには、自分の識別情報のいずれかから送信する必要があります。メッセージは送信されませんでした。';
$messages['fromidentitymismatch'] = '発信者(From)のアドレスが選択した識別情報と一致しません。メッセージは送信されませんでした。';
$messages['signfailed'] = '署名に失敗しました。メッセージは送信されませんでした。';
$messages['encryptfailed'] = '暗号化に失敗しました。メッセージは送信されませんでした。';
$messages['encryptmissingcerts'] = '次の宛先には有効な証明書がありません: $emails。メッセージは送信されませんでした。';
$messages['encryptnoself'] = 'Bccの宛先だけに送る暗号化メッセージには、自分の暗号化用証明書が必要です。メッセージは送信されませんでした。';
$messages['norecipients'] = '宛先がありません。';
$messages['toomanyrecipients'] = 'S/MIME暗号化の宛先が多すぎます(最大$max件)。';
$messages['messagetoolarge'] = 'メッセージが大きすぎるため、S/MIMEで処理できません。';
$messages['draftnoselfcert'] = '下書きを暗号化して保存できませんでした。この識別情報には自分の暗号化用証明書がありません。「S/MIMEで暗号化」を無効にするか、自分の証明書をインポートしてください。';
$messages['signingdisabled'] = 'S/MIME署名は管理者によって無効にされています。';
$messages['encryptiondisabled'] = 'S/MIME暗号化は管理者によって無効にされています。';
$messages['decryptedplaintext'] = 'このメッセージには暗号化されたメッセージの内容が含まれているため、暗号化して送信(および保存)する必要があります。';
$labels['decryptedreplywarning'] = 'このメッセージには復号された内容が含まれています。暗号化だけでは元の送信者は認証されません。暗号化した返信であっても、引用または転送する内容を共有する前に、元の署名を検証し、すべての宛先を確認してください。';
$messages['conflictotherplugin'] = 'このメッセージは既に別の暗号化プラグインによって処理されています。メッセージは送信されませんでした。';
$messages['bccsendfailed'] = '個別に暗号化したBccコピーの配信に失敗しました。メッセージは他の宛先には送信されていませんが、失敗前に配信されたBccコピーは既に届いている可能性があります。再送信する前に確認してください。';
$messages['bccmainsendfailed'] = '個別に暗号化したBccコピーは配信されましたが、他の宛先への送信に失敗しました。Bccの宛先には再送信しないでください。既にメッセージが届いています。';
// decrypt / verify
$messages['decrypt_nokey'] = 'お使いの秘密鍵のいずれでも、このメッセージを復号できません。';
$messages['decrypt_nokeys'] = 'このサーバーにはお使いのS/MIME秘密鍵が登録されていません。自分の証明書をインポートしてください(設定 > S/MIME証明書)。';
$messages['decrypt_failed'] = '復号に失敗しました。';
$messages['unsupportedalgorithm'] = 'メッセージにサポートされていない(または無効化されたレガシーな)アルゴリズムが使用されています。';
$messages['unsupportedcompressed'] = '圧縮されたS/MIMEの内容はサポートされていません。';
$messages['malformed'] = 'S/MIMEの構造が壊れています。';
$messages['revocationunavailable'] = '失効情報を利用できません。';
