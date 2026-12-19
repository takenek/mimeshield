<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Korean localization (ko_KR)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME 인증서';
$labels['mykeystitle'] = '내 S/MIME 인증서 및 개인 키';
$labels['contactcerts'] = 'S/MIME 연락처';
$labels['contactcertstitle'] = '연락 상대의 공개 S/MIME 인증서';
$labels['importtitle'] = '인증서 가져오기';
$labels['importkey'] = '개인 키가 포함된 인증서 가져오기';
$labels['importcert'] = '공개 인증서 가져오기';
$labels['importkeyintro'] = '인증서와 개인 키가 들어 있는 PKCS#12 파일(.p12/.pfx) 또는 PEM 파일을 업로드하세요.';
$labels['importcertintro'] = '연락 상대의 공개 인증서(.cer, .crt, .pem, .der, .p7b)를 업로드하세요.';
$labels['keyfile'] = '인증서 파일';
$labels['certfile'] = '인증서 파일';
$labels['p12password'] = '파일 암호';
$labels['passwordnotstored'] = '이 암호는 지금 파일을 여는 데에만 사용되며 절대 저장되지 않습니다.';
$labels['maxsize'] = '최대 파일 크기: $size';
$labels['import'] = '가져오기';
$labels['keyprops'] = '인증서 세부 정보';
$labels['certprops'] = '인증서 세부 정보';
$labels['keystorednotice'] = '개인 키는 서버에 암호화되어 저장되며, 메시지 서명 및 복호화를 위해 서버에서만 사용됩니다. 개인 키는 절대 브라우저로 전송되지 않으며 내보낼 수 없습니다.';
$labels['exportpublic'] = '공개 인증서 다운로드';
$labels['deletekey'] = '인증서 및 개인 키 삭제';
$labels['deletecert'] = '인증서 삭제';
$labels['signidentities'] = '다음 신원으로 보내는 메시지에 서명할 때 사용';
$labels['signidentitieshint'] = '이 인증서에 포함된 이메일 주소를 가진 신원만 선택할 수 있습니다.';
$labels['savebindings'] = '저장';
$labels['unsavedchanges'] = '변경 사항이 아직 저장되지 않았습니다.';
$labels['unsavedhint'] = '설정이 올바르면 저장을 클릭하세요.';
$labels['bind_notusable'] = '(인증서가 만료되었거나, 아직 유효하지 않거나, 서명에 사용할 수 없음)';
$labels['bind_wrongaddress'] = '(인증서에 없는 주소)';
$labels['preferredcert'] = '암호화에 사용할 인증서';
$labels['makepreferred'] = '이 인증서 사용';
$labels['certsforaddress'] = '이 주소에 저장된 인증서 $n개';
$labels['nokeys'] = '아직 가져온 인증서가 없습니다.';
$labels['nocerts'] = '아직 저장된 연락처 인증서가 없습니다.';
$labels['error'] = '오류';
$labels['replacetitle'] = '인증서 변경';
$labels['replacebutton'] = '새 인증서 저장';
$labels['oldfingerprint'] = '저장된 인증서(SHA-256)';
$labels['newfingerprint'] = '새 인증서(SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = '기본적으로 모든 메시지에 S/MIME 서명 추가';
$labels['prefencryptdefault'] = '기본적으로 모든 메시지를 S/MIME으로 암호화';

// certificate fields
$labels['subject'] = '주체';
$labels['issuer'] = '발급자';
$labels['emailaddress'] = '이메일 주소';
$labels['serial'] = '일련번호';
$labels['fingerprint'] = 'SHA-256 지문';
$labels['validfrom'] = '유효 기간 시작';
$labels['validuntil'] = '유효 기간 종료';
$labels['keyusage'] = '키 용도';
$labels['extkeyusage'] = '확장 키 용도';
$labels['keyalgorithm'] = '키 알고리즘';
$labels['signaturealg'] = '서명 알고리즘';
$labels['chainstatus'] = '체인 상태';
$labels['chain'] = '인증서 체인';
$labels['usage'] = '용도';
$labels['usage_sign'] = '서명';
$labels['usage_encrypt'] = '암호화';
$labels['trust'] = '신뢰';
$labels['source'] = '출처';
$labels['added'] = '추가 일시';
$labels['digest'] = '다이제스트 알고리즘';
$labels['signingtime'] = '서명 시각(서명자가 주장한 시각)';
$labels['notrestricted'] = '제한 없음';
$labels['legacyemailshort'] = '레거시: 주체의 emailAddress에만 있음';
$labels['certdetails'] = '인증서 세부 정보';
$labels['savesendercert'] = '보낸 사람 인증서를 S/MIME 연락처에 저장';

