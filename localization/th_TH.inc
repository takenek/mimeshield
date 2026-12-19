<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Thai localization (th_TH)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'ใบรับรอง S/MIME';
$labels['mykeystitle'] = 'ใบรับรอง S/MIME และคีย์ส่วนตัวของคุณ';
$labels['contactcerts'] = 'ผู้ติดต่อ S/MIME';
$labels['contactcertstitle'] = 'ใบรับรอง S/MIME สาธารณะของผู้ที่คุณติดต่อด้วย';
$labels['importtitle'] = 'นำเข้าใบรับรอง';
$labels['importkey'] = 'นำเข้าใบรับรองพร้อมคีย์ส่วนตัว';
$labels['importcert'] = 'นำเข้าใบรับรองสาธารณะ';
$labels['importkeyintro'] = 'อัปโหลดไฟล์ PKCS#12 (.p12/.pfx) หรือไฟล์ PEM ที่มีใบรับรองและคีย์ส่วนตัวของคุณ';
$labels['importcertintro'] = 'อัปโหลดใบรับรองสาธารณะของผู้ที่คุณติดต่อด้วย (.cer, .crt, .pem, .der, .p7b)';
$labels['keyfile'] = 'ไฟล์ใบรับรอง';
$labels['certfile'] = 'ไฟล์ใบรับรอง';
$labels['p12password'] = 'รหัสผ่านของไฟล์';
$labels['passwordnotstored'] = 'รหัสผ่านนี้ใช้เพื่อเปิดไฟล์ในขณะนี้เท่านั้น และจะไม่ถูกจัดเก็บไว้ไม่ว่ากรณีใด';
$labels['maxsize'] = 'ขนาดไฟล์สูงสุด: $size';
$labels['import'] = 'นำเข้า';
$labels['keyprops'] = 'รายละเอียดใบรับรอง';
$labels['certprops'] = 'รายละเอียดใบรับรอง';
$labels['keystorednotice'] = 'คีย์ส่วนตัวของคุณถูกจัดเก็บแบบเข้ารหัสไว้บนเซิร์ฟเวอร์ และจะถูกใช้บนเซิร์ฟเวอร์เท่านั้นเพื่อลงนามและถอดรหัสข้อความ คีย์นี้จะไม่ถูกส่งไปยังเบราว์เซอร์ของคุณไม่ว่ากรณีใด และไม่สามารถส่งออกได้';
$labels['exportpublic'] = 'ดาวน์โหลดใบรับรองสาธารณะ';
$labels['deletekey'] = 'ลบใบรับรองและคีย์ส่วนตัว';
$labels['deletecert'] = 'ลบใบรับรอง';
$labels['signidentities'] = 'ใช้ลงนามข้อความที่ส่งจาก';
$labels['signidentitieshint'] = 'เลือกได้เฉพาะข้อมูลประจำตัวที่มีที่อยู่อีเมลอยู่ในใบรับรองนี้เท่านั้น';
$labels['savebindings'] = 'บันทึก';
$labels['unsavedchanges'] = 'การเปลี่ยนแปลงยังไม่ได้บันทึก';
$labels['unsavedhint'] = 'หากการตั้งค่าถูกต้อง โปรดคลิก "บันทึก"';
$labels['bind_notusable'] = '(ใบรับรองหมดอายุ ยังไม่มีผลใช้งาน หรือใช้ลงนามไม่ได้)';
$labels['bind_wrongaddress'] = '(ที่อยู่นี้ไม่อยู่ในใบรับรอง)';
$labels['preferredcert'] = 'ใบรับรองที่ใช้เข้ารหัส';
$labels['makepreferred'] = 'ใช้ใบรับรองนี้';
$labels['certsforaddress'] = 'มีใบรับรองที่จัดเก็บไว้สำหรับที่อยู่นี้ $n ใบ';
$labels['nokeys'] = 'ยังไม่มีใบรับรองที่นำเข้า';
$labels['nocerts'] = 'ยังไม่มีใบรับรองของผู้ติดต่อที่จัดเก็บไว้';
$labels['error'] = 'ข้อผิดพลาด';
$labels['replacetitle'] = 'การเปลี่ยนใบรับรอง';
$labels['replacebutton'] = 'จัดเก็บใบรับรองใหม่';
$labels['oldfingerprint'] = 'ใบรับรองที่จัดเก็บไว้ (SHA-256)';
$labels['newfingerprint'] = 'ใบรับรองใหม่ (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'ลงนามทุกข้อความด้วย S/MIME เป็นค่าเริ่มต้น';
$labels['prefencryptdefault'] = 'เข้ารหัสทุกข้อความด้วย S/MIME เป็นค่าเริ่มต้น';

