<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Vietnamese localization (vi_VN)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Chứng chỉ S/MIME';
$labels['mykeystitle'] = 'Chứng chỉ S/MIME và khóa riêng tư của bạn';
$labels['contactcerts'] = 'Danh bạ S/MIME';
$labels['contactcertstitle'] = 'Chứng chỉ S/MIME công khai của những người trao đổi thư với bạn';
$labels['importtitle'] = 'Nhập chứng chỉ';
$labels['importkey'] = 'Nhập chứng chỉ kèm khóa riêng tư';
$labels['importcert'] = 'Nhập chứng chỉ công khai';
$labels['importkeyintro'] = 'Tải lên tệp PKCS#12 (.p12/.pfx) hoặc tệp PEM chứa chứng chỉ và khóa riêng tư của bạn.';
$labels['importcertintro'] = 'Tải lên chứng chỉ công khai của người trao đổi thư với bạn (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Tệp chứng chỉ';
$labels['certfile'] = 'Tệp chứng chỉ';
$labels['p12password'] = 'Mật khẩu của tệp';
$labels['passwordnotstored'] = 'Mật khẩu chỉ được dùng để mở tệp ngay lúc này. Mật khẩu không bao giờ được lưu trữ.';
$labels['maxsize'] = 'Kích thước tệp tối đa: $size';
$labels['import'] = 'Nhập';
$labels['keyprops'] = 'Chi tiết chứng chỉ';
$labels['certprops'] = 'Chi tiết chứng chỉ';
$labels['keystorednotice'] = 'Khóa riêng tư của bạn được lưu trữ ở dạng mã hóa trên máy chủ và chỉ được dùng trên máy chủ để ký và giải mã thư. Khóa này không bao giờ được gửi tới trình duyệt của bạn và không thể xuất ra.';
$labels['exportpublic'] = 'Tải về chứng chỉ công khai';
$labels['deletekey'] = 'Xóa chứng chỉ và khóa riêng tư';
$labels['deletecert'] = 'Xóa chứng chỉ';
$labels['signidentities'] = 'Dùng để ký thư gửi từ';
$labels['signidentitieshint'] = 'Chỉ có thể chọn những nhận diện có địa chỉ email nằm trong chứng chỉ này.';
$labels['savebindings'] = 'Lưu';
$labels['unsavedchanges'] = 'Các thay đổi chưa được lưu.';
$labels['unsavedhint'] = 'Nếu cấu hình đã đúng, hãy nhấn Lưu.';
$labels['bind_notusable'] = '(chứng chỉ đã hết hạn, chưa có hiệu lực hoặc không dùng được để ký)';
$labels['bind_wrongaddress'] = '(địa chỉ không có trong chứng chỉ)';
$labels['preferredcert'] = 'Chứng chỉ dùng để mã hóa';
$labels['makepreferred'] = 'Dùng chứng chỉ này';
$labels['certsforaddress'] = 'Đã lưu $n chứng chỉ cho địa chỉ này';
$labels['nokeys'] = 'Chưa nhập chứng chỉ nào';
$labels['nocerts'] = 'Chưa lưu chứng chỉ liên hệ nào';
$labels['error'] = 'Lỗi';
$labels['replacetitle'] = 'Thay đổi chứng chỉ';
$labels['replacebutton'] = 'Lưu chứng chỉ mới';
$labels['oldfingerprint'] = 'Chứng chỉ đã lưu (SHA-256)';
$labels['newfingerprint'] = 'Chứng chỉ mới (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Mặc định ký tất cả thư bằng S/MIME';
$labels['prefencryptdefault'] = 'Mặc định mã hóa tất cả thư bằng S/MIME';