$labels['badge_valid'] = '유효';
$labels['badge_expired'] = '만료됨';
$labels['badge_notyet'] = '아직 유효하지 않음';
$labels['badge_signing'] = '서명용';
$labels['badge_preferred'] = '우선 사용';
$labels['trust_verified'] = '체인 검증됨';
$labels['trust_untrusted'] = '신뢰할 수 없는 발급자';
$labels['trust_observed'] = '관찰됨(검증되지 않음)';
$labels['source_import'] = '직접 가져옴';
$labels['source_message'] = '서명된 메시지에서 저장함';

$labels['chainstatus_trusted'] = '신뢰됨(구성된 신뢰 앵커까지 체인 연결)';
$labels['chainstatus_untrusted_root'] = '신뢰할 수 없는 루트 인증서';
$labels['chainstatus_incomplete'] = '체인 불완전(발급자를 알 수 없음)';
$labels['chainstatus_expired'] = '체인의 인증서 중 하나가 만료됨';
$labels['chainstatus_not_yet_valid'] = '체인의 인증서 중 하나가 아직 유효하지 않음';
$labels['chainstatus_bad_purpose'] = '체인이 S/MIME에 유효하지 않음';
$labels['chainstatus_no_trust_store'] = '구성된 신뢰 저장소 없음';
$labels['chainwarn_untrusted_root'] = '이 인증서는 이 서버가 신뢰하지 않는 인증 기관에서 발급되었습니다.';
$labels['chainwarn_incomplete'] = '이 인증서의 발급자를 알 수 없어 체인을 구성할 수 없습니다.';
$labels['chainwarn_expired'] = '체인의 인증서 중 하나가 만료되었습니다.';
$labels['chainwarn_not_yet_valid'] = '체인의 인증서 중 하나가 아직 유효하지 않습니다.';
$labels['chainwarn_bad_purpose'] = '인증서 체인이 이메일 보호에 유효하지 않습니다.';
$labels['chainwarn_no_trust_store'] = '이 서버에 인증 기관 신뢰 저장소가 구성되어 있지 않아 인증서를 검증할 수 없습니다.';