// certificate fields
$labels['subject'] = 'ผู้ถือใบรับรอง';
$labels['issuer'] = 'ผู้ออกใบรับรอง';
$labels['emailaddress'] = 'ที่อยู่อีเมล';
$labels['serial'] = 'หมายเลขซีเรียล';
$labels['fingerprint'] = 'ลายนิ้วมือ SHA-256';
$labels['validfrom'] = 'ใช้ได้ตั้งแต่';
$labels['validuntil'] = 'ใช้ได้ถึง';
$labels['keyusage'] = 'การใช้งานคีย์';
$labels['extkeyusage'] = 'การใช้งานคีย์แบบขยาย';
$labels['keyalgorithm'] = 'อัลกอริทึมของคีย์';
$labels['signaturealg'] = 'อัลกอริทึมของลายเซ็น';
$labels['chainstatus'] = 'สถานะห่วงโซ่ใบรับรอง';
$labels['chain'] = 'ห่วงโซ่ใบรับรอง';
$labels['usage'] = 'ใช้สำหรับ';
$labels['usage_sign'] = 'การลงนาม';
$labels['usage_encrypt'] = 'การเข้ารหัส';
$labels['trust'] = 'ความน่าเชื่อถือ';
$labels['source'] = 'แหล่งที่มา';
$labels['added'] = 'วันที่เพิ่ม';
$labels['digest'] = 'อัลกอริทึมแฮช';
$labels['signingtime'] = 'เวลาที่ลงนาม (ตามที่ผู้ลงนามอ้าง)';
$labels['notrestricted'] = 'ไม่จำกัด';
$labels['legacyemailshort'] = 'แบบเก่า: มีเฉพาะ emailAddress ในฟิลด์ผู้ถือใบรับรอง';
$labels['certdetails'] = 'รายละเอียดใบรับรอง';
$labels['savesendercert'] = 'บันทึกใบรับรองของผู้ส่งลงใน "ผู้ติดต่อ S/MIME"';

$labels['badge_valid'] = 'ใช้ได้';
$labels['badge_expired'] = 'หมดอายุ';
$labels['badge_notyet'] = 'ยังไม่มีผล';
$labels['badge_signing'] = 'ลงนาม';
$labels['badge_preferred'] = 'ใช้เป็นหลัก';
$labels['trust_verified'] = 'ยืนยันห่วงโซ่แล้ว';
$labels['trust_untrusted'] = 'ไม่เชื่อถือผู้ออกใบรับรอง';
$labels['trust_observed'] = 'พบในข้อความ (ยังไม่ยืนยัน)';
$labels['source_import'] = 'นำเข้าโดยคุณ';
$labels['source_message'] = 'บันทึกจากข้อความที่ลงนาม';

$labels['chainstatus_trusted'] = 'เชื่อถือได้ (ห่วงโซ่เชื่อมถึงใบรับรอง CA ที่เชื่อถือซึ่งกำหนดค่าไว้)';
$labels['chainstatus_untrusted_root'] = 'ใบรับรองราก (root) ที่ไม่ได้รับความเชื่อถือ';
$labels['chainstatus_incomplete'] = 'ห่วงโซ่ไม่สมบูรณ์ (ไม่รู้จักผู้ออกใบรับรอง)';
$labels['chainstatus_expired'] = 'มีใบรับรองในห่วงโซ่ที่หมดอายุแล้ว';
$labels['chainstatus_not_yet_valid'] = 'มีใบรับรองในห่วงโซ่ที่ยังไม่มีผลใช้งาน';
$labels['chainstatus_bad_purpose'] = 'ห่วงโซ่ใช้กับ S/MIME ไม่ได้';
$labels['chainstatus_no_trust_store'] = 'ไม่ได้กำหนดค่าที่เก็บใบรับรองที่เชื่อถือ';
$labels['chainwarn_untrusted_root'] = 'ใบรับรองนี้ออกโดย CA ที่เซิร์ฟเวอร์นี้ไม่เชื่อถือ';
$labels['chainwarn_incomplete'] = 'ไม่รู้จักผู้ออกใบรับรองนี้ จึงไม่สามารถสร้างห่วงโซ่ใบรับรองได้';
$labels['chainwarn_expired'] = 'มีใบรับรองในห่วงโซ่ที่หมดอายุแล้ว';
$labels['chainwarn_not_yet_valid'] = 'มีใบรับรองในห่วงโซ่ที่ยังไม่มีผลใช้งาน';
$labels['chainwarn_bad_purpose'] = 'ห่วงโซ่ใบรับรองนี้ใช้เพื่อปกป้องอีเมลไม่ได้';
$labels['chainwarn_no_trust_store'] = 'ไม่ได้กำหนดค่าที่เก็บใบรับรอง CA ที่เชื่อถือบนเซิร์ฟเวอร์นี้ จึงไม่สามารถตรวจสอบใบรับรองได้';