// certificate fields
$labels['subject'] = 'Chủ thể';
$labels['issuer'] = 'Bên cấp';
$labels['emailaddress'] = 'Địa chỉ email';
$labels['serial'] = 'Số sê-ri';
$labels['fingerprint'] = 'Dấu vân tay SHA-256';
$labels['validfrom'] = 'Có hiệu lực từ';
$labels['validuntil'] = 'Có hiệu lực đến';
$labels['keyusage'] = 'Mục đích sử dụng khóa';
$labels['extkeyusage'] = 'Mục đích sử dụng khóa mở rộng';
$labels['keyalgorithm'] = 'Thuật toán khóa';
$labels['signaturealg'] = 'Thuật toán chữ ký';
$labels['chainstatus'] = 'Trạng thái chuỗi';
$labels['chain'] = 'Chuỗi chứng chỉ';
$labels['usage'] = 'Dùng được để';
$labels['usage_sign'] = 'ký';
$labels['usage_encrypt'] = 'mã hóa';
$labels['trust'] = 'Độ tin cậy';
$labels['source'] = 'Nguồn';
$labels['added'] = 'Thời điểm thêm';
$labels['digest'] = 'Thuật toán băm';
$labels['signingtime'] = 'Thời điểm ký (do người ký khai báo)';
$labels['notrestricted'] = 'không giới hạn';
$labels['legacyemailshort'] = 'kiểu cũ: chỉ có trong trường emailAddress của chủ thể';
$labels['certdetails'] = 'Chi tiết chứng chỉ';
$labels['savesendercert'] = 'Lưu chứng chỉ của người gửi vào Danh bạ S/MIME';

$labels['badge_valid'] = 'còn hiệu lực';
$labels['badge_expired'] = 'đã hết hạn';
$labels['badge_notyet'] = 'chưa có hiệu lực';
$labels['badge_signing'] = 'dùng để ký';
$labels['badge_preferred'] = 'ưu tiên';
$labels['trust_verified'] = 'chuỗi đã xác minh';
$labels['trust_untrusted'] = 'bên cấp không được tin cậy';
$labels['trust_observed'] = 'đã ghi nhận (chưa xác minh)';
$labels['source_import'] = 'do bạn nhập';
$labels['source_message'] = 'lưu từ một thư có chữ ký';

$labels['chainstatus_trusted'] = 'Được tin cậy (chuỗi dẫn đến một điểm neo tin cậy đã cấu hình)';
$labels['chainstatus_untrusted_root'] = 'Chứng chỉ gốc không được tin cậy';
$labels['chainstatus_incomplete'] = 'Chuỗi không đầy đủ (không rõ bên cấp)';
$labels['chainstatus_expired'] = 'Một chứng chỉ trong chuỗi đã hết hạn';
$labels['chainstatus_not_yet_valid'] = 'Một chứng chỉ trong chuỗi chưa có hiệu lực';
$labels['chainstatus_bad_purpose'] = 'Chuỗi không hợp lệ cho S/MIME';
$labels['chainstatus_no_trust_store'] = 'Chưa cấu hình kho tin cậy';
$labels['chainwarn_untrusted_root'] = 'Chứng chỉ được cấp bởi một CA không được máy chủ này tin cậy.';
$labels['chainwarn_incomplete'] = 'Không rõ bên cấp của chứng chỉ này, không thể dựng chuỗi chứng chỉ.';
$labels['chainwarn_expired'] = 'Một chứng chỉ trong chuỗi đã hết hạn.';
$labels['chainwarn_not_yet_valid'] = 'Một chứng chỉ trong chuỗi chưa có hiệu lực.';
$labels['chainwarn_bad_purpose'] = 'Chuỗi chứng chỉ không hợp lệ cho mục đích bảo vệ email.';
$labels['chainwarn_no_trust_store'] = 'Máy chủ này chưa cấu hình kho tin cậy CA; không thể xác minh chứng chỉ.';