// compose
$labels['smimeoptions'] = 'S/MIME 옵션';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME 서명';
$labels['encrypt'] = 'S/MIME 암호화';
$labels['status'] = 'S/MIME 상태';
$labels['nocertificate'] = '이 신원에 대한 인증서 없음';
$labels['id_nocert'] = '이 신원에 대한 인증서 없음';
$labels['id_mismatch'] = '인증서에 이 주소가 포함되어 있지 않음';
$labels['id_expired'] = '인증서가 $date에 만료됨';
$labels['id_notyet'] = '인증서가 $date 이전에는 유효하지 않음';
$labels['id_usage'] = '인증서를 서명에 사용할 수 없음';
$labels['expiresat'] = '$date까지 유효';
$labels['certvalid'] = '인증서 유효';
$labels['signingcert'] = '인증서:';
$labels['recipientsstatus'] = '받는 사람 인증서:';
$labels['recipient_ok'] = '인증서 있음';
$labels['recipient_untrusted'] = '인증서 있음, 발급자를 신뢰할 수 없음';
$labels['recipient_missing'] = '인증서 없음';
$labels['recipient_expired'] = '인증서 만료됨';
$labels['recipient_invalid'] = '인증서를 사용할 수 없음';
$labels['recipient_checking'] = '확인 중...';
$labels['recipient_revocationunknown'] = '인증서 있음, 폐기 상태를 확인할 수 없음';
$labels['missingtitle'] = '받는 사람 인증서 누락';
$labels['missingintro'] = '다음 수신자에 대해서는 메시지를 암호화할 수 없습니다:';
$labels['sendwithoutencrypt'] = '메시지는 전송되지 않았습니다. 취소한 후 누락된 인증서를 가져오거나, 명시적으로 암호화 없이 보낼 수 있습니다.';
$labels['encryptlocked'] = '관리자가 암호화를 요구합니다. 이 메시지는 암호화된 상태로만 보낼 수 있습니다.';
$labels['decryptedwarning'] = '인용되거나 전달된 내용은 암호화된 메시지에서 온 것입니다. 암호화 없이 보내면 이 내용이 평문으로 노출됩니다.';
$labels['sendunencrypted'] = '암호화 없이 보내기';
$labels['cancel'] = '취소';
$labels['bccwarning'] = '다른 수신자는 암호화된 메시지를 통해 숨은 참조 수신자가 누구인지 알 수 있습니다.';
$labels['forceencryptwarning'] = '원본 메시지는 암호화되어 있었습니다. 암호화 없이 보내면 인용된 내용이 노출됩니다.';
$labels['signdisabledidentity'] = '선택한 신원에 사용할 수 있는 S/MIME 인증서가 없어 서명이 해제되었습니다.';
$labels['enigmaconflict'] = 'PGP(Enigma)와 S/MIME은 같은 메시지에 함께 사용할 수 없습니다.';
$labels['confirmdeletekey'] = '이 인증서와 해당 개인 키를 모두 삭제하시겠습니까? 이 인증서로 암호화된 메시지(이전 메시지 포함)는 더 이상 복호화할 수 없게 됩니다. 이 작업은 되돌릴 수 없습니다.';
$labels['confirmdeletecert'] = '이 연락처 인증서를 삭제하시겠습니까?';
$labels['confirmreplace'] = '이 주소에 대해 이미 다른 인증서가 있습니다. 새 인증서를 저장하고 앞으로 이 인증서를 사용하시겠습니까?';
$labels['fingerprintold'] = '저장된 인증서(SHA-256):';
$labels['fingerprintnew'] = '새 인증서(SHA-256):';
$labels['confirmuntrusted'] = '이 인증서는 신뢰할 수 있는 인증 기관에서 발급한 것이 아닙니다. 저장하기 전에 전화 등으로 보낸 사람에게 연락하여 인증서 지문이 일치하는지 확인하세요. 이 주소로 보내는 메시지는 이 인증서로 암호화됩니다.';
$labels['saving'] = '저장 중...';
$labels['loading'] = '불러오는 중...';
$labels['importkey'] = '개인 키가 포함된 인증서 가져오기';
$labels['importcert'] = '공개 인증서 가져오기';

// message view status
$labels['severity_ok'] = '정상';
$labels['severity_warning'] = '경고';
$labels['severity_error'] = '오류';
$labels['badge_ok'] = 'S/MIME: 서명 검증됨(아래 세부 정보 참조)';
$labels['badge_ok_enc'] = 'S/MIME: 복호화됨, 서명 검증됨(아래 세부 정보 참조)';
$labels['badge_warning'] = 'S/MIME: 아래 세부 정보를 확인하세요';
$labels['badge_error'] = 'S/MIME: 문제 발생 - 아래 세부 정보 참조';
$labels['badge_partial'] = 'S/MIME: 이 메시지의 일부만 보호됨';
$labels['badge_none'] = 'S/MIME 서명 없음';
$labels['status_sig_ok'] = 'S/MIME 서명 유효. 인증서 신뢰됨. 보낸 사람 주소 일치.';
$labels['badge_norevocation'] = 'S/MIME: 서명 검증됨, 폐기 여부 확인 안 됨';
$labels['status_sig_norevocation'] = 'S/MIME 서명 유효. 인증서 신뢰됨. 보낸 사람 주소 일치. 인증서 폐기 여부 확인 안 됨.';
$labels['status_sig_norevocation_enc'] = '암호화된 메시지. S/MIME 서명 유효, 인증서 신뢰됨, 보낸 사람 주소 일치. 인증서 폐기 여부 확인 안 됨.';
$labels['status_sig_ok_enc'] = '암호화된 메시지. S/MIME 서명 유효, 인증서 신뢰됨, 보낸 사람 주소 일치.';
$labels['status_sig_untrusted'] = '서명은 암호학적으로 유효하지만 인증서 체인을 신뢰할 수 있는 것으로 확인할 수 없습니다.';
$labels['status_sig_untrusted_enc'] = '암호화된 메시지. 서명은 암호학적으로 유효하지만 인증서 체인을 신뢰할 수 있는 것으로 확인할 수 없습니다.';
$labels['status_sig_expired'] = '서명은 유효하지만 인증서가 만료되었습니다.';
$labels['status_sig_expired_enc'] = '암호화된 메시지. 서명은 유효하지만 인증서가 만료되었습니다.';
$labels['status_sig_notyet'] = '서명은 유효하지만 인증서가 아직 유효하지 않습니다.';
$labels['status_sig_notyet_enc'] = '암호화된 메시지. 서명은 유효하지만 인증서가 아직 유효하지 않습니다.';
$labels['status_sig_warning'] = '서명은 암호학적으로 유효하지만 경고가 있습니다.';
$labels['status_sig_warning_enc'] = '암호화된 메시지. 서명은 암호학적으로 유효하지만 경고가 있습니다.';
$labels['status_sig_invalid'] = 'S/MIME 서명이 유효하지 않거나 메시지가 변경되었습니다.';
$labels['status_sig_invalid_enc'] = '암호화된 메시지. S/MIME 서명이 유효하지 않거나 메시지가 변경되었습니다.';
$labels['status_sig_mismatch'] = '서명 인증서가 보낸 사람 주소와 일치하지 않습니다.';
$labels['status_sig_mismatch_enc'] = '암호화된 메시지. 서명 인증서가 보낸 사람 주소와 일치하지 않습니다.';
$labels['status_sig_revoked'] = '서명 인증서가 폐기되었습니다.';
$labels['status_sig_revoked_enc'] = '암호화된 메시지. 서명 인증서가 폐기되었습니다.';
$labels['status_sig_badcert'] = '서명 인증서가 이메일 서명에 유효하지 않습니다.';
$labels['status_sig_badcert_enc'] = '암호화된 메시지. 서명 인증서가 이메일 서명에 유효하지 않습니다.';
$labels['status_encrypted'] = '이 메시지는 S/MIME으로 암호화되었으며 복호화되었습니다.';
$labels['status_decrypt_failed'] = '이 메시지는 S/MIME으로 암호화되어 있으며 복호화할 수 없었습니다.';
$labels['status_encrypted_nested'] = '이 메시지에는 복호화되지 않은 암호화된 부분이 포함되어 있습니다.';