// compose
$labels['smimeoptions'] = 'ตัวเลือก S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'ลงนาม S/MIME';
$labels['encrypt'] = 'เข้ารหัส S/MIME';
$labels['status'] = 'สถานะ S/MIME';
$labels['nocertificate'] = 'ไม่มีใบรับรองสำหรับข้อมูลประจำตัวนี้';
$labels['id_nocert'] = 'ไม่มีใบรับรองสำหรับข้อมูลประจำตัวนี้';
$labels['id_mismatch'] = 'ใบรับรองไม่มีที่อยู่นี้';
$labels['id_expired'] = 'ใบรับรองหมดอายุเมื่อ $date';
$labels['id_notyet'] = 'ใบรับรองใช้ไม่ได้ก่อนวันที่ $date';
$labels['id_usage'] = 'ใบรับรองใช้ลงนามไม่ได้';
$labels['expiresat'] = 'ใช้ได้ถึง $date';
$labels['certvalid'] = 'ใบรับรองใช้ได้';
$labels['signingcert'] = 'ใบรับรอง:';
$labels['recipientsstatus'] = 'ใบรับรองของผู้รับ:';
$labels['recipient_ok'] = 'มีใบรับรอง';
$labels['recipient_untrusted'] = 'มีใบรับรอง แต่ไม่เชื่อถือผู้ออกใบรับรอง';
$labels['recipient_missing'] = 'ไม่มีใบรับรอง';
$labels['recipient_expired'] = 'ใบรับรองหมดอายุ';
$labels['recipient_invalid'] = 'ใบรับรองใช้ไม่ได้';
$labels['recipient_checking'] = 'กำลังตรวจสอบ...';
$labels['recipient_revocationunknown'] = 'มีใบรับรอง แต่ไม่สามารถตรวจสอบสถานะการเพิกถอนได้';
$labels['missingtitle'] = 'ขาดใบรับรองของผู้รับ';
$labels['missingintro'] = 'ไม่สามารถเข้ารหัสข้อความสำหรับผู้รับต่อไปนี้ได้:';
$labels['sendwithoutencrypt'] = 'ข้อความนี้ยังไม่ได้ถูกส่ง คุณสามารถยกเลิกแล้วนำเข้าใบรับรองที่ขาดอยู่ หรือยืนยันอย่างชัดแจ้งว่าต้องการส่งข้อความโดยไม่เข้ารหัส';
$labels['encryptlocked'] = 'ผู้ดูแลระบบกำหนดให้ต้องเข้ารหัส: ข้อความนี้ส่งได้เฉพาะแบบเข้ารหัสเท่านั้น';
$labels['decryptedwarning'] = 'เนื้อหาที่อ้างอิงหรือส่งต่อมาจากข้อความที่ถูกเข้ารหัส: การส่งโดยไม่เข้ารหัสจะเปิดเผยเนื้อหานี้เป็นข้อความธรรมดาที่ไม่ได้เข้ารหัส';
$labels['sendunencrypted'] = 'ส่งโดยไม่เข้ารหัส';
$labels['cancel'] = 'ยกเลิก';
$labels['bccwarning'] = 'ผู้รับคนอื่นจะสามารถระบุตัวผู้รับสำเนาลับ (Bcc) ได้จากข้อความที่เข้ารหัส';
$labels['forceencryptwarning'] = 'ข้อความต้นฉบับถูกเข้ารหัส การส่งโดยไม่เข้ารหัสจะเปิดเผยเนื้อหาที่อ้างอิง';
$labels['signdisabledidentity'] = 'ข้อมูลประจำตัวที่เลือกไม่มีใบรับรอง S/MIME ที่ใช้ได้ - ปิดการลงนามแล้ว';
$labels['enigmaconflict'] = 'ไม่สามารถใช้ PGP (Enigma) และ S/MIME กับข้อความเดียวกันได้';
$labels['confirmdeletekey'] = 'ต้องการลบใบรับรองนี้พร้อมทั้งคีย์ส่วนตัวใช่หรือไม่? ข้อความที่เข้ารหัสด้วยใบรับรองนี้ (รวมถึงข้อความเก่า) จะไม่สามารถถอดรหัสได้อีก การดำเนินการนี้ไม่สามารถย้อนกลับได้';
$labels['confirmdeletecert'] = 'ต้องการลบใบรับรองของผู้ติดต่อนี้ใช่หรือไม่?';
$labels['confirmreplace'] = 'คุณมีใบรับรองอื่นสำหรับที่อยู่นี้อยู่แล้ว ต้องการจัดเก็บใบรับรองใหม่และใช้ใบรับรองนี้นับจากนี้ไปใช่หรือไม่?';
$labels['fingerprintold'] = 'ใบรับรองที่จัดเก็บไว้ (SHA-256):';
$labels['fingerprintnew'] = 'ใบรับรองใหม่ (SHA-256):';
$labels['confirmuntrusted'] = 'ใบรับรองนี้ไม่ได้ออกโดยผู้ออกใบรับรองที่เชื่อถือได้ โปรดเปรียบเทียบลายนิ้วมือของใบรับรองนี้กับค่าที่ผู้ส่งแจ้ง (เช่น ทางโทรศัพท์) ก่อนจัดเก็บ: ข้อความที่ส่งถึงที่อยู่นี้จะถูกเข้ารหัสด้วยใบรับรองนี้';
$labels['saving'] = 'กำลังบันทึก...';
$labels['loading'] = 'กำลังโหลด...';
$labels['importkey'] = 'นำเข้าใบรับรองพร้อมคีย์ส่วนตัว';
$labels['importcert'] = 'นำเข้าใบรับรองสาธารณะ';