// compose
$labels['smimeoptions'] = 'Tùy chọn S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Ký S/MIME';
$labels['encrypt'] = 'Mã hóa S/MIME';
$labels['status'] = 'Trạng thái S/MIME';
$labels['nocertificate'] = 'không có chứng chỉ cho nhận diện này';
$labels['id_nocert'] = 'không có chứng chỉ cho nhận diện này';
$labels['id_mismatch'] = 'chứng chỉ không chứa địa chỉ này';
$labels['id_expired'] = 'chứng chỉ đã hết hạn ngày $date';
$labels['id_notyet'] = 'chứng chỉ chưa có hiệu lực trước ngày $date';
$labels['id_usage'] = 'chứng chỉ không dùng được để ký';
$labels['expiresat'] = 'có hiệu lực đến $date';
$labels['certvalid'] = 'chứng chỉ còn hiệu lực';
$labels['signingcert'] = 'Chứng chỉ:';
$labels['recipientsstatus'] = 'Chứng chỉ của người nhận:';
$labels['recipient_ok'] = 'có chứng chỉ';
$labels['recipient_untrusted'] = 'có chứng chỉ, bên cấp không được tin cậy';
$labels['recipient_missing'] = 'không có chứng chỉ';
$labels['recipient_expired'] = 'chứng chỉ đã hết hạn';
$labels['recipient_invalid'] = 'chứng chỉ không dùng được';
$labels['recipient_checking'] = 'đang kiểm tra...';
$labels['recipient_revocationunknown'] = 'có chứng chỉ, không thể kiểm tra trạng thái thu hồi';
$labels['missingtitle'] = 'Thiếu chứng chỉ của người nhận';
$labels['missingintro'] = 'Không thể mã hóa thư cho những người nhận sau:';
$labels['sendwithoutencrypt'] = 'Thư CHƯA được gửi. Bạn có thể hủy và nhập các chứng chỉ còn thiếu, hoặc chủ động gửi thư mà không mã hóa.';
$labels['encryptlocked'] = 'Người quản trị yêu cầu mã hóa: thư chỉ có thể được gửi ở dạng mã hóa.';
$labels['decryptedwarning'] = 'Nội dung trích dẫn hoặc chuyển tiếp có nguồn gốc từ một thư ĐÃ MÃ HÓA: gửi mà không mã hóa sẽ làm lộ nội dung đó dưới dạng bản rõ.';
$labels['sendunencrypted'] = 'Gửi không mã hóa';
$labels['cancel'] = 'Hủy';
$labels['bccwarning'] = 'Những người nhận khác sẽ có thể nhận biết người nhận Bcc thông qua thư đã mã hóa.';
$labels['forceencryptwarning'] = 'Thư gốc đã được mã hóa. Gửi mà không mã hóa sẽ làm lộ nội dung được trích dẫn.';
$labels['signdisabledidentity'] = 'Nhận diện đã chọn không có chứng chỉ S/MIME dùng được - chức năng ký đã được tắt.';
$labels['enigmaconflict'] = 'Không thể dùng PGP (Enigma) và S/MIME cho cùng một thư.';
$labels['confirmdeletekey'] = 'Xóa chứng chỉ này VÀ khóa riêng tư của nó? Các thư được mã hóa cho chứng chỉ này (kể cả thư cũ) sẽ không thể giải mã được nữa. Thao tác này không thể hoàn tác.';
$labels['confirmdeletecert'] = 'Xóa chứng chỉ liên hệ này?';
$labels['confirmreplace'] = 'Bạn đã có một chứng chỉ khác cho địa chỉ này. Lưu chứng chỉ mới và dùng nó từ bây giờ?';
$labels['fingerprintold'] = 'Chứng chỉ đã lưu (SHA-256):';
$labels['fingerprintnew'] = 'Chứng chỉ mới (SHA-256):';
$labels['confirmuntrusted'] = 'Chứng chỉ này KHÔNG được cấp bởi một tổ chức chứng thực được tin cậy. Hãy đối chiếu dấu vân tay của chứng chỉ với người gửi (ví dụ qua điện thoại) trước khi lưu: các thư gửi đến địa chỉ này sẽ được mã hóa cho chứng chỉ này.';
$labels['saving'] = 'Đang lưu...';
$labels['loading'] = 'Đang tải...';
$labels['importkey'] = 'Nhập chứng chỉ kèm khóa riêng tư';
$labels['importcert'] = 'Nhập chứng chỉ công khai';

