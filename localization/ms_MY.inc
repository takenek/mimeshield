<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Malay localization (ms_MY)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Sijil S/MIME';
$labels['mykeystitle'] = 'Sijil S/MIME dan kunci peribadi anda';
$labels['contactcerts'] = 'Kenalan S/MIME';
$labels['contactcertstitle'] = 'Sijil S/MIME awam milik kenalan anda';
$labels['importtitle'] = 'Import sijil';
$labels['importkey'] = 'Import sijil dengan kunci peribadi';
$labels['importcert'] = 'Import sijil awam';
$labels['importkeyintro'] = 'Muat naik fail PKCS#12 (.p12/.pfx) atau fail PEM yang mengandungi sijil dan kunci peribadi anda.';
$labels['importcertintro'] = 'Muat naik sijil awam milik kenalan (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fail sijil';
$labels['certfile'] = 'Fail sijil';
$labels['p12password'] = 'Kata laluan fail';
$labels['passwordnotstored'] = 'Kata laluan hanya digunakan untuk membuka fail ini sekarang. Ia tidak pernah disimpan.';
$labels['maxsize'] = 'Saiz fail maksimum: $size';
$labels['import'] = 'Import';
$labels['keyprops'] = 'Butiran sijil';
$labels['certprops'] = 'Butiran sijil';
$labels['keystorednotice'] = 'Kunci peribadi anda disimpan pada pelayan dalam bentuk yang disulitkan dan hanya digunakan pada pelayan untuk menandatangani dan menyahsulit mesej. Ia tidak pernah dihantar ke pelayar anda dan tidak boleh dieksport.';
$labels['exportpublic'] = 'Muat turun sijil awam';
$labels['deletekey'] = 'Padam sijil dan kunci peribadi';
$labels['deletecert'] = 'Padam sijil';
$labels['signidentities'] = 'Gunakan untuk menandatangani mesej daripada';
$labels['signidentitieshint'] = 'Hanya identiti yang alamat e-melnya terkandung dalam sijil ini boleh dipilih.';
$labels['savebindings'] = 'Simpan';
$labels['unsavedchanges'] = 'Perubahan belum disimpan lagi.';
$labels['unsavedhint'] = 'Jika konfigurasi betul, klik Simpan.';
$labels['bind_notusable'] = '(sijil tamat tempoh, belum sah atau tidak boleh digunakan untuk menandatangani mesej)';
$labels['bind_wrongaddress'] = '(alamat tiada dalam sijil)';
$labels['preferredcert'] = 'Sijil yang digunakan untuk penyulitan';
$labels['makepreferred'] = 'Gunakan sijil ini';
$labels['certsforaddress'] = '$n sijil disimpan untuk alamat ini';
$labels['nokeys'] = 'Belum ada sijil yang diimport';
$labels['nocerts'] = 'Belum ada sijil kenalan yang disimpan';
$labels['error'] = 'Ralat';
$labels['replacetitle'] = 'Perubahan sijil';
$labels['replacebutton'] = 'Simpan sijil baharu';
$labels['oldfingerprint'] = 'Sijil tersimpan (SHA-256)';
$labels['newfingerprint'] = 'Sijil baharu (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Tandatangani semua mesej dengan S/MIME secara lalai';
$labels['prefencryptdefault'] = 'Sulitkan semua mesej dengan S/MIME secara lalai';

// certificate fields
$labels['subject'] = 'Subjek';
$labels['issuer'] = 'Pengeluar';
$labels['emailaddress'] = 'Alamat e-mel';
$labels['serial'] = 'Nombor siri';
$labels['fingerprint'] = 'Cap jari SHA-256';
$labels['validfrom'] = 'Sah dari';
$labels['validuntil'] = 'Sah sehingga';
$labels['keyusage'] = 'Penggunaan kunci';
$labels['extkeyusage'] = 'Penggunaan kunci lanjutan';
$labels['keyalgorithm'] = 'Algoritma kunci';
$labels['signaturealg'] = 'Algoritma tandatangan';
$labels['chainstatus'] = 'Status rantaian';
$labels['chain'] = 'Rantaian sijil';
$labels['usage'] = 'Boleh digunakan untuk';
$labels['usage_sign'] = 'penandatanganan';
$labels['usage_encrypt'] = 'penyulitan';
$labels['trust'] = 'Kepercayaan';
$labels['source'] = 'Sumber';
$labels['added'] = 'Ditambah';
$labels['digest'] = 'Algoritma cincangan';
$labels['signingtime'] = 'Masa tandatangan (didakwa oleh penandatangan)';
$labels['notrestricted'] = 'tidak terhad';
$labels['legacyemailshort'] = 'lama: hanya emailAddress dalam subjek';
$labels['certdetails'] = 'Butiran sijil';
$labels['savesendercert'] = 'Simpan sijil penghantar ke Kenalan S/MIME';