// message view status
$labels['severity_ok'] = 'ปกติ';
$labels['severity_warning'] = 'คำเตือน';
$labels['severity_error'] = 'ข้อผิดพลาด';
$labels['badge_ok'] = 'S/MIME: ยืนยันลายเซ็นแล้ว (ดูรายละเอียดด้านล่าง)';
$labels['badge_ok_enc'] = 'S/MIME: ถอดรหัสแล้ว ยืนยันลายเซ็นแล้ว (ดูรายละเอียดด้านล่าง)';
$labels['badge_warning'] = 'S/MIME: โปรดตรวจสอบรายละเอียดด้านล่าง';
$labels['badge_error'] = 'S/MIME: พบปัญหา - ดูรายละเอียดด้านล่าง';
$labels['badge_partial'] = 'S/MIME: มีเพียงบางส่วนของข้อความนี้ที่ได้รับการปกป้อง';
$labels['badge_none'] = 'ไม่ได้ลงนามด้วย S/MIME';
$labels['status_sig_ok'] = 'ลายเซ็น S/MIME ถูกต้อง ใบรับรองเชื่อถือได้ ที่อยู่ผู้ส่งตรงกัน';
$labels['badge_norevocation'] = 'S/MIME: ยืนยันลายเซ็นแล้ว แต่ไม่ได้ตรวจสอบการเพิกถอน';
$labels['status_sig_norevocation'] = 'ลายเซ็น S/MIME ถูกต้อง ใบรับรองเชื่อถือได้ ที่อยู่ผู้ส่งตรงกัน ไม่ได้ตรวจสอบการเพิกถอนใบรับรอง';
$labels['status_sig_norevocation_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็น S/MIME ถูกต้อง ใบรับรองเชื่อถือได้ ที่อยู่ผู้ส่งตรงกัน ไม่ได้ตรวจสอบการเพิกถอนใบรับรอง';
$labels['status_sig_ok_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็น S/MIME ถูกต้อง ใบรับรองเชื่อถือได้ ที่อยู่ผู้ส่งตรงกัน';
$labels['status_sig_untrusted'] = 'ลายเซ็นถูกต้องตามหลักวิทยาการเข้ารหัสลับ แต่ไม่สามารถยืนยันได้ว่าห่วงโซ่ใบรับรองเชื่อถือได้';
$labels['status_sig_untrusted_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็นถูกต้องตามหลักวิทยาการเข้ารหัสลับ แต่ไม่สามารถยืนยันได้ว่าห่วงโซ่ใบรับรองเชื่อถือได้';
$labels['status_sig_expired'] = 'ลายเซ็นถูกต้อง แต่ใบรับรองหมดอายุแล้ว';
$labels['status_sig_expired_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็นถูกต้อง แต่ใบรับรองหมดอายุแล้ว';
$labels['status_sig_notyet'] = 'ลายเซ็นถูกต้อง แต่ใบรับรองยังไม่มีผลใช้งาน';
$labels['status_sig_notyet_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็นถูกต้อง แต่ใบรับรองยังไม่มีผลใช้งาน';
$labels['status_sig_warning'] = 'ลายเซ็นถูกต้องตามหลักวิทยาการเข้ารหัสลับ แต่มีคำเตือน';
$labels['status_sig_warning_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็นถูกต้องตามหลักวิทยาการเข้ารหัสลับ แต่มีคำเตือน';
$labels['status_sig_invalid'] = 'ลายเซ็น S/MIME ไม่ถูกต้อง หรือข้อความถูกแก้ไข';
$labels['status_sig_invalid_enc'] = 'ข้อความที่เข้ารหัส: ลายเซ็น S/MIME ไม่ถูกต้อง หรือข้อความถูกแก้ไข';
$labels['status_sig_mismatch'] = 'ใบรับรองที่ใช้ลงนามไม่ตรงกับที่อยู่ผู้ส่ง';
$labels['status_sig_mismatch_enc'] = 'ข้อความที่เข้ารหัส: ใบรับรองที่ใช้ลงนามไม่ตรงกับที่อยู่ผู้ส่ง';
$labels['status_sig_revoked'] = 'ใบรับรองที่ใช้ลงนามถูกเพิกถอนแล้ว';
$labels['status_sig_revoked_enc'] = 'ข้อความที่เข้ารหัส: ใบรับรองที่ใช้ลงนามถูกเพิกถอนแล้ว';
$labels['status_sig_badcert'] = 'ใบรับรองที่ใช้ลงนามไม่สามารถใช้ลงนามอีเมลได้';
$labels['status_sig_badcert_enc'] = 'ข้อความที่เข้ารหัส: ใบรับรองที่ใช้ลงนามไม่สามารถใช้ลงนามอีเมลได้';
$labels['status_encrypted'] = 'ข้อความนี้ถูกเข้ารหัสด้วย S/MIME และได้ถอดรหัสแล้ว';
$labels['status_decrypt_failed'] = 'ข้อความนี้ถูกเข้ารหัสด้วย S/MIME และไม่สามารถถอดรหัสได้';
$labels['status_encrypted_nested'] = 'ข้อความนี้มีส่วนที่เข้ารหัสซึ่งไม่ได้ถูกถอดรหัส';

$labels['sig_cryptovalid'] = 'ลายเซ็นถูกต้องตามหลักวิทยาการเข้ารหัสลับ (เนื้อหาไม่ถูกเปลี่ยนแปลง)';
$labels['sig_modified'] = 'ลายเซ็นไม่ตรงกับเนื้อหา: ข้อความถูกแก้ไขหลังจากลงนาม';
$labels['sig_unsupported'] = 'ลายเซ็นใช้อัลกอริทึมที่ไม่รองรับ';
$labels['sig_nosigner'] = 'ไม่มีใบรับรองของผู้ลงนามรวมอยู่ในข้อความ';
$labels['sig_malformed'] = 'โครงสร้าง S/MIME เสียหาย';
$labels['sig_notverifiable'] = 'ไม่สามารถตรวจสอบส่วนที่ลงนามได้ (ซ้อนอยู่ภายในเนื้อหาอื่น)';
$labels['sig_toomany'] = 'ข้อความนี้มีลายเซ็นมากเกินไป ลายเซ็นนี้จึงไม่ได้รับการตรวจสอบ';
$labels['sig_multiplesigners'] = 'ข้อความนี้มีลายเซ็น $count รายการ แต่ในที่นี้จะประเมินเฉพาะลายเซ็นแรกเท่านั้น';
$labels['enc_weakcipher'] = 'เนื้อหาถูกเข้ารหัสด้วยอัลกอริทึมที่ล้าสมัย $cipher';
$labels['sig_forbiddendigest'] = 'ลายเซ็นนี้ไม่ได้รับการยอมรับ เนื่องจากใช้อัลกอริทึมแฮช $digest ซึ่งไม่ปลอดภัย';
$labels['sig_weakdigest'] = 'ลายเซ็นใช้อัลกอริทึมแฮชแบบเก่า $digest';
$labels['sig_digestunverified'] = 'ไม่สามารถตรวจสอบอัลกอริทึมของลายเซ็นเทียบกับนโยบายที่กำหนดค่าไว้ได้';
$labels['sig_partial'] = 'มีเพียงบางส่วนของข้อความนี้ที่ได้รับการลงนาม ส่วนอื่นไม่ได้รับการปกป้อง';
$labels['sig_canonicalized'] = 'อักขระขึ้นบรรทัดใหม่ของข้อความถูกแปลงระหว่างการส่ง (ยอมรับได้ตามรูปแบบมาตรฐานของ S/MIME)';
$labels['chain_trusted'] = 'ใบรับรองออกโดย CA ที่เชื่อถือได้ ($issuer)';
$labels['chain_untrusted'] = 'เซิร์ฟเวอร์นี้ไม่เชื่อถือผู้ออกใบรับรอง ($issuer)';
$labels['chain_incomplete'] = 'ไม่สามารถสร้างห่วงโซ่ใบรับรองได้ (ไม่รู้จักผู้ออกใบรับรอง $issuer)';
$labels['chain_expiredpath'] = 'มีใบรับรองในห่วงโซ่ที่หมดอายุแล้ว';
$labels['chain_notyetpath'] = 'มีใบรับรองในห่วงโซ่ที่ยังไม่มีผลใช้งาน';
$labels['chain_badpurpose'] = 'ห่วงโซ่ใบรับรองนี้ใช้เพื่อปกป้องอีเมลไม่ได้';
$labels['chain_notruststore'] = 'ไม่ได้กำหนดค่าที่เก็บใบรับรอง CA ที่เชื่อถือ - ไม่ได้ตรวจสอบห่วงโซ่ใบรับรอง';
$labels['cert_expired'] = 'ใบรับรองหมดอายุเมื่อ $date';
$labels['cert_expired_signedwhilevalid'] = 'ใบรับรองหมดอายุเมื่อ $date (เวลาลงนามตามที่ผู้ลงนามอ้าง: $signed ซึ่งขณะนั้นใบรับรองยังใช้ได้)';
$labels['cert_notyetvalid'] = 'ใบรับรองใช้ไม่ได้ก่อนวันที่ $date';
$labels['cert_badpurpose'] = 'ใบรับรองไม่อนุญาตให้ใช้ลงนามอีเมล (การใช้งานคีย์ / การใช้งานคีย์แบบขยาย)';
$labels['cert_smallkey'] = 'ใบรับรองใช้คีย์ RSA ขนาด $bits บิต ซึ่งมีความปลอดภัยต่ำ';
$labels['identity_match'] = 'ที่อยู่ผู้ส่งตรงกับใบรับรอง ($email)';
$labels['identity_senderonly'] = 'ที่อยู่ในส่วนหัว From ไม่ตรงกับใบรับรอง ($email) มีเพียงส่วนหัว Sender ที่ตรงกัน';
$labels['identity_mismatch'] = 'ใบรับรอง ($email) ไม่ตรงกับที่อยู่ผู้ส่ง ($from)';
$labels['identity_noemail'] = 'ใบรับรองไม่มีที่อยู่อีเมล: ไม่สามารถยืนยันตัวผู้ส่งได้';
$labels['identity_nofrom'] = 'ไม่สามารถระบุที่อยู่ผู้ส่งได้';
$labels['identity_legacyemail'] = 'ที่อยู่อีเมลนำมาจากแอตทริบิวต์ emailAddress แบบเก่าในฟิลด์ผู้ถือใบรับรอง';
$labels['revocation_good'] = 'สถานะการเพิกถอน: ไม่ถูกเพิกถอน (ตรวจสอบ CRL แล้ว)';
$labels['revocation_revoked'] = 'สถานะการเพิกถอน: ถูกเพิกถอนเมื่อ $date ($reason)';
$labels['revocation_unknown'] = 'สถานะการเพิกถอน: ไม่ทราบ (ไม่สามารถตรวจสอบได้)';
$labels['revocation_notchecked'] = 'สถานะการเพิกถอน: ไม่ได้ตรวจสอบ';
$labels['enc_decrypted'] = 'ถอดรหัสแล้ว ($cipher)';
$labels['enc_notsigned'] = 'ข้อความไม่ได้ลงนาม: ไม่สามารถยืนยันตัวผู้ส่งได้';
$labels['enc_unauthenticated'] = 'การเข้ารหัสนี้ไม่ได้ปกป้องความถูกต้องสมบูรณ์ของข้อมูล และไม่มีลายเซ็นที่ถูกต้อง: เนื้อหาอาจถูกแก้ไข';
$labels['enc_notdecrypted'] = 'ส่วนที่เข้ารหัสภายในเนื้อหาที่ส่งต่อหรือเนื้อหาแบบผสมจะไม่ถูกถอดรหัสโดยอัตโนมัติ';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ติดตั้งไม่สมบูรณ์ (ไม่มีโครงสร้างฐานข้อมูล) โปรดติดต่อผู้ดูแลระบบ';
$messages['protectionunavailable'] = 'ข้อความนี้ต้องได้รับการปกป้องด้วย S/MIME แต่ MIME Shield ไม่พร้อมใช้งาน (ไม่มีโครงสร้างฐานข้อมูลหรือโครงสร้างล้าสมัย) ข้อความไม่ได้ถูกส่ง โปรดติดต่อผู้ดูแลระบบ';
$messages['ratelimited'] = 'พยายามหลายครั้งเกินไป โปรดรอสักสองสามนาทีแล้วลองอีกครั้ง';
$messages['keystoreunavailable'] = 'ไม่ได้กำหนดค่าที่เก็บคีย์ S/MIME บนเซิร์ฟเวอร์นี้ (ไม่มีมาสเตอร์คีย์) โปรดติดต่อผู้ดูแลระบบ';
$messages['keystorecorrupt'] = 'ไม่สามารถปลดล็อกคีย์ส่วนตัวที่จัดเก็บไว้ได้ (การตรวจสอบความถูกต้องสมบูรณ์ล้มเหลว) โปรดติดต่อผู้ดูแลระบบ';
$messages['internalerror'] = 'การดำเนินการ S/MIME ล้มเหลว ข้อความไม่ได้ถูกส่ง';
$messages['tempdirunavailable'] = 'S/MIME ไม่พร้อมใช้งาน: ไม่สามารถใช้ไดเรกทอรีชั่วคราวของเซิร์ฟเวอร์ได้ ข้อความไม่ได้ถูกส่งหรือประมวลผล โปรดแจ้งผู้ดูแลระบบให้แก้ไขไดเรกทอรีชั่วคราว';
$messages['dberror'] = 'เกิดข้อผิดพลาดเกี่ยวกับฐานข้อมูล';
$messages['notfound'] = 'ไม่พบรายการ';
$messages['notloggedin'] = 'เซสชันหมดอายุ';
$messages['invalidrequest'] = 'คำขอไม่ถูกต้อง';
$messages['keyimported'] = 'นำเข้าใบรับรองและคีย์ส่วนตัวแล้ว';
$messages['keyimportedbound'] = 'นำเข้าใบรับรองและคีย์ส่วนตัวแล้ว ใบรับรองถูกกำหนดให้กับข้อมูลประจำตัวที่ตรงกันโดยอัตโนมัติ';
$messages['keyimportedboundmulti'] = 'นำเข้าใบรับรองและคีย์ส่วนตัวแล้ว ใบรับรองถูกกำหนดให้กับข้อมูลประจำตัวที่ตรงกันหลายรายการโดยอัตโนมัติ';
$messages['keydeleted'] = 'ลบใบรับรองและคีย์ส่วนตัวแล้ว';
$messages['keyexists'] = 'ใบรับรองนี้ถูกนำเข้าไว้แล้ว';
$messages['certimported'] = 'นำเข้าใบรับรองแล้ว';
$messages['certimporteduntrusted'] = 'จัดเก็บใบรับรองแล้ว แต่เซิร์ฟเวอร์นี้ไม่เชื่อถือผู้ออกใบรับรอง';
$messages['certupdated'] = 'อัปเดตห่วงโซ่ใบรับรองแล้ว';
$messages['certdeleted'] = 'ลบใบรับรองแล้ว';
$messages['certexists'] = 'ใบรับรองนี้ถูกจัดเก็บไว้แล้ว';
$messages['certsaved'] = 'บันทึกใบรับรองของผู้ส่งแล้ว';
$messages['bindingssaved'] = 'บันทึกการกำหนดใบรับรองให้กับข้อมูลประจำตัวแล้ว';
$messages['preferredsaved'] = 'บันทึกแล้ว';
$messages['fingerprintchanged'] = 'คำเตือน: คุณมีใบรับรองอื่นสำหรับที่อยู่นี้อยู่แล้ว ลายนิ้วมือของใบรับรองเปลี่ยนไป โปรดตรวจสอบให้แน่ใจว่าใบรับรองใหม่เป็นของผู้ที่คุณติดต่อด้วยจริงก่อนจัดเก็บ';
$messages['badpassword'] = 'รหัสผ่านของไฟล์ใบรับรองไม่ถูกต้อง';
$messages['p12legacy'] = 'ไฟล์ PKCS#12 นี้ใช้อัลกอริทึมการเข้ารหัสที่ล้าสมัยและไม่รองรับ (RC2 ซึ่งพบได้ทั่วไปในการส่งออกแบบ "TripleDES-SHA1" ของ Windows) โปรดส่งออกใบรับรองอีกครั้งด้วยการเข้ารหัสแบบ "AES256-SHA256" (ตัวช่วยส่งออกใบรับรองของ Windows) หรือแปลงไฟล์ด้วยคำสั่ง: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'ไฟล์นี้ไม่ใช่ไฟล์ PKCS#12 ที่ถูกต้อง';
$messages['p12nokey'] = 'ไฟล์นี้ไม่มีคีย์ส่วนตัว';
$messages['importnocert'] = 'ไฟล์นี้ไม่มีใบรับรองสำหรับคีย์ส่วนตัว';
$messages['keymismatch'] = 'ใบรับรองไม่ตรงกับคีย์ส่วนตัว';
$messages['keyinvalid'] = 'ไม่สามารถอ่านคีย์ส่วนตัวได้';
$messages['keytooweak'] = 'คีย์ส่วนตัวมีความปลอดภัยต่ำเกินไป ($bits บิต)';
$messages['keyunsupported'] = 'ไม่รองรับประเภทคีย์นี้';
$messages['certinvalid'] = 'ไม่สามารถอ่านใบรับรองได้';
$messages['certnoemail'] = 'ใบรับรองไม่มีที่อยู่อีเมล';
$messages['certnoentity'] = 'ไฟล์นี้มีเฉพาะใบรับรอง CA การนำเข้าใบรับรอง CA สงวนไว้สำหรับผู้ดูแลระบบเท่านั้น';
$messages['certnotsmime'] = 'ใบรับรองนี้ใช้กับ S/MIME ไม่ได้';
$messages['publiccontainskey'] = 'ไฟล์นี้มีคีย์ส่วนตัว โปรดใช้ "ใบรับรอง S/MIME" เพื่อนำเข้าใบรับรองของคุณเอง';
$messages['importempty'] = 'ไม่มีไฟล์ที่อัปโหลด';
$messages['importtoolarge'] = 'ไฟล์มีขนาดใหญ่เกินไป';
$messages['importtoomany'] = 'ไฟล์นี้มีใบรับรองมากเกินไป';
$messages['importbadtype'] = 'ไม่รองรับประเภทไฟล์นี้';
$messages['toomanykeys'] = 'มีใบรับรองครบจำนวนสูงสุดแล้ว ($max)';
$messages['toomanycerts'] = 'มีใบรับรองของผู้ติดต่อครบจำนวนสูงสุดแล้ว ($max)';
$messages['warn_cannotsign'] = 'ใบรับรองนี้ใช้ลงนามไม่ได้';
$messages['warn_cannotencrypt'] = 'ใบรับรองนี้ใช้เข้ารหัสไม่ได้';
$messages['warn_expired'] = 'ใบรับรองนี้หมดอายุแล้ว ระบบเก็บไว้เพื่อถอดรหัสข้อความเก่า แต่ไม่สามารถใช้ลงนามได้';
$messages['warn_notyetvalid'] = 'ใบรับรองนี้ยังไม่มีผลใช้งาน';
$messages['warn_noemail'] = 'ใบรับรองนี้ไม่มีที่อยู่อีเมล และไม่สามารถกำหนดให้กับข้อมูลประจำตัวได้';
$messages['savecertrefused'] = 'บันทึกใบรับรองได้เฉพาะจากข้อความที่มีลายเซ็นถูกต้องและตรงกับผู้ส่งเท่านั้น';
// sending
$messages['signnocert'] = 'ไม่มีใบรับรอง S/MIME ที่กำหนดให้กับข้อมูลประจำตัว $email ข้อความไม่ได้ถูกส่ง';
$messages['signaddressmismatch'] = 'ใบรับรอง S/MIME ไม่ครอบคลุมที่อยู่ $email ข้อความไม่ได้ถูกส่ง';
$messages['signcertexpired'] = 'ใบรับรอง S/MIME ของคุณหมดอายุเมื่อ $date ข้อความไม่ได้ถูกส่ง';
$messages['signcertnotyet'] = 'ใบรับรอง S/MIME ของคุณใช้ไม่ได้ก่อนวันที่ $date ข้อความไม่ได้ถูกส่ง';
$messages['signcertusage'] = 'ใบรับรองของคุณใช้ลงนามไม่ได้ ข้อความไม่ได้ถูกส่ง';
$messages['signnoidentity'] = 'S/MIME กำหนดให้ต้องส่งจากข้อมูลประจำตัวรายการใดรายการหนึ่งของคุณ ข้อความไม่ได้ถูกส่ง';
$messages['fromidentitymismatch'] = 'ที่อยู่ผู้ส่ง (From) ไม่ตรงกับข้อมูลประจำตัวที่เลือก ข้อความไม่ได้ถูกส่ง';
$messages['signfailed'] = 'การลงนามล้มเหลว ข้อความไม่ได้ถูกส่ง';
$messages['encryptfailed'] = 'การเข้ารหัสล้มเหลว ข้อความไม่ได้ถูกส่ง';
$messages['encryptmissingcerts'] = 'ไม่มีใบรับรองที่ใช้ได้สำหรับ: $emails ข้อความนี้ยังไม่ได้ถูกส่ง';
$messages['encryptnoself'] = 'ข้อความที่เข้ารหัสซึ่งส่งถึงผู้รับสำเนาลับ (Bcc) เท่านั้น ต้องใช้ใบรับรองเข้ารหัสของคุณเอง ข้อความไม่ได้ถูกส่ง';
$messages['norecipients'] = 'ไม่มีผู้รับ';
$messages['toomanyrecipients'] = 'มีผู้รับมากเกินไปสำหรับการเข้ารหัส S/MIME (สูงสุด $max)';
$messages['messagetoolarge'] = 'ข้อความมีขนาดใหญ่เกินไปสำหรับการประมวลผล S/MIME';
$messages['draftnoselfcert'] = 'ไม่สามารถบันทึกฉบับร่างแบบเข้ารหัสได้: คุณไม่มีใบรับรองเข้ารหัสของคุณเองสำหรับข้อมูลประจำตัวนี้ โปรดปิด "เข้ารหัส S/MIME" หรือนำเข้าใบรับรองของคุณ';
$messages['signingdisabled'] = 'ผู้ดูแลระบบปิดการลงนาม S/MIME ไว้';
$messages['encryptiondisabled'] = 'ผู้ดูแลระบบปิดการเข้ารหัส S/MIME ไว้';
$messages['decryptedplaintext'] = 'ข้อความนี้มีเนื้อหาของข้อความที่ถูกเข้ารหัส จึงต้องส่ง (และบันทึก) แบบเข้ารหัส';
$labels['decryptedreplywarning'] = 'ข้อความนี้มีเนื้อหาที่ถอดรหัสแล้ว การเข้ารหัสเพียงอย่างเดียวไม่ได้ยืนยันตัวตนของผู้ส่งต้นฉบับ โปรดตรวจสอบลายเซ็นต้นฉบับและผู้รับทั้งหมดก่อนแบ่งปันเนื้อหาที่อ้างอิงหรือส่งต่อ แม้จะเป็นการตอบกลับแบบเข้ารหัสก็ตาม';
$messages['conflictotherplugin'] = 'ข้อความถูกประมวลผลโดยปลั๊กอินเข้ารหัสอื่นแล้ว ข้อความไม่ได้ถูกส่ง';
$messages['bccsendfailed'] = 'การส่งสำเนาลับ (Bcc) ที่เข้ารหัสแยกต่างหากล้มเหลว ข้อความไม่ได้ถูกส่งถึงผู้รับคนอื่น แต่สำเนาลับที่ส่งไปก่อนเกิดข้อผิดพลาดอาจถึงผู้รับแล้ว - โปรดตรวจสอบก่อนส่งอีกครั้ง';
$messages['bccmainsendfailed'] = 'ส่งสำเนาลับ (Bcc) ที่เข้ารหัสแยกต่างหากเรียบร้อยแล้ว แต่การส่งถึงผู้รับคนอื่นล้มเหลว โปรดอย่าส่งข้อความนี้ถึงผู้รับสำเนาลับซ้ำ เนื่องจากผู้รับกลุ่มนี้ได้รับข้อความแล้ว';
// decrypt / verify
$messages['decrypt_nokey'] = 'ไม่มีคีย์ส่วนตัวใดของคุณที่สามารถถอดรหัสข้อความนี้ได้';
$messages['decrypt_nokeys'] = 'คุณไม่มีคีย์ส่วนตัว S/MIME บนเซิร์ฟเวอร์นี้ โปรดนำเข้าใบรับรองของคุณ (ปรับแต่งค่าส่วนตัว > ใบรับรอง S/MIME)';
$messages['decrypt_failed'] = 'การถอดรหัสล้มเหลว';
$messages['unsupportedalgorithm'] = 'ข้อความใช้อัลกอริทึมที่ไม่รองรับ (หรืออัลกอริทึมแบบเก่าที่ถูกปิดใช้งาน)';
$messages['unsupportedcompressed'] = 'ไม่รองรับเนื้อหา S/MIME ที่ถูกบีบอัด';
$messages['malformed'] = 'โครงสร้าง S/MIME เสียหาย';
$messages['revocationunavailable'] = 'ไม่มีข้อมูลการเพิกถอน';