// message view status
$labels['severity_ok'] = 'Tốt';
$labels['severity_warning'] = 'Cảnh báo';
$labels['severity_error'] = 'Lỗi';
$labels['badge_ok'] = 'S/MIME: đã xác minh chữ ký (chi tiết bên dưới)';
$labels['badge_ok_enc'] = 'S/MIME: đã giải mã, đã xác minh chữ ký (chi tiết bên dưới)';
$labels['badge_warning'] = 'S/MIME: hãy kiểm tra chi tiết bên dưới';
$labels['badge_error'] = 'S/MIME: có sự cố - xem chi tiết bên dưới';
$labels['badge_partial'] = 'S/MIME: chỉ một phần của thư này được bảo vệ';
$labels['badge_none'] = 'Không được ký bằng S/MIME';
$labels['status_sig_ok'] = 'Chữ ký S/MIME hợp lệ. Chứng chỉ được tin cậy. Địa chỉ người gửi khớp.';
$labels['badge_norevocation'] = 'S/MIME: đã xác minh chữ ký; chưa kiểm tra thu hồi';
$labels['status_sig_norevocation'] = 'Chữ ký S/MIME hợp lệ. Chứng chỉ được tin cậy. Địa chỉ người gửi khớp. Chưa kiểm tra việc thu hồi chứng chỉ.';
$labels['status_sig_norevocation_enc'] = 'Thư đã mã hóa. Chữ ký S/MIME hợp lệ, chứng chỉ được tin cậy, địa chỉ người gửi khớp. Chưa kiểm tra việc thu hồi chứng chỉ.';
$labels['status_sig_ok_enc'] = 'Thư đã mã hóa. Chữ ký S/MIME hợp lệ, chứng chỉ được tin cậy, địa chỉ người gửi khớp.';
$labels['status_sig_untrusted'] = 'Chữ ký hợp lệ về mặt mật mã, nhưng không thể xác nhận rằng chuỗi chứng chỉ được tin cậy.';
$labels['status_sig_untrusted_enc'] = 'Thư đã mã hóa. Chữ ký hợp lệ về mặt mật mã, nhưng không thể xác nhận rằng chuỗi chứng chỉ được tin cậy.';
$labels['status_sig_expired'] = 'Chữ ký hợp lệ, nhưng chứng chỉ đã hết hạn.';
$labels['status_sig_expired_enc'] = 'Thư đã mã hóa. Chữ ký hợp lệ, nhưng chứng chỉ đã hết hạn.';
$labels['status_sig_notyet'] = 'Chữ ký hợp lệ, nhưng chứng chỉ chưa có hiệu lực.';
$labels['status_sig_notyet_enc'] = 'Thư đã mã hóa. Chữ ký hợp lệ, nhưng chứng chỉ chưa có hiệu lực.';
$labels['status_sig_warning'] = 'Chữ ký hợp lệ về mặt mật mã, kèm cảnh báo.';
$labels['status_sig_warning_enc'] = 'Thư đã mã hóa. Chữ ký hợp lệ về mặt mật mã, kèm cảnh báo.';
$labels['status_sig_invalid'] = 'Chữ ký S/MIME không hợp lệ hoặc thư đã bị sửa đổi.';
$labels['status_sig_invalid_enc'] = 'Thư đã mã hóa. Chữ ký S/MIME không hợp lệ hoặc thư đã bị sửa đổi.';
$labels['status_sig_mismatch'] = 'Chứng chỉ ký không khớp với địa chỉ người gửi.';
$labels['status_sig_mismatch_enc'] = 'Thư đã mã hóa. Chứng chỉ ký không khớp với địa chỉ người gửi.';
$labels['status_sig_revoked'] = 'Chứng chỉ ký đã bị thu hồi.';
$labels['status_sig_revoked_enc'] = 'Thư đã mã hóa. Chứng chỉ ký đã bị thu hồi.';
$labels['status_sig_badcert'] = 'Chứng chỉ ký không hợp lệ để ký thư.';
$labels['status_sig_badcert_enc'] = 'Thư đã mã hóa. Chứng chỉ ký không hợp lệ để ký thư.';
$labels['status_encrypted'] = 'Thư này đã được mã hóa bằng S/MIME và đã được giải mã.';
$labels['status_decrypt_failed'] = 'Thư này được mã hóa bằng S/MIME và không thể giải mã.';
$labels['status_encrypted_nested'] = 'Thư này chứa một phần đã được mã hóa nhưng chưa được giải mã.';