$labels['badge_valid'] = 'sah';
$labels['badge_expired'] = 'tamat tempoh';
$labels['badge_notyet'] = 'belum sah';
$labels['badge_signing'] = 'penandatanganan';
$labels['badge_preferred'] = 'diutamakan';
$labels['trust_verified'] = 'rantaian disahkan';
$labels['trust_untrusted'] = 'pengeluar tidak dipercayai';
$labels['trust_observed'] = 'diperhatikan (tidak disahkan)';
$labels['source_import'] = 'diimport sendiri';
$labels['source_message'] = 'disimpan daripada mesej bertandatangan';

$labels['chainstatus_trusted'] = 'Dipercayai (rantaian hingga sauh kepercayaan yang dikonfigurasi)';
$labels['chainstatus_untrusted_root'] = 'Sijil akar tidak dipercayai';
$labels['chainstatus_incomplete'] = 'Rantaian tidak lengkap (pengeluar tidak diketahui)';
$labels['chainstatus_expired'] = 'Satu sijil dalam rantaian telah tamat tempoh';
$labels['chainstatus_not_yet_valid'] = 'Satu sijil dalam rantaian belum sah';
$labels['chainstatus_bad_purpose'] = 'Rantaian tidak sah untuk S/MIME';
$labels['chainstatus_no_trust_store'] = 'Tiada stor kepercayaan dikonfigurasi';
$labels['chainwarn_untrusted_root'] = 'Sijil ini dikeluarkan oleh CA yang tidak dipercayai oleh pelayan ini.';
$labels['chainwarn_incomplete'] = 'Rantaian sijil tidak dapat dibina kerana pengeluar sijil ini tidak diketahui.';
$labels['chainwarn_expired'] = 'Satu sijil dalam rantaian telah tamat tempoh.';
$labels['chainwarn_not_yet_valid'] = 'Satu sijil dalam rantaian belum sah.';
$labels['chainwarn_bad_purpose'] = 'Rantaian sijil tidak sah untuk perlindungan e-mel.';
$labels['chainwarn_no_trust_store'] = 'Tiada stor kepercayaan CA dikonfigurasi pada pelayan ini; sijil tidak dapat disahkan.';