$labels['sig_cryptovalid'] = '서명이 암호학적으로 유효합니다(내용 변경 없음).';
$labels['sig_modified'] = '서명이 내용과 일치하지 않습니다. 서명 후 메시지가 변경되었습니다.';
$labels['sig_unsupported'] = '서명에 지원되지 않는 알고리즘이 사용되었습니다.';
$labels['sig_nosigner'] = '서명자 인증서가 메시지에 포함되어 있지 않습니다.';
$labels['sig_malformed'] = 'S/MIME 구조가 손상되었습니다.';
$labels['sig_notverifiable'] = '서명된 부분을 검증할 수 없었습니다(다른 내용 안에 중첩됨).';
$labels['sig_toomany'] = '이 메시지에 서명이 너무 많아 이 서명은 검증되지 않았습니다.';
$labels['sig_multiplesigners'] = '이 메시지에는 서명이 $count개 있으며, 여기서는 첫 번째 서명만 평가합니다.';
$labels['enc_weakcipher'] = '내용이 오래된 $cipher 알고리즘으로 암호화되었습니다.';
$labels['sig_forbiddendigest'] = '서명이 안전하지 않은 다이제스트 알고리즘 $digest을(를) 사용하므로 허용되지 않습니다.';
$labels['sig_weakdigest'] = '서명이 레거시 다이제스트 알고리즘 $digest을(를) 사용합니다.';
$labels['sig_digestunverified'] = '서명 알고리즘이 구성된 정책에 부합하는지 확인할 수 없었습니다.';
$labels['sig_partial'] = '이 메시지의 일부만 서명되었습니다. 다른 부분은 보호되지 않습니다.';
$labels['sig_canonicalized'] = '전송 중에 메시지의 줄 끝 문자가 변환되었습니다(S/MIME 정규 형식에 따라 허용됨).';
$labels['chain_trusted'] = '신뢰할 수 있는 인증 기관($issuer)에서 발급한 인증서입니다.';
$labels['chain_untrusted'] = '이 서버는 발급자($issuer)를 신뢰하지 않습니다.';
$labels['chain_incomplete'] = '인증서 체인을 구성할 수 없습니다(알 수 없는 발급자: $issuer).';
$labels['chain_expiredpath'] = '체인의 인증서 중 하나가 만료되었습니다.';
$labels['chain_notyetpath'] = '체인의 인증서 중 하나가 아직 유효하지 않습니다.';
$labels['chain_badpurpose'] = '인증서 체인이 이메일 보호에 유효하지 않습니다.';
$labels['chain_notruststore'] = '인증 기관 신뢰 저장소가 구성되지 않아 체인을 확인하지 않았습니다.';
$labels['cert_expired'] = '인증서가 $date에 만료되었습니다.';
$labels['cert_expired_signedwhilevalid'] = '인증서가 $date에 만료되었습니다(서명자가 주장한 서명 시각: $signed, 인증서가 유효하던 시점).';
$labels['cert_notyetvalid'] = '인증서는 $date 이전에는 유효하지 않습니다.';
$labels['cert_badpurpose'] = '인증서가 이메일 서명을 허용하지 않습니다(키 용도 / 확장 키 용도).';
$labels['cert_smallkey'] = '인증서가 취약한 $bits비트 RSA 키를 사용합니다.';
$labels['identity_match'] = '보낸 사람 주소가 인증서($email)와 일치합니다.';
$labels['identity_senderonly'] = '보낸 사람(From) 주소는 인증서($email)와 일치하지 않으며, 보내는 사람(Sender) 헤더만 일치합니다.';
$labels['identity_mismatch'] = '인증서($email)가 보낸 사람 주소($from)와 일치하지 않습니다.';
$labels['identity_noemail'] = '인증서에 이메일 주소가 없어 보낸 사람을 확인할 수 없습니다.';
$labels['identity_nofrom'] = '보낸 사람 주소를 판별할 수 없었습니다.';
$labels['identity_legacyemail'] = '이메일 주소를 레거시 주체 필드 emailAddress에서 가져왔습니다.';
$labels['revocation_good'] = '폐기 상태: 폐기되지 않음(CRL 확인됨).';
$labels['revocation_revoked'] = '폐기 상태: 폐기됨(폐기일: $date, 사유: $reason).';
$labels['revocation_unknown'] = '폐기 상태: 알 수 없음(확인할 수 없었음).';
$labels['revocation_notchecked'] = '폐기 상태: 확인 안 됨.';
$labels['enc_decrypted'] = '복호화됨($cipher).';
$labels['enc_notsigned'] = '메시지가 서명되지 않아 보낸 사람을 검증할 수 없습니다.';
$labels['enc_unauthenticated'] = '이 암호화는 무결성을 보호하지 않으며 유효한 서명도 없습니다. 내용이 변경되었을 수 있습니다.';
$labels['enc_notdecrypted'] = '전달되었거나 혼합된 내용 안의 암호화된 부분은 자동으로 복호화되지 않습니다.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield가 완전히 설치되지 않았습니다(데이터베이스 스키마 없음). 관리자에게 문의하세요.';
$messages['protectionunavailable'] = '이 메시지에는 S/MIME 보호가 필요하지만 MIME Shield를 사용할 수 없습니다(데이터베이스 스키마가 없거나 오래됨). 메시지가 전송되지 않았습니다. 관리자에게 문의하세요.';
$messages['ratelimited'] = '시도 횟수가 너무 많습니다. 몇 분 기다린 후 다시 시도하세요.';
$messages['keystoreunavailable'] = '이 서버에 S/MIME 키 저장소가 구성되어 있지 않습니다(마스터 키 없음). 관리자에게 문의하세요.';
$messages['keystorecorrupt'] = '저장된 개인 키의 잠금을 해제할 수 없었습니다(무결성 검사 실패). 관리자에게 문의하세요.';
$messages['internalerror'] = 'S/MIME 작업에 실패했습니다. 메시지가 전송되지 않았습니다.';
$messages['tempdirunavailable'] = 'S/MIME을 사용할 수 없습니다. 서버의 임시 디렉터리를 사용할 수 없습니다. 메시지가 전송되지 않았으며 처리되지도 않았습니다. 관리자에게 임시 디렉터리 문제를 해결해 달라고 요청하세요.';
$messages['dberror'] = '데이터베이스 오류.';
$messages['notfound'] = '항목을 찾을 수 없습니다.';
$messages['notloggedin'] = '세션이 만료되었습니다.';
$messages['invalidrequest'] = '잘못된 요청입니다.';
$messages['keyimported'] = '인증서와 개인 키를 가져왔습니다.';
$messages['keyimportedbound'] = '인증서와 개인 키를 가져왔습니다. 일치하는 신원에 인증서가 자동으로 할당되었습니다.';
$messages['keyimportedboundmulti'] = '인증서와 개인 키를 가져왔습니다. 일치하는 여러 신원에 인증서가 자동으로 할당되었습니다.';
$messages['keydeleted'] = '인증서와 개인 키를 삭제했습니다.';
$messages['keyexists'] = '이 인증서는 이미 가져왔습니다.';
$messages['certimported'] = '인증서를 가져왔습니다.';
$messages['certimporteduntrusted'] = '인증서는 저장되었지만, 이 서버는 해당 발급자를 신뢰하지 않습니다.';
$messages['certupdated'] = '인증서 체인이 업데이트되었습니다.';
$messages['certdeleted'] = '인증서를 삭제했습니다.';
$messages['certexists'] = '이 인증서는 이미 저장되어 있습니다.';
$messages['certsaved'] = '보낸 사람 인증서를 저장했습니다.';
$messages['bindingssaved'] = '신원에 대한 인증서 할당을 저장했습니다.';
$messages['preferredsaved'] = '저장했습니다.';
$messages['fingerprintchanged'] = '경고: 이 주소에 대해 이미 다른 인증서가 있습니다. 인증서 지문이 변경되었습니다. 저장하기 전에 새 인증서가 실제로 연락 상대의 것인지 확인하세요.';
$messages['badpassword'] = '인증서 파일의 암호가 올바르지 않습니다.';
$messages['p12legacy'] = '이 PKCS#12 파일은 지원되지 않는 오래된 암호화 알고리즘(RC2, Windows "TripleDES-SHA1" 내보내기에서 흔히 사용됨)을 사용합니다. "AES256-SHA256" 암호화로 인증서를 다시 내보내거나(Windows 인증서 내보내기 마법사) 다음 명령으로 변환하세요: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = '유효한 PKCS#12 파일이 아닙니다.';
$messages['p12nokey'] = '파일에 개인 키가 없습니다.';
$messages['importnocert'] = '파일에 개인 키에 해당하는 인증서가 없습니다.';
$messages['keymismatch'] = '인증서가 개인 키와 일치하지 않습니다.';
$messages['keyinvalid'] = '개인 키를 읽을 수 없었습니다.';
$messages['keytooweak'] = '개인 키가 너무 약합니다($bits비트).';
$messages['keyunsupported'] = '지원되지 않는 키 유형입니다.';
$messages['certinvalid'] = '인증서를 읽을 수 없었습니다.';
$messages['certnoemail'] = '인증서에 이메일 주소가 없습니다.';
$messages['certnoentity'] = '파일에 인증 기관 인증서만 들어 있습니다. 인증 기관 인증서 가져오기는 관리자만 할 수 있습니다.';
$messages['certnotsmime'] = '이 인증서는 S/MIME에 사용할 수 없습니다.';
$messages['publiccontainskey'] = '파일에 개인 키가 들어 있습니다. 본인의 인증서를 가져오려면 "S/MIME 인증서"를 사용하세요.';
$messages['importempty'] = '업로드된 파일이 없습니다.';
$messages['importtoolarge'] = '파일이 너무 큽니다.';
$messages['importtoomany'] = '파일에 인증서가 너무 많습니다.';
$messages['importbadtype'] = '지원되지 않는 파일 유형입니다.';
$messages['toomanykeys'] = '인증서 최대 개수($max)에 도달했습니다.';
$messages['toomanycerts'] = '연락처 인증서 최대 개수($max)에 도달했습니다.';
$messages['warn_cannotsign'] = '이 인증서는 서명에 사용할 수 없습니다.';
$messages['warn_cannotencrypt'] = '이 인증서는 암호화에 사용할 수 없습니다.';
$messages['warn_expired'] = '이 인증서는 만료되었습니다. 이전 메시지를 복호화할 수 있도록 보관되지만 서명에는 사용할 수 없습니다.';
$messages['warn_notyetvalid'] = '이 인증서는 아직 유효하지 않습니다.';
$messages['warn_noemail'] = '이 인증서에는 이메일 주소가 없어 신원에 할당할 수 없습니다.';
$messages['savecertrefused'] = '인증서는 보낸 사람과 일치하는 유효한 서명이 있는 메시지에서만 저장할 수 있습니다.';
// sending
$messages['signnocert'] = '$email 신원에 할당된 S/MIME 인증서가 없습니다. 메시지가 전송되지 않았습니다.';
$messages['signaddressmismatch'] = 'S/MIME 인증서가 $email 주소를 포함하지 않습니다. 메시지가 전송되지 않았습니다.';
$messages['signcertexpired'] = '내 S/MIME 인증서가 $date에 만료되었습니다. 메시지가 전송되지 않았습니다.';
$messages['signcertnotyet'] = '내 S/MIME 인증서는 $date 이전에는 유효하지 않습니다. 메시지가 전송되지 않았습니다.';
$messages['signcertusage'] = '내 인증서를 서명에 사용할 수 없습니다. 메시지가 전송되지 않았습니다.';
$messages['signnoidentity'] = 'S/MIME을 사용하려면 보낸 사람으로 내 신원 중 하나를 선택해야 합니다. 메시지가 전송되지 않았습니다.';
$messages['fromidentitymismatch'] = '보낸 사람(From) 주소가 선택한 신원과 일치하지 않습니다. 메시지가 전송되지 않았습니다.';
$messages['signfailed'] = '서명에 실패했습니다. 메시지가 전송되지 않았습니다.';
$messages['encryptfailed'] = '암호화에 실패했습니다. 메시지가 전송되지 않았습니다.';
$messages['encryptmissingcerts'] = '유효한 인증서가 없는 수신자: $emails. 메시지는 전송되지 않았습니다.';
$messages['encryptnoself'] = '숨은 참조 수신자에게만 보내는 암호화 메시지에는 본인의 암호화 인증서가 필요합니다. 메시지가 전송되지 않았습니다.';
$messages['norecipients'] = '수신자가 없습니다.';
$messages['toomanyrecipients'] = 'S/MIME 암호화를 하기에는 수신자가 너무 많습니다(최대 $max명).';
$messages['messagetoolarge'] = '메시지가 너무 커서 S/MIME으로 처리할 수 없습니다.';
$messages['draftnoselfcert'] = '작성 중인 메시지를 암호화하여 저장할 수 없습니다. 이 신원에 대한 본인의 암호화 인증서가 없습니다. "S/MIME 암호화"를 해제하거나 인증서를 가져오세요.';
$messages['signingdisabled'] = '관리자가 S/MIME 서명을 비활성화했습니다.';
$messages['encryptiondisabled'] = '관리자가 S/MIME 암호화를 비활성화했습니다.';
$messages['decryptedplaintext'] = '이 메시지에는 암호화된 메시지의 내용이 포함되어 있으므로 보낼 때와 저장할 때 모두 암호화해야 합니다.';
$labels['decryptedreplywarning'] = '이 메시지에는 복호화된 내용이 포함되어 있습니다. 암호화만으로는 원래 보낸 사람이 인증되지 않습니다. 인용하거나 전달한 내용을 공유하기 전에, 암호화된 회신이라도 원본 서명과 모든 수신자를 확인하세요.';
$messages['conflictotherplugin'] = '다른 암호화 플러그인이 이미 메시지를 처리했습니다. 메시지가 전송되지 않았습니다.';
$messages['bccsendfailed'] = '개별 암호화된 숨은 참조 사본의 전달에 실패했습니다. 메시지가 다른 수신자에게 전송되지 않았지만, 실패 전에 전달된 숨은 참조 사본은 이미 도착했을 수 있습니다. 다시 보내기 전에 확인하세요.';
$messages['bccmainsendfailed'] = '개별 암호화된 숨은 참조 사본은 전달되었지만 다른 수신자에게 보내는 데 실패했습니다. 숨은 참조 수신자에게 메시지를 다시 보내지 마세요. 해당 수신자는 이미 메시지를 받았습니다.';
// decrypt / verify
$messages['decrypt_nokey'] = '보유한 개인 키 중 이 메시지를 복호화할 수 있는 키가 없습니다.';
$messages['decrypt_nokeys'] = '이 서버에 저장된 내 S/MIME 개인 키가 없습니다. 내 인증서를 가져오세요(설정 > S/MIME 인증서).';
$messages['decrypt_failed'] = '복호화에 실패했습니다.';
$messages['unsupportedalgorithm'] = '이 메시지에는 지원되지 않는 알고리즘 또는 비활성화된 레거시 알고리즘이 사용되었습니다.';
$messages['unsupportedcompressed'] = '압축된 S/MIME 내용은 지원되지 않습니다.';
$messages['malformed'] = 'S/MIME 구조가 손상되었습니다.';
$messages['revocationunavailable'] = '폐기 정보를 사용할 수 없습니다.';