$labels['sig_cryptovalid'] = 'Chữ ký hợp lệ về mặt mật mã (nội dung không bị thay đổi).';
$labels['sig_modified'] = 'Chữ ký không khớp với nội dung: thư đã bị sửa đổi sau khi ký.';
$labels['sig_unsupported'] = 'Chữ ký dùng thuật toán không được hỗ trợ.';
$labels['sig_nosigner'] = 'Chứng chỉ của người ký không có trong thư.';
$labels['sig_malformed'] = 'Cấu trúc S/MIME bị hỏng.';
$labels['sig_notverifiable'] = 'Không thể xác minh phần được ký (nằm lồng trong nội dung khác).';
$labels['sig_toomany'] = 'Thư này chứa quá nhiều chữ ký; chữ ký này chưa được xác minh.';
$labels['sig_multiplesigners'] = 'Thư mang $count chữ ký; ở đây chỉ chữ ký đầu tiên được đánh giá.';
$labels['enc_weakcipher'] = 'Thuật toán $cipher dùng để mã hóa nội dung này đã lỗi thời.';
$labels['sig_forbiddendigest'] = 'Chữ ký dùng thuật toán băm không an toàn $digest và không được chấp nhận.';
$labels['sig_weakdigest'] = 'Chữ ký dùng thuật toán băm kiểu cũ $digest.';
$labels['sig_digestunverified'] = 'Không thể kiểm tra thuật toán chữ ký theo chính sách đã cấu hình.';
$labels['sig_partial'] = 'Chỉ một phần của thư này được ký; các phần khác không được bảo vệ.';
$labels['sig_canonicalized'] = 'Ký tự xuống dòng của thư đã bị chuyển đổi trong quá trình truyền (được chấp nhận theo dạng chuẩn tắc của S/MIME).';
$labels['chain_trusted'] = 'Chứng chỉ được cấp bởi một CA được tin cậy ($issuer).';
$labels['chain_untrusted'] = 'Bên cấp ($issuer) không được máy chủ này tin cậy.';
$labels['chain_incomplete'] = 'Không thể dựng chuỗi chứng chỉ (không rõ bên cấp $issuer).';
$labels['chain_expiredpath'] = 'Một chứng chỉ trong chuỗi đã hết hạn.';
$labels['chain_notyetpath'] = 'Một chứng chỉ trong chuỗi chưa có hiệu lực.';
$labels['chain_badpurpose'] = 'Chuỗi chứng chỉ không hợp lệ cho mục đích bảo vệ email.';
$labels['chain_notruststore'] = 'Chưa cấu hình kho tin cậy CA - chuỗi chưa được kiểm tra.';
$labels['cert_expired'] = 'Chứng chỉ đã hết hạn ngày $date.';
$labels['cert_expired_signedwhilevalid'] = 'Chứng chỉ đã hết hạn ngày $date (thời điểm ký do người ký khai báo: $signed, khi chứng chỉ còn hiệu lực).';
$labels['cert_notyetvalid'] = 'Chứng chỉ chưa có hiệu lực trước ngày $date.';
$labels['cert_badpurpose'] = 'Chứng chỉ không cho phép ký thư (mục đích sử dụng khóa / mục đích sử dụng khóa mở rộng).';
$labels['cert_smallkey'] = 'Chứng chỉ dùng khóa RSA yếu ($bits bit).';
$labels['identity_match'] = 'Địa chỉ người gửi khớp với chứng chỉ ($email).';
$labels['identity_senderonly'] = 'Địa chỉ trong trường Gửi từ (From) không khớp với chứng chỉ ($email); chỉ trường Người gửi (Sender) khớp.';
$labels['identity_mismatch'] = 'Chứng chỉ ($email) KHÔNG khớp với địa chỉ người gửi ($from).';
$labels['identity_noemail'] = 'Chứng chỉ không chứa địa chỉ email: không thể xác nhận người gửi.';
$labels['identity_nofrom'] = 'Không thể xác định địa chỉ người gửi.';
$labels['identity_legacyemail'] = 'Địa chỉ email được lấy từ trường emailAddress kiểu cũ trong chủ thể.';
$labels['revocation_good'] = 'Trạng thái thu hồi: chưa bị thu hồi (đã kiểm tra CRL).';
$labels['revocation_revoked'] = 'Trạng thái thu hồi: ĐÃ BỊ THU HỒI ngày $date ($reason).';
$labels['revocation_unknown'] = 'Trạng thái thu hồi: không rõ (không thể kiểm tra).';
$labels['revocation_notchecked'] = 'Trạng thái thu hồi: chưa kiểm tra.';
$labels['enc_decrypted'] = 'Đã giải mã ($cipher).';
$labels['enc_notsigned'] = 'Thư không được ký: không thể xác minh người gửi.';
$labels['enc_unauthenticated'] = 'Phương thức mã hóa không bảo vệ tính toàn vẹn và thư không có chữ ký hợp lệ: nội dung có thể đã bị thay đổi.';
$labels['enc_notdecrypted'] = 'Các phần được mã hóa nằm trong nội dung chuyển tiếp hoặc nội dung hỗn hợp không được tự động giải mã.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield chưa được cài đặt đầy đủ (thiếu lược đồ cơ sở dữ liệu). Vui lòng liên hệ người quản trị.';
$messages['protectionunavailable'] = 'Thư này cần được bảo vệ bằng S/MIME, nhưng MIME Shield không khả dụng (lược đồ cơ sở dữ liệu bị thiếu hoặc đã lỗi thời). Thư chưa được gửi. Vui lòng liên hệ người quản trị.';
$messages['ratelimited'] = 'Quá nhiều lần thử. Vui lòng đợi vài phút rồi thử lại.';
$messages['keystoreunavailable'] = 'Kho khóa S/MIME chưa được cấu hình trên máy chủ này (thiếu khóa chủ). Vui lòng liên hệ người quản trị.';
$messages['keystorecorrupt'] = 'Không thể mở khóa một khóa riêng tư đã lưu (kiểm tra tính toàn vẹn thất bại). Vui lòng liên hệ người quản trị.';
$messages['internalerror'] = 'Thao tác S/MIME thất bại. Thư chưa được gửi.';
$messages['tempdirunavailable'] = 'S/MIME không khả dụng: không thể dùng thư mục tạm của máy chủ. Thư chưa được gửi hoặc xử lý. Vui lòng yêu cầu người quản trị khắc phục sự cố thư mục tạm.';
$messages['dberror'] = 'Lỗi cơ sở dữ liệu.';
$messages['notfound'] = 'Không tìm thấy mục.';
$messages['notloggedin'] = 'Phiên làm việc đã hết hạn.';
$messages['invalidrequest'] = 'Yêu cầu không hợp lệ.';
$messages['keyimported'] = 'Đã nhập chứng chỉ và khóa riêng tư.';
$messages['keyimportedbound'] = 'Đã nhập chứng chỉ và khóa riêng tư. Chứng chỉ đã được tự động gán cho nhận diện phù hợp.';
$messages['keyimportedboundmulti'] = 'Đã nhập chứng chỉ và khóa riêng tư. Chứng chỉ đã được tự động gán cho các nhận diện phù hợp.';
$messages['keydeleted'] = 'Đã xóa chứng chỉ và khóa riêng tư.';
$messages['keyexists'] = 'Chứng chỉ này đã được nhập trước đó.';
$messages['certimported'] = 'Đã nhập chứng chỉ.';
$messages['certimporteduntrusted'] = 'Chứng chỉ đã được lưu, nhưng bên cấp của nó không được máy chủ này tin cậy.';
$messages['certupdated'] = 'Đã cập nhật chuỗi chứng chỉ.';
$messages['certdeleted'] = 'Đã xóa chứng chỉ.';
$messages['certexists'] = 'Chứng chỉ này đã được lưu trước đó.';
$messages['certsaved'] = 'Đã lưu chứng chỉ của người gửi.';
$messages['bindingssaved'] = 'Đã lưu việc gán chứng chỉ cho các nhận diện.';
$messages['preferredsaved'] = 'Đã lưu.';
$messages['fingerprintchanged'] = 'CẢNH BÁO: bạn đã có một chứng chỉ khác cho địa chỉ này. Dấu vân tay của chứng chỉ đã thay đổi. Hãy chắc chắn rằng chứng chỉ mới thực sự thuộc về người trao đổi thư với bạn trước khi lưu.';
$messages['badpassword'] = 'Sai mật khẩu của tệp chứng chỉ.';
$messages['p12legacy'] = 'Tệp PKCS#12 này dùng một thuật toán mã hóa đã lỗi thời và không được hỗ trợ (RC2, thường gặp khi xuất bằng tùy chọn "TripleDES-SHA1" của Windows). Hãy xuất lại chứng chỉ với kiểu mã hóa "AES256-SHA256" (trình hướng dẫn xuất chứng chỉ của Windows) hoặc chuyển đổi tệp: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Tệp không phải là tệp PKCS#12 hợp lệ.';
$messages['p12nokey'] = 'Tệp không chứa khóa riêng tư.';
$messages['importnocert'] = 'Tệp không chứa chứng chỉ tương ứng với khóa riêng tư.';
$messages['keymismatch'] = 'Chứng chỉ không khớp với khóa riêng tư.';
$messages['keyinvalid'] = 'Không thể đọc khóa riêng tư.';
$messages['keytooweak'] = 'Khóa riêng tư quá yếu ($bits bit).';
$messages['keyunsupported'] = 'Loại khóa không được hỗ trợ.';
$messages['certinvalid'] = 'Không thể đọc chứng chỉ.';
$messages['certnoemail'] = 'Chứng chỉ không chứa địa chỉ email.';
$messages['certnoentity'] = 'Tệp chỉ chứa chứng chỉ CA. Chỉ người quản trị mới được nhập chứng chỉ CA.';
$messages['certnotsmime'] = 'Chứng chỉ không dùng được cho S/MIME.';
$messages['publiccontainskey'] = 'Tệp chứa khóa riêng tư. Hãy dùng "Chứng chỉ S/MIME" để nhập chứng chỉ của chính bạn.';
$messages['importempty'] = 'Chưa có tệp nào được tải lên.';
$messages['importtoolarge'] = 'Tệp quá lớn.';
$messages['importtoomany'] = 'Tệp chứa quá nhiều chứng chỉ.';
$messages['importbadtype'] = 'Loại tệp không được hỗ trợ.';
$messages['toomanykeys'] = 'Đã đạt số lượng chứng chỉ tối đa ($max).';
$messages['toomanycerts'] = 'Đã đạt số lượng chứng chỉ liên hệ tối đa ($max).';
$messages['warn_cannotsign'] = 'Không thể dùng chứng chỉ này để ký.';
$messages['warn_cannotencrypt'] = 'Không thể dùng chứng chỉ này để mã hóa.';
$messages['warn_expired'] = 'Chứng chỉ này đã hết hạn. Chứng chỉ được giữ lại để giải mã các thư cũ hơn, nhưng không thể dùng để ký.';
$messages['warn_notyetvalid'] = 'Chứng chỉ này chưa có hiệu lực.';
$messages['warn_noemail'] = 'Chứng chỉ này không chứa địa chỉ email và không thể gán cho nhận diện nào.';
$messages['savecertrefused'] = 'Chỉ có thể lưu chứng chỉ từ một thư có chữ ký hợp lệ khớp với người gửi.';
// sending
$messages['signnocert'] = 'Chưa có chứng chỉ S/MIME nào được gán cho nhận diện $email. Thư chưa được gửi.';
$messages['signaddressmismatch'] = 'Chứng chỉ S/MIME không bao gồm địa chỉ $email. Thư chưa được gửi.';
$messages['signcertexpired'] = 'Chứng chỉ S/MIME của bạn đã hết hạn ngày $date. Thư chưa được gửi.';
$messages['signcertnotyet'] = 'Chứng chỉ S/MIME của bạn chưa có hiệu lực trước ngày $date. Thư chưa được gửi.';
$messages['signcertusage'] = 'Không thể dùng chứng chỉ của bạn để ký. Thư chưa được gửi.';
$messages['signnoidentity'] = 'S/MIME yêu cầu gửi từ một trong các nhận diện của bạn. Thư chưa được gửi.';
$messages['fromidentitymismatch'] = 'Địa chỉ trong trường Gửi từ (From) không khớp với nhận diện đã chọn. Thư chưa được gửi.';
$messages['signfailed'] = 'Ký thư thất bại. Thư chưa được gửi.';
$messages['encryptfailed'] = 'Mã hóa thất bại. Thư chưa được gửi.';
$messages['encryptmissingcerts'] = 'Không có chứng chỉ hợp lệ cho: $emails. Thư CHƯA được gửi.';
$messages['encryptnoself'] = 'Để gửi thư mã hóa khi chỉ có người nhận Bcc, bạn cần có chứng chỉ mã hóa của chính mình. Thư chưa được gửi.';
$messages['norecipients'] = 'Không có người nhận.';
$messages['toomanyrecipients'] = 'Quá nhiều người nhận để mã hóa S/MIME (tối đa $max).';
$messages['messagetoolarge'] = 'Thư quá lớn để xử lý S/MIME.';
$messages['draftnoselfcert'] = 'Không thể lưu bản nháp ở dạng mã hóa: bạn không có chứng chỉ mã hóa của riêng mình cho nhận diện này. Hãy tắt "Mã hóa S/MIME" hoặc nhập chứng chỉ của bạn.';
$messages['signingdisabled'] = 'Chức năng ký S/MIME đã bị người quản trị tắt.';
$messages['encryptiondisabled'] = 'Chức năng mã hóa S/MIME đã bị người quản trị tắt.';
$messages['decryptedplaintext'] = 'Thư này chứa nội dung của một thư đã mã hóa và phải được gửi (và lưu) ở dạng mã hóa.';
$labels['decryptedreplywarning'] = 'Thư này có chứa nội dung đã giải mã. Chỉ riêng việc mã hóa không xác thực được người gửi ban đầu của nội dung đó. Hãy xác minh chữ ký gốc và tất cả người nhận trước khi chia sẻ nội dung được trích dẫn hoặc chuyển tiếp, kể cả trong thư trả lời đã mã hóa.';
$messages['conflictotherplugin'] = 'Thư đã được một chương trình phụ trợ mã hóa khác xử lý. Thư chưa được gửi.';
$messages['bccsendfailed'] = 'Việc gửi một bản sao Bcc được mã hóa riêng đã thất bại. Thư chưa được gửi cho những người nhận khác, nhưng các bản sao Bcc đã gửi đi trước khi xảy ra lỗi có thể đã đến nơi - hãy kiểm tra trước khi gửi lại.';
$messages['bccmainsendfailed'] = 'Các bản sao Bcc được mã hóa riêng đã được gửi đến nơi, nhưng việc gửi cho những người nhận khác thất bại. Đừng gửi lại thư cho những người nhận Bcc - họ đã nhận được thư.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Không có khóa riêng tư nào của bạn có thể giải mã thư này.';
$messages['decrypt_nokeys'] = 'Bạn không có khóa riêng tư S/MIME nào trên máy chủ này. Hãy nhập chứng chỉ của bạn (Thiết lập cấu hình > Chứng chỉ S/MIME).';
$messages['decrypt_failed'] = 'Giải mã thất bại.';
$messages['unsupportedalgorithm'] = 'Thư dùng thuật toán không được hỗ trợ (hoặc thuật toán kiểu cũ đã bị tắt).';
$messages['unsupportedcompressed'] = 'Nội dung S/MIME nén không được hỗ trợ.';
$messages['malformed'] = 'Cấu trúc S/MIME bị hỏng.';
$messages['revocationunavailable'] = 'Không có thông tin thu hồi.';