// compose
$labels['smimeoptions'] = 'Opsyen S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Tandatangani dengan S/MIME';
$labels['encrypt'] = 'Sulitkan dengan S/MIME';
$labels['status'] = 'Status S/MIME';
$labels['nocertificate'] = 'tiada sijil untuk identiti ini';
$labels['id_nocert'] = 'tiada sijil untuk identiti ini';
$labels['id_mismatch'] = 'sijil tidak mengandungi alamat ini';
$labels['id_expired'] = 'sijil tamat tempoh pada $date';
$labels['id_notyet'] = 'sijil tidak sah sebelum $date';
$labels['id_usage'] = 'sijil tidak boleh digunakan untuk menandatangani mesej';
$labels['expiresat'] = 'sah sehingga $date';
$labels['certvalid'] = 'sijil sah';
$labels['signingcert'] = 'Sijil:';
$labels['recipientsstatus'] = 'Sijil penerima:';
$labels['recipient_ok'] = 'sijil tersedia';
$labels['recipient_untrusted'] = 'sijil tersedia, pengeluar tidak dipercayai';
$labels['recipient_missing'] = 'tiada sijil';
$labels['recipient_expired'] = 'sijil tamat tempoh';
$labels['recipient_invalid'] = 'sijil tidak boleh digunakan';
$labels['recipient_checking'] = 'menyemak...';
$labels['recipient_revocationunknown'] = 'sijil tersedia, status pembatalan tidak dapat disemak';
$labels['missingtitle'] = 'Sijil penerima yang tiada';
$labels['missingintro'] = 'Mesej tidak dapat disulitkan untuk penerima berikut:';
$labels['sendwithoutencrypt'] = 'Mesej ini BELUM dihantar. Anda boleh membatalkan penghantaran dan mengimport sijil yang tiada, atau memilih untuk menghantar mesej ini tanpa penyulitan.';
$labels['encryptlocked'] = 'Penyulitan diwajibkan oleh pentadbir: mesej hanya boleh dihantar dalam bentuk yang disulitkan.';
$labels['decryptedwarning'] = 'Kandungan yang dipetik atau dimajukan berasal daripada mesej yang DISULITKAN: menghantar mesej ini tanpa penyulitan akan mendedahkan kandungan tersebut dalam teks biasa.';
$labels['sendunencrypted'] = 'Hantar tanpa penyulitan';
$labels['cancel'] = 'Batal';
$labels['bccwarning'] = 'Penerima Bcc akan dapat dikenal pasti oleh penerima lain melalui mesej yang disulitkan.';
$labels['forceencryptwarning'] = 'Mesej asal telah disulitkan. Menghantar mesej ini tanpa penyulitan akan mendedahkan kandungan yang dipetik.';
$labels['signdisabledidentity'] = 'Identiti yang dipilih tidak mempunyai sijil S/MIME yang boleh digunakan - penandatanganan telah dimatikan.';
$labels['enigmaconflict'] = 'PGP (Enigma) dan S/MIME tidak boleh digunakan untuk mesej yang sama.';
$labels['confirmdeletekey'] = 'Padam sijil ini DAN kunci peribadinya? Mesej yang disulitkan untuk sijil ini (termasuk mesej lama) tidak lagi dapat dinyahsulit. Tindakan ini tidak boleh dibuat asal.';
$labels['confirmdeletecert'] = 'Padam sijil kenalan ini?';
$labels['confirmreplace'] = 'Anda sudah mempunyai sijil lain untuk alamat ini. Simpan sijil baharu dan gunakannya mulai sekarang?';
$labels['fingerprintold'] = 'Sijil tersimpan (SHA-256):';
$labels['fingerprintnew'] = 'Sijil baharu (SHA-256):';
$labels['confirmuntrusted'] = 'Sijil ini TIDAK dikeluarkan oleh pihak berkuasa pensijilan yang dipercayai. Bandingkan cap jarinya dengan cap jari yang diberikan oleh penghantar (cth. melalui telefon) sebelum menyimpannya: mesej ke alamat ini akan disulitkan untuk sijil ini.';
$labels['saving'] = 'Menyimpan...';
$labels['loading'] = 'Memuat...';
$labels['importkey'] = 'Import sijil dengan kunci peribadi';
$labels['importcert'] = 'Import sijil awam';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Amaran';
$labels['severity_error'] = 'Ralat';
$labels['badge_ok'] = 'S/MIME: tandatangan disahkan (butiran di bawah)';
$labels['badge_ok_enc'] = 'S/MIME: dinyahsulit, tandatangan disahkan (butiran di bawah)';
$labels['badge_warning'] = 'S/MIME: semak butiran di bawah';
$labels['badge_error'] = 'S/MIME: masalah - lihat butiran di bawah';
$labels['badge_partial'] = 'S/MIME: hanya sebahagian daripada mesej ini dilindungi';
$labels['badge_none'] = 'Tidak ditandatangani dengan S/MIME';
$labels['status_sig_ok'] = 'Tandatangan S/MIME sah. Sijil dipercayai. Alamat penghantar sepadan.';
$labels['badge_norevocation'] = 'S/MIME: tandatangan disahkan; pembatalan tidak disemak';
$labels['status_sig_norevocation'] = 'Tandatangan S/MIME sah. Sijil dipercayai. Alamat penghantar sepadan. Pembatalan sijil tidak disemak.';
$labels['status_sig_norevocation_enc'] = 'Mesej disulitkan. Tandatangan S/MIME sah, sijil dipercayai, alamat penghantar sepadan. Pembatalan sijil tidak disemak.';
$labels['status_sig_ok_enc'] = 'Mesej disulitkan. Tandatangan S/MIME sah, sijil dipercayai, alamat penghantar sepadan.';
$labels['status_sig_untrusted'] = 'Tandatangan sah secara kriptografi, tetapi rantaian sijil tidak dapat disahkan sebagai dipercayai.';
$labels['status_sig_untrusted_enc'] = 'Mesej disulitkan. Tandatangan sah secara kriptografi, tetapi rantaian sijil tidak dapat disahkan sebagai dipercayai.';
$labels['status_sig_expired'] = 'Tandatangan sah, tetapi sijil telah tamat tempoh.';
$labels['status_sig_expired_enc'] = 'Mesej disulitkan. Tandatangan sah, tetapi sijil telah tamat tempoh.';
$labels['status_sig_notyet'] = 'Tandatangan sah, tetapi sijil belum sah.';
$labels['status_sig_notyet_enc'] = 'Mesej disulitkan. Tandatangan sah, tetapi sijil belum sah.';
$labels['status_sig_warning'] = 'Tandatangan sah secara kriptografi, dengan amaran.';
$labels['status_sig_warning_enc'] = 'Mesej disulitkan. Tandatangan sah secara kriptografi, dengan amaran.';
$labels['status_sig_invalid'] = 'Tandatangan S/MIME tidak sah atau mesej telah diubah suai.';
$labels['status_sig_invalid_enc'] = 'Mesej disulitkan. Tandatangan S/MIME tidak sah atau mesej telah diubah suai.';
$labels['status_sig_mismatch'] = 'Sijil penandatanganan tidak sepadan dengan alamat penghantar.';
$labels['status_sig_mismatch_enc'] = 'Mesej disulitkan. Sijil penandatanganan tidak sepadan dengan alamat penghantar.';
$labels['status_sig_revoked'] = 'Sijil penandatanganan telah dibatalkan.';
$labels['status_sig_revoked_enc'] = 'Mesej disulitkan. Sijil penandatanganan telah dibatalkan.';
$labels['status_sig_badcert'] = 'Sijil penandatanganan tidak sah untuk tandatangan e-mel.';
$labels['status_sig_badcert_enc'] = 'Mesej disulitkan. Sijil penandatanganan tidak sah untuk tandatangan e-mel.';
$labels['status_encrypted'] = 'Mesej ini telah disulitkan dengan S/MIME dan telah dinyahsulit.';
$labels['status_decrypt_failed'] = 'Mesej ini disulitkan dengan S/MIME dan tidak dapat dinyahsulit.';
$labels['status_encrypted_nested'] = 'Mesej ini mengandungi bahagian yang disulitkan tetapi tidak dinyahsulit.';

$labels['sig_cryptovalid'] = 'Tandatangan sah secara kriptografi (kandungan tidak berubah).';
$labels['sig_modified'] = 'Tandatangan tidak sepadan dengan kandungan: mesej telah diubah suai selepas ditandatangani.';
$labels['sig_unsupported'] = 'Tandatangan menggunakan algoritma yang tidak disokong.';
$labels['sig_nosigner'] = 'Sijil penandatangan tidak disertakan dalam mesej.';
$labels['sig_malformed'] = 'Struktur S/MIME rosak.';
$labels['sig_notverifiable'] = 'Bahagian yang ditandatangani tidak dapat disahkan (bersarang di dalam kandungan lain).';
$labels['sig_toomany'] = 'Mesej ini mengandungi terlalu banyak tandatangan; tandatangan ini tidak disahkan.';
$labels['sig_multiplesigners'] = 'Mesej ini mempunyai $count tandatangan; hanya tandatangan pertama dinilai di sini.';
$labels['enc_weakcipher'] = 'Kandungan telah disulitkan menggunakan algoritma $cipher yang usang.';
$labels['sig_forbiddendigest'] = 'Tandatangan tidak diterima kerana menggunakan algoritma cincangan $digest yang tidak selamat.';
$labels['sig_weakdigest'] = 'Tandatangan menggunakan algoritma cincangan lama $digest.';
$labels['sig_digestunverified'] = 'Algoritma tandatangan tidak dapat disemak berdasarkan dasar yang dikonfigurasi.';
$labels['sig_partial'] = 'Hanya sebahagian daripada mesej ini ditandatangani; bahagian lain tidak dilindungi.';
$labels['sig_canonicalized'] = 'Penghujung baris mesej telah ditukar semasa penghantaran (diterima mengikut bentuk kanonik S/MIME).';
$labels['chain_trusted'] = 'Sijil dikeluarkan oleh CA yang dipercayai ($issuer).';
$labels['chain_untrusted'] = 'Pengeluar ($issuer) tidak dipercayai oleh pelayan ini.';
$labels['chain_incomplete'] = 'Rantaian sijil tidak dapat dibina (pengeluar $issuer tidak diketahui).';
$labels['chain_expiredpath'] = 'Satu sijil dalam rantaian telah tamat tempoh.';
$labels['chain_notyetpath'] = 'Satu sijil dalam rantaian belum sah.';
$labels['chain_badpurpose'] = 'Rantaian sijil tidak sah untuk perlindungan e-mel.';
$labels['chain_notruststore'] = 'Tiada stor kepercayaan CA dikonfigurasi - rantaian tidak disemak.';
$labels['cert_expired'] = 'Sijil telah tamat tempoh pada $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sijil telah tamat tempoh pada $date (masa tandatangan yang didakwa oleh penandatangan: $signed, semasa sijil masih sah).';
$labels['cert_notyetvalid'] = 'Sijil tidak sah sebelum $date.';
$labels['cert_badpurpose'] = 'Sijil tidak membenarkan tandatangan e-mel (penggunaan kunci / penggunaan kunci lanjutan).';
$labels['cert_smallkey'] = 'Sijil menggunakan kunci RSA $bits bit yang lemah.';
$labels['identity_match'] = 'Alamat penghantar sepadan dengan sijil ($email).';
$labels['identity_senderonly'] = 'Alamat Daripada (From) tidak sepadan dengan sijil ($email); hanya pengepala Sender yang sepadan.';
$labels['identity_mismatch'] = 'Sijil ($email) TIDAK sepadan dengan alamat penghantar ($from).';
$labels['identity_noemail'] = 'Sijil tidak mengandungi alamat e-mel: penghantar tidak dapat disahkan.';
$labels['identity_nofrom'] = 'Alamat penghantar tidak dapat ditentukan.';
$labels['identity_legacyemail'] = 'Alamat e-mel diambil daripada medan lama emailAddress dalam subjek sijil.';
$labels['revocation_good'] = 'Status pembatalan: tidak dibatalkan (CRL disemak).';
$labels['revocation_revoked'] = 'Status pembatalan: DIBATALKAN pada $date ($reason).';
$labels['revocation_unknown'] = 'Status pembatalan: tidak diketahui (tidak dapat disemak).';
$labels['revocation_notchecked'] = 'Status pembatalan: tidak disemak.';
$labels['enc_decrypted'] = 'Dinyahsulit ($cipher).';
$labels['enc_notsigned'] = 'Mesej ini tidak ditandatangani: penghantar tidak dapat disahkan.';
$labels['enc_unauthenticated'] = 'Penyulitan tidak melindungi integriti dan tiada tandatangan yang sah: kandungan mungkin telah diubah.';
$labels['enc_notdecrypted'] = 'Bahagian yang disulitkan dalam kandungan yang dimajukan atau kandungan bercampur tidak dinyahsulit secara automatik.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield tidak dipasang sepenuhnya (skema pangkalan data tiada). Sila hubungi pentadbir anda.';
$messages['protectionunavailable'] = 'Perlindungan S/MIME diperlukan untuk mesej ini, tetapi MIME Shield tidak tersedia (skema pangkalan data tiada atau lapuk). Mesej tidak dihantar. Sila hubungi pentadbir anda.';
$messages['ratelimited'] = 'Terlalu banyak percubaan. Sila tunggu beberapa minit dan cuba lagi.';
$messages['keystoreunavailable'] = 'Stor kunci S/MIME tidak dikonfigurasi pada pelayan ini (kunci induk tiada). Sila hubungi pentadbir anda.';
$messages['keystorecorrupt'] = 'Kunci peribadi yang disimpan tidak dapat dibuka (semakan integriti gagal). Sila hubungi pentadbir anda.';
$messages['internalerror'] = 'Operasi S/MIME gagal. Mesej tidak dihantar.';
$messages['tempdirunavailable'] = 'S/MIME tidak tersedia: direktori sementara pelayan tidak dapat digunakan. Mesej tidak dihantar atau diproses. Sila minta pentadbir anda membaiki direktori sementara tersebut.';
$messages['dberror'] = 'Ralat pangkalan data.';
$messages['notfound'] = 'Item tidak dijumpai.';
$messages['notloggedin'] = 'Sesi telah tamat.';
$messages['invalidrequest'] = 'Permintaan tidak sah.';
$messages['keyimported'] = 'Sijil dan kunci peribadi telah diimport.';
$messages['keyimportedbound'] = 'Sijil dan kunci peribadi telah diimport. Sijil telah ditetapkan secara automatik kepada identiti yang sepadan.';
$messages['keyimportedboundmulti'] = 'Sijil dan kunci peribadi telah diimport. Sijil telah ditetapkan secara automatik kepada identiti-identiti yang sepadan.';
$messages['keydeleted'] = 'Sijil dan kunci peribadi telah dipadam.';
$messages['keyexists'] = 'Sijil ini telah pun diimport.';
$messages['certimported'] = 'Sijil telah diimport.';
$messages['certimporteduntrusted'] = 'Sijil telah disimpan, tetapi pengeluarnya tidak dipercayai oleh pelayan ini.';
$messages['certupdated'] = 'Rantaian sijil telah dikemas kini.';
$messages['certdeleted'] = 'Sijil telah dipadam.';
$messages['certexists'] = 'Sijil ini sudah disimpan.';
$messages['certsaved'] = 'Sijil penghantar telah disimpan.';
$messages['bindingssaved'] = 'Penetapan sijil kepada identiti telah disimpan.';
$messages['preferredsaved'] = 'Disimpan.';
$messages['fingerprintchanged'] = 'AMARAN: anda sudah mempunyai sijil lain untuk alamat ini. Cap jari sijil telah berubah. Pastikan sijil baharu itu benar-benar milik kenalan anda sebelum menyimpannya.';
$messages['badpassword'] = 'Kata laluan untuk fail sijil ini salah.';
$messages['p12legacy'] = 'Fail PKCS#12 ini menggunakan algoritma penyulitan usang (RC2, lazim bagi eksport Windows "TripleDES-SHA1") yang tidak disokong. Eksport semula sijil dengan penyulitan "AES256-SHA256" (bestari eksport sijil Windows) atau tukarkannya: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fail ini bukan fail PKCS#12 yang sah.';
$messages['p12nokey'] = 'Fail ini tidak mengandungi kunci peribadi.';
$messages['importnocert'] = 'Fail ini tidak mengandungi sijil untuk kunci peribadi tersebut.';
$messages['keymismatch'] = 'Sijil tidak sepadan dengan kunci peribadi.';
$messages['keyinvalid'] = 'Kunci peribadi tidak dapat dibaca.';
$messages['keytooweak'] = 'Kunci peribadi terlalu lemah ($bits bit).';
$messages['keyunsupported'] = 'Jenis kunci tidak disokong.';
$messages['certinvalid'] = 'Sijil tidak dapat dibaca.';
$messages['certnoemail'] = 'Sijil tidak mengandungi alamat e-mel.';
$messages['certnoentity'] = 'Fail ini hanya mengandungi sijil CA. Pengimportan sijil CA dikhaskan untuk pentadbir.';
$messages['certnotsmime'] = 'Sijil ini tidak boleh digunakan untuk S/MIME.';
$messages['publiccontainskey'] = 'Fail ini mengandungi kunci peribadi. Gunakan "Sijil S/MIME" untuk mengimport sijil anda sendiri.';
$messages['importempty'] = 'Tiada fail dimuat naik.';
$messages['importtoolarge'] = 'Fail terlalu besar.';
$messages['importtoomany'] = 'Fail ini mengandungi terlalu banyak sijil.';
$messages['importbadtype'] = 'Jenis fail tidak disokong.';
$messages['toomanykeys'] = 'Bilangan maksimum sijil telah dicapai ($max).';
$messages['toomanycerts'] = 'Bilangan maksimum sijil kenalan telah dicapai ($max).';
$messages['warn_cannotsign'] = 'Sijil ini tidak boleh digunakan untuk menandatangani mesej.';
$messages['warn_cannotencrypt'] = 'Sijil ini tidak boleh digunakan untuk penyulitan.';
$messages['warn_expired'] = 'Sijil ini telah tamat tempoh. Ia disimpan untuk menyahsulit mesej lama, tetapi tidak boleh digunakan untuk menandatangani mesej.';
$messages['warn_notyetvalid'] = 'Sijil ini belum sah.';
$messages['warn_noemail'] = 'Sijil ini tidak mengandungi alamat e-mel dan tidak boleh ditetapkan kepada identiti.';
$messages['savecertrefused'] = 'Sijil hanya boleh disimpan daripada mesej yang mempunyai tandatangan sah yang sepadan dengan penghantar.';
// sending
$messages['signnocert'] = 'Tiada sijil S/MIME ditetapkan kepada identiti $email. Mesej tidak dihantar.';
$messages['signaddressmismatch'] = 'Sijil S/MIME tidak meliputi alamat $email. Mesej tidak dihantar.';
$messages['signcertexpired'] = 'Sijil S/MIME anda telah tamat tempoh pada $date. Mesej tidak dihantar.';
$messages['signcertnotyet'] = 'Sijil S/MIME anda tidak sah sebelum $date. Mesej tidak dihantar.';
$messages['signcertusage'] = 'Sijil anda tidak boleh digunakan untuk menandatangani mesej. Mesej tidak dihantar.';
$messages['signnoidentity'] = 'S/MIME memerlukan penghantaran daripada salah satu identiti anda. Mesej tidak dihantar.';
$messages['fromidentitymismatch'] = 'Alamat dalam medan "Daripada" tidak sepadan dengan identiti yang dipilih. Mesej tidak dihantar.';
$messages['signfailed'] = 'Penandatanganan gagal. Mesej tidak dihantar.';
$messages['encryptfailed'] = 'Penyulitan gagal. Mesej tidak dihantar.';
$messages['encryptmissingcerts'] = 'Tiada sijil yang sah untuk: $emails. Mesej TIDAK dihantar.';
$messages['encryptnoself'] = 'Mesej yang disulitkan dan hanya ditujukan kepada penerima Bcc memerlukan sijil penyulitan anda sendiri. Mesej tidak dihantar.';
$messages['norecipients'] = 'Tiada penerima.';
$messages['toomanyrecipients'] = 'Terlalu banyak penerima untuk penyulitan S/MIME (maksimum $max).';
$messages['messagetoolarge'] = 'Mesej terlalu besar untuk pemprosesan S/MIME.';
$messages['draftnoselfcert'] = 'Draf tidak dapat disimpan dalam bentuk yang disulitkan: anda tidak mempunyai sijil penyulitan sendiri untuk identiti ini. Nyahaktifkan "Sulitkan dengan S/MIME" atau import sijil anda.';
$messages['signingdisabled'] = 'Penandatanganan S/MIME dinyahaktifkan oleh pentadbir.';
$messages['encryptiondisabled'] = 'Penyulitan S/MIME dinyahaktifkan oleh pentadbir.';
$messages['decryptedplaintext'] = 'Mesej ini mengandungi kandungan daripada mesej yang disulitkan dan mesti dihantar (dan disimpan) dalam bentuk yang disulitkan.';
$labels['decryptedreplywarning'] = 'Mesej ini mengandungi kandungan yang telah dinyahsulit. Penyulitan sahaja tidak mengesahkan penghantar asalnya. Sahkan tandatangan asal dan semua penerima sebelum berkongsi kandungan yang dipetik atau dimajukan, walaupun dalam balasan yang disulitkan.';
$messages['conflictotherplugin'] = 'Mesej telah diproses oleh pemalam penyulitan lain. Mesej tidak dihantar.';
$messages['bccsendfailed'] = 'Penghantaran salinan Bcc yang disulitkan secara berasingan gagal. Mesej tidak dihantar kepada penerima lain, tetapi salinan Bcc yang dihantar sebelum kegagalan itu mungkin sudah sampai - semak sebelum menghantar semula.';
$messages['bccmainsendfailed'] = 'Salinan Bcc yang disulitkan secara berasingan telah dihantar, tetapi penghantaran kepada penerima lain gagal. Jangan hantar mesej ini kepada penerima Bcc sekali lagi - mereka sudah menerimanya.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Tiada satu pun daripada kunci peribadi anda yang dapat menyahsulit mesej ini.';
$messages['decrypt_nokeys'] = 'Anda tiada kunci peribadi S/MIME pada pelayan ini. Import sijil anda (Tetapan > Sijil S/MIME).';
$messages['decrypt_failed'] = 'Penyahsulitan gagal.';
$messages['unsupportedalgorithm'] = 'Mesej ini menggunakan algoritma yang tidak disokong (atau algoritma lama yang dinyahaktifkan).';
$messages['unsupportedcompressed'] = 'Kandungan S/MIME yang dimampatkan tidak disokong.';
$messages['malformed'] = 'Struktur S/MIME rosak.';
$messages['revocationunavailable'] = 'Maklumat pembatalan tidak tersedia.';
