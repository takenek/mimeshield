<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Indonesian localization (id_ID)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Sertifikat S/MIME';
$labels['mykeystitle'] = 'Sertifikat S/MIME dan kunci privat Anda';
$labels['contactcerts'] = 'Kontak S/MIME';
$labels['contactcertstitle'] = 'Sertifikat S/MIME publik milik koresponden Anda';
$labels['importtitle'] = 'Impor sertifikat';
$labels['importkey'] = 'Impor sertifikat dengan kunci privat';
$labels['importcert'] = 'Impor sertifikat publik';
$labels['importkeyintro'] = 'Unggah berkas PKCS#12 (.p12/.pfx) atau berkas PEM yang berisi sertifikat dan kunci privat Anda.';
$labels['importcertintro'] = 'Unggah sertifikat publik milik koresponden (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Berkas sertifikat';
$labels['certfile'] = 'Berkas sertifikat';
$labels['p12password'] = 'Kata sandi berkas';
$labels['passwordnotstored'] = 'Kata sandi hanya digunakan untuk membuka berkas saat ini. Kata sandi tidak pernah disimpan.';
$labels['maxsize'] = 'Ukuran berkas maksimum: $size';
$labels['import'] = 'Impor';
$labels['keyprops'] = 'Detail sertifikat';
$labels['certprops'] = 'Detail sertifikat';
$labels['keystorednotice'] = 'Kunci privat Anda disimpan dalam keadaan terenkripsi di server dan hanya digunakan di server untuk menandatangani dan mendekripsi pesan. Kunci ini tidak pernah dikirim ke peramban Anda dan tidak dapat diekspor.';
$labels['exportpublic'] = 'Unduh sertifikat publik';
$labels['deletekey'] = 'Hapus sertifikat dan kunci privat';
$labels['deletecert'] = 'Hapus sertifikat';
$labels['signidentities'] = 'Gunakan untuk menandatangani pesan dari';
$labels['signidentitieshint'] = 'Hanya identitas yang alamat emailnya tercantum dalam sertifikat ini yang dapat dipilih.';
$labels['savebindings'] = 'Simpan';
$labels['unsavedchanges'] = 'Perubahan belum disimpan.';
$labels['unsavedhint'] = 'Jika konfigurasi sudah benar, klik Simpan.';
$labels['bind_notusable'] = '(sertifikat kedaluwarsa, belum valid, atau tidak dapat digunakan untuk penandatanganan)';
$labels['bind_wrongaddress'] = '(alamat tidak tercantum dalam sertifikat)';
$labels['preferredcert'] = 'Sertifikat yang digunakan untuk enkripsi';
$labels['makepreferred'] = 'Gunakan sertifikat ini';
$labels['certsforaddress'] = '$n sertifikat tersimpan untuk alamat ini';
$labels['nokeys'] = 'Belum ada sertifikat yang diimpor';
$labels['nocerts'] = 'Belum ada sertifikat kontak yang disimpan';
$labels['error'] = 'Kesalahan';
$labels['replacetitle'] = 'Perubahan sertifikat';
$labels['replacebutton'] = 'Simpan sertifikat baru';
$labels['oldfingerprint'] = 'Sertifikat tersimpan (SHA-256)';
$labels['newfingerprint'] = 'Sertifikat baru (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Tanda tangani semua pesan dengan S/MIME secara baku';
$labels['prefencryptdefault'] = 'Enkripsikan semua pesan dengan S/MIME secara baku';

// certificate fields
$labels['subject'] = 'Subjek';
$labels['issuer'] = 'Penerbit';
$labels['emailaddress'] = 'Alamat email';
$labels['serial'] = 'Nomor seri';
$labels['fingerprint'] = 'Sidik jari SHA-256';
$labels['validfrom'] = 'Berlaku sejak';
$labels['validuntil'] = 'Berlaku hingga';
$labels['keyusage'] = 'Penggunaan kunci';
$labels['extkeyusage'] = 'Penggunaan kunci yang diperluas';
$labels['keyalgorithm'] = 'Algoritma kunci';
$labels['signaturealg'] = 'Algoritma tanda tangan';
$labels['chainstatus'] = 'Status rantai';
$labels['chain'] = 'Rantai sertifikat';
$labels['usage'] = 'Dapat digunakan untuk';
$labels['usage_sign'] = 'penandatanganan';
$labels['usage_encrypt'] = 'enkripsi';
$labels['trust'] = 'Kepercayaan';
$labels['source'] = 'Sumber';
$labels['added'] = 'Ditambahkan';
$labels['digest'] = 'Algoritma hash';
$labels['signingtime'] = 'Waktu penandatanganan (diklaim oleh penanda tangan)';
$labels['notrestricted'] = 'tidak dibatasi';
$labels['legacyemailshort'] = 'format lama: hanya emailAddress pada subjek';
$labels['certdetails'] = 'Detail sertifikat';
$labels['savesendercert'] = 'Simpan sertifikat pengirim ke Kontak S/MIME';

$labels['badge_valid'] = 'valid';
$labels['badge_expired'] = 'kedaluwarsa';
$labels['badge_notyet'] = 'belum valid';
$labels['badge_signing'] = 'penandatanganan';
$labels['badge_preferred'] = 'diutamakan';
$labels['trust_verified'] = 'rantai terverifikasi';
$labels['trust_untrusted'] = 'penerbit tidak tepercaya';
$labels['trust_observed'] = 'teramati (tidak terverifikasi)';
$labels['source_import'] = 'diimpor oleh Anda';
$labels['source_message'] = 'disimpan dari pesan bertanda tangan';

$labels['chainstatus_trusted'] = 'Tepercaya (rantai ke jangkar kepercayaan yang dikonfigurasi)';
$labels['chainstatus_untrusted_root'] = 'Sertifikat akar tidak tepercaya';
$labels['chainstatus_incomplete'] = 'Rantai tidak lengkap (penerbit tidak dikenal)';
$labels['chainstatus_expired'] = 'Salah satu sertifikat dalam rantai telah kedaluwarsa';
$labels['chainstatus_not_yet_valid'] = 'Salah satu sertifikat dalam rantai belum valid';
$labels['chainstatus_bad_purpose'] = 'Rantai tidak valid untuk S/MIME';
$labels['chainstatus_no_trust_store'] = 'Tidak ada penyimpanan CA tepercaya yang dikonfigurasi';
$labels['chainwarn_untrusted_root'] = 'Sertifikat ini diterbitkan oleh CA yang tidak dipercaya oleh server ini.';
$labels['chainwarn_incomplete'] = 'Penerbit sertifikat ini tidak dikenal sehingga rantai sertifikat tidak dapat dibentuk.';
$labels['chainwarn_expired'] = 'Salah satu sertifikat dalam rantai telah kedaluwarsa.';
$labels['chainwarn_not_yet_valid'] = 'Salah satu sertifikat dalam rantai belum valid.';
$labels['chainwarn_bad_purpose'] = 'Rantai sertifikat tidak valid untuk perlindungan email.';
$labels['chainwarn_no_trust_store'] = 'Tidak ada penyimpanan CA tepercaya yang dikonfigurasi di server ini; sertifikat tidak dapat diverifikasi.';

// compose
$labels['smimeoptions'] = 'Opsi S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Tanda tangan S/MIME';
$labels['encrypt'] = 'Enkripsi S/MIME';
$labels['status'] = 'Status S/MIME';
$labels['nocertificate'] = 'tidak ada sertifikat untuk identitas ini';
$labels['id_nocert'] = 'tidak ada sertifikat untuk identitas ini';
$labels['id_mismatch'] = 'sertifikat tidak memuat alamat ini';
$labels['id_expired'] = 'sertifikat kedaluwarsa pada $date';
$labels['id_notyet'] = 'sertifikat tidak valid sebelum $date';
$labels['id_usage'] = 'sertifikat tidak dapat digunakan untuk penandatanganan';
$labels['expiresat'] = 'berlaku hingga $date';
$labels['certvalid'] = 'sertifikat valid';
$labels['signingcert'] = 'Sertifikat:';
$labels['recipientsstatus'] = 'Sertifikat penerima:';
$labels['recipient_ok'] = 'sertifikat tersedia';
$labels['recipient_untrusted'] = 'sertifikat tersedia, penerbit tidak tepercaya';
$labels['recipient_missing'] = 'tidak ada sertifikat';
$labels['recipient_expired'] = 'sertifikat kedaluwarsa';
$labels['recipient_invalid'] = 'sertifikat tidak dapat digunakan';
$labels['recipient_checking'] = 'memeriksa...';
$labels['recipient_revocationunknown'] = 'sertifikat tersedia, status pencabutan tidak dapat diperiksa';
$labels['missingtitle'] = 'Sertifikat penerima tidak tersedia';
$labels['missingintro'] = 'Pesan tidak dapat dienkripsi untuk penerima berikut:';
$labels['sendwithoutencrypt'] = 'Pesan BELUM dikirim. Anda dapat membatalkan pengiriman dan mengimpor sertifikat yang tidak tersedia atau secara eksplisit mengirim pesan tanpa enkripsi.';
$labels['encryptlocked'] = 'Enkripsi diwajibkan oleh administrator: pesan hanya dapat dikirim dalam keadaan terenkripsi.';
$labels['decryptedwarning'] = 'Konten yang dikutip atau diteruskan berasal dari pesan TERENKRIPSI: mengirim tanpa enkripsi akan mengungkapkannya dalam teks biasa.';
$labels['sendunencrypted'] = 'Kirim tanpa enkripsi';
$labels['cancel'] = 'Batal';
$labels['bccwarning'] = 'Penerima Bcc akan dapat diidentifikasi oleh penerima lain melalui pesan terenkripsi.';
$labels['forceencryptwarning'] = 'Pesan asli dienkripsi. Mengirim tanpa enkripsi akan mengungkapkan konten yang dikutip.';
$labels['signdisabledidentity'] = 'Penandatanganan dinonaktifkan karena identitas yang dipilih tidak memiliki sertifikat S/MIME yang dapat digunakan.';
$labels['enigmaconflict'] = 'PGP (Enigma) dan S/MIME tidak dapat digunakan untuk pesan yang sama.';
$labels['confirmdeletekey'] = 'Hapus sertifikat ini BESERTA kunci privatnya? Pesan yang dienkripsi untuk sertifikat ini (termasuk pesan lama) tidak akan dapat didekripsi lagi. Tindakan ini tidak dapat dibatalkan.';
$labels['confirmdeletecert'] = 'Hapus sertifikat kontak ini?';
$labels['confirmreplace'] = 'Anda sudah memiliki sertifikat lain untuk alamat ini. Simpan sertifikat baru dan gunakan mulai sekarang?';
$labels['fingerprintold'] = 'Sertifikat tersimpan (SHA-256):';
$labels['fingerprintnew'] = 'Sertifikat baru (SHA-256):';
$labels['confirmuntrusted'] = 'Sertifikat ini TIDAK diterbitkan oleh otoritas sertifikat tepercaya. Sebelum menyimpannya, cocokkan sidik jarinya dengan sidik jari yang disampaikan oleh pengirim (misalnya melalui telepon): pesan ke alamat ini akan dienkripsi untuk sertifikat ini.';
$labels['saving'] = 'Menyimpan...';
$labels['loading'] = 'Memuat...';
$labels['importkey'] = 'Impor sertifikat dengan kunci privat';
$labels['importcert'] = 'Impor sertifikat publik';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Peringatan';
$labels['severity_error'] = 'Kesalahan';
$labels['badge_ok'] = 'S/MIME: tanda tangan terverifikasi (detail di bawah)';
$labels['badge_ok_enc'] = 'S/MIME: didekripsi, tanda tangan terverifikasi (detail di bawah)';
$labels['badge_warning'] = 'S/MIME: periksa detail di bawah';
$labels['badge_error'] = 'S/MIME: ada masalah (lihat detail di bawah)';
$labels['badge_partial'] = 'S/MIME: hanya sebagian pesan ini yang dilindungi';
$labels['badge_none'] = 'Tidak ditandatangani dengan S/MIME';
$labels['status_sig_ok'] = 'Tanda tangan S/MIME valid. Sertifikat tepercaya. Alamat pengirim cocok.';
$labels['badge_norevocation'] = 'S/MIME: tanda tangan terverifikasi; pencabutan tidak diperiksa';
$labels['status_sig_norevocation'] = 'Tanda tangan S/MIME valid. Sertifikat tepercaya. Alamat pengirim cocok. Pencabutan sertifikat tidak diperiksa.';
$labels['status_sig_norevocation_enc'] = 'Pesan terenkripsi. Tanda tangan S/MIME valid, sertifikat tepercaya, alamat pengirim cocok. Pencabutan sertifikat tidak diperiksa.';
$labels['status_sig_ok_enc'] = 'Pesan terenkripsi. Tanda tangan S/MIME valid, sertifikat tepercaya, alamat pengirim cocok.';
$labels['status_sig_untrusted'] = 'Tanda tangan valid secara kriptografis, tetapi rantai sertifikat tidak dapat dipastikan tepercaya.';
$labels['status_sig_untrusted_enc'] = 'Pesan terenkripsi. Tanda tangan valid secara kriptografis, tetapi rantai sertifikat tidak dapat dipastikan tepercaya.';
$labels['status_sig_expired'] = 'Tanda tangan valid, tetapi sertifikat telah kedaluwarsa.';
$labels['status_sig_expired_enc'] = 'Pesan terenkripsi. Tanda tangan valid, tetapi sertifikat telah kedaluwarsa.';
$labels['status_sig_notyet'] = 'Tanda tangan valid, tetapi sertifikat belum valid.';
$labels['status_sig_notyet_enc'] = 'Pesan terenkripsi. Tanda tangan valid, tetapi sertifikat belum valid.';
$labels['status_sig_warning'] = 'Tanda tangan valid secara kriptografis, dengan peringatan.';
$labels['status_sig_warning_enc'] = 'Pesan terenkripsi. Tanda tangan valid secara kriptografis, dengan peringatan.';
$labels['status_sig_invalid'] = 'Tanda tangan S/MIME tidak valid atau pesan telah diubah.';
$labels['status_sig_invalid_enc'] = 'Pesan terenkripsi. Tanda tangan S/MIME tidak valid atau pesan telah diubah.';
$labels['status_sig_mismatch'] = 'Sertifikat penanda tangan tidak cocok dengan alamat pengirim.';
$labels['status_sig_mismatch_enc'] = 'Pesan terenkripsi. Sertifikat penanda tangan tidak cocok dengan alamat pengirim.';
$labels['status_sig_revoked'] = 'Sertifikat penanda tangan telah dicabut.';
$labels['status_sig_revoked_enc'] = 'Pesan terenkripsi. Sertifikat penanda tangan telah dicabut.';
$labels['status_sig_badcert'] = 'Sertifikat penanda tangan tidak valid untuk tanda tangan email.';
$labels['status_sig_badcert_enc'] = 'Pesan terenkripsi. Sertifikat penanda tangan tidak valid untuk tanda tangan email.';
$labels['status_encrypted'] = 'Pesan ini dienkripsi dengan S/MIME dan telah didekripsi.';
$labels['status_decrypt_failed'] = 'Pesan ini dienkripsi dengan S/MIME dan tidak dapat didekripsi.';
$labels['status_encrypted_nested'] = 'Pesan ini berisi bagian terenkripsi yang tidak didekripsi.';

$labels['sig_cryptovalid'] = 'Tanda tangan valid secara kriptografis (konten tidak berubah).';
$labels['sig_modified'] = 'Tanda tangan tidak cocok dengan konten: pesan telah diubah setelah ditandatangani.';
$labels['sig_unsupported'] = 'Tanda tangan menggunakan algoritma yang tidak didukung.';
$labels['sig_nosigner'] = 'Sertifikat penanda tangan tidak disertakan dalam pesan.';
$labels['sig_malformed'] = 'Struktur S/MIME rusak.';
$labels['sig_notverifiable'] = 'Bagian yang ditandatangani tidak dapat diverifikasi (bersarang di dalam konten lain).';
$labels['sig_toomany'] = 'Pesan ini berisi terlalu banyak tanda tangan; tanda tangan ini tidak diverifikasi.';
$labels['sig_multiplesigners'] = 'Pesan ini memuat $count tanda tangan; hanya tanda tangan pertama yang dievaluasi di sini.';
$labels['enc_weakcipher'] = 'Konten dienkripsi dengan algoritma $cipher yang sudah usang.';
$labels['sig_forbiddendigest'] = 'Tanda tangan tidak diterima karena menggunakan algoritma hash $digest yang tidak aman.';
$labels['sig_weakdigest'] = 'Tanda tangan menggunakan algoritma hash lama $digest.';
$labels['sig_digestunverified'] = 'Kesesuaian algoritma tanda tangan dengan kebijakan yang dikonfigurasi tidak dapat diperiksa.';
$labels['sig_partial'] = 'Hanya sebagian pesan ini yang ditandatangani; bagian lain tidak dilindungi.';
$labels['sig_canonicalized'] = 'Akhir baris pesan dikonversi selama transit (diterima sesuai dengan bentuk kanonis S/MIME).';
$labels['chain_trusted'] = 'Sertifikat diterbitkan oleh CA tepercaya ($issuer).';
$labels['chain_untrusted'] = 'Penerbit ($issuer) tidak dipercaya oleh server ini.';
$labels['chain_incomplete'] = 'Rantai sertifikat tidak dapat dibentuk (penerbit $issuer tidak dikenal).';
$labels['chain_expiredpath'] = 'Salah satu sertifikat dalam rantai telah kedaluwarsa.';
$labels['chain_notyetpath'] = 'Salah satu sertifikat dalam rantai belum valid.';
$labels['chain_badpurpose'] = 'Rantai sertifikat tidak valid untuk perlindungan email.';
$labels['chain_notruststore'] = 'Rantai sertifikat tidak diperiksa karena tidak ada penyimpanan CA tepercaya yang dikonfigurasi.';
$labels['cert_expired'] = 'Sertifikat kedaluwarsa pada $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikat kedaluwarsa pada $date (waktu penandatanganan yang diklaim oleh penanda tangan: $signed, saat sertifikat masih valid).';
$labels['cert_notyetvalid'] = 'Sertifikat tidak valid sebelum $date.';
$labels['cert_badpurpose'] = 'Sertifikat tidak mengizinkan tanda tangan email (penggunaan kunci / penggunaan kunci yang diperluas).';
$labels['cert_smallkey'] = 'Sertifikat menggunakan kunci RSA $bits bit yang lemah.';
$labels['identity_match'] = 'Alamat pengirim cocok dengan sertifikat ($email).';
$labels['identity_senderonly'] = 'Alamat From tidak cocok dengan sertifikat ($email); hanya header Sender yang cocok.';
$labels['identity_mismatch'] = 'Sertifikat ($email) TIDAK cocok dengan alamat pengirim ($from).';
$labels['identity_noemail'] = 'Sertifikat tidak berisi alamat email: pengirim tidak dapat dikonfirmasi.';
$labels['identity_nofrom'] = 'Alamat pengirim tidak dapat ditentukan.';
$labels['identity_legacyemail'] = 'Alamat email diambil dari bidang emailAddress format lama pada subjek.';
$labels['revocation_good'] = 'Status pencabutan: tidak dicabut (CRL diperiksa).';
$labels['revocation_revoked'] = 'Status pencabutan: DICABUT pada $date ($reason).';
$labels['revocation_unknown'] = 'Status pencabutan: tidak diketahui (tidak dapat diperiksa).';
$labels['revocation_notchecked'] = 'Status pencabutan: tidak diperiksa.';
$labels['enc_decrypted'] = 'Didekripsi ($cipher).';
$labels['enc_notsigned'] = 'Pesan tidak ditandatangani: pengirim tidak dapat diverifikasi.';
$labels['enc_unauthenticated'] = 'Enkripsi tidak melindungi integritas dan tidak ada tanda tangan yang valid: konten mungkin telah diubah.';
$labels['enc_notdecrypted'] = 'Bagian terenkripsi di dalam konten yang diteruskan atau campuran tidak didekripsi secara otomatis.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield tidak terpasang sepenuhnya (skema basis data tidak ada). Silakan hubungi administrator Anda.';
$messages['protectionunavailable'] = 'Perlindungan S/MIME diperlukan untuk pesan ini, tetapi MIME Shield tidak tersedia (skema basis data tidak ada atau usang). Pesan tidak dikirim. Silakan hubungi administrator Anda.';
$messages['ratelimited'] = 'Terlalu banyak percobaan. Silakan tunggu beberapa menit, lalu coba lagi.';
$messages['keystoreunavailable'] = 'Penyimpanan kunci S/MIME tidak dikonfigurasi di server ini (kunci induk tidak ada). Silakan hubungi administrator Anda.';
$messages['keystorecorrupt'] = 'Kunci privat yang tersimpan tidak dapat dibuka (pemeriksaan integritas gagal). Silakan hubungi administrator Anda.';
$messages['internalerror'] = 'Operasi S/MIME gagal. Pesan tidak dikirim.';
$messages['tempdirunavailable'] = 'S/MIME tidak tersedia: direktori sementara server tidak dapat digunakan. Pesan tidak dikirim atau diproses. Silakan minta administrator Anda untuk memperbaiki direktori sementara.';
$messages['dberror'] = 'Kesalahan basis data.';
$messages['notfound'] = 'Item tidak ditemukan.';
$messages['notloggedin'] = 'Sesi telah berakhir.';
$messages['invalidrequest'] = 'Permintaan tidak valid.';
$messages['keyimported'] = 'Sertifikat dan kunci privat telah diimpor.';
$messages['keyimportedbound'] = 'Sertifikat dan kunci privat telah diimpor. Sertifikat telah ditetapkan secara otomatis ke identitas yang cocok.';
$messages['keyimportedboundmulti'] = 'Sertifikat dan kunci privat telah diimpor. Sertifikat telah ditetapkan secara otomatis ke semua identitas yang cocok.';
$messages['keydeleted'] = 'Sertifikat dan kunci privat telah dihapus.';
$messages['keyexists'] = 'Sertifikat ini sudah pernah diimpor.';
$messages['certimported'] = 'Sertifikat telah diimpor.';
$messages['certimporteduntrusted'] = 'Sertifikat telah disimpan, tetapi penerbitnya tidak dipercaya oleh server ini.';
$messages['certupdated'] = 'Rantai sertifikat telah diperbarui.';
$messages['certdeleted'] = 'Sertifikat telah dihapus.';
$messages['certexists'] = 'Sertifikat ini sudah tersimpan.';
$messages['certsaved'] = 'Sertifikat pengirim telah disimpan.';
$messages['bindingssaved'] = 'Penetapan sertifikat ke identitas telah disimpan.';
$messages['preferredsaved'] = 'Tersimpan.';
$messages['fingerprintchanged'] = 'PERINGATAN: Anda sudah memiliki sertifikat lain untuk alamat ini. Sidik jari sertifikat berubah. Pastikan sertifikat baru benar-benar milik koresponden Anda sebelum menyimpannya.';
$messages['badpassword'] = 'Kata sandi berkas sertifikat salah.';
$messages['p12legacy'] = 'Berkas PKCS#12 ini menggunakan algoritma enkripsi usang yang tidak didukung (RC2, yang umum pada ekspor Windows "TripleDES-SHA1"). Ekspor ulang sertifikat dengan enkripsi "AES256-SHA256" (wisaya ekspor sertifikat Windows) atau konversikan berkas ini dengan perintah: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Berkas ini bukan berkas PKCS#12 yang valid.';
$messages['p12nokey'] = 'Berkas tidak berisi kunci privat.';
$messages['importnocert'] = 'Berkas tidak berisi sertifikat untuk kunci privat.';
$messages['keymismatch'] = 'Sertifikat tidak cocok dengan kunci privat.';
$messages['keyinvalid'] = 'Kunci privat tidak dapat dibaca.';
$messages['keytooweak'] = 'Kunci privat terlalu lemah ($bits bit).';
$messages['keyunsupported'] = 'Jenis kunci tidak didukung.';
$messages['certinvalid'] = 'Sertifikat tidak dapat dibaca.';
$messages['certnoemail'] = 'Sertifikat tidak berisi alamat email.';
$messages['certnoentity'] = 'Berkas hanya berisi sertifikat CA. Impor sertifikat CA hanya dapat dilakukan oleh administrator.';
$messages['certnotsmime'] = 'Sertifikat tidak dapat digunakan untuk S/MIME.';
$messages['publiccontainskey'] = 'Berkas berisi kunci privat. Gunakan "Sertifikat S/MIME" untuk mengimpor sertifikat Anda sendiri.';
$messages['importempty'] = 'Tidak ada berkas yang diunggah.';
$messages['importtoolarge'] = 'Berkas terlalu besar.';
$messages['importtoomany'] = 'Berkas berisi terlalu banyak sertifikat.';
$messages['importbadtype'] = 'Jenis berkas tidak didukung.';
$messages['toomanykeys'] = 'Jumlah maksimum sertifikat telah tercapai ($max).';
$messages['toomanycerts'] = 'Jumlah maksimum sertifikat kontak telah tercapai ($max).';
$messages['warn_cannotsign'] = 'Sertifikat ini tidak dapat digunakan untuk penandatanganan.';
$messages['warn_cannotencrypt'] = 'Sertifikat ini tidak dapat digunakan untuk enkripsi.';
$messages['warn_expired'] = 'Sertifikat ini telah kedaluwarsa. Sertifikat ini tetap disimpan untuk mendekripsi pesan lama, tetapi tidak dapat digunakan untuk penandatanganan.';
$messages['warn_notyetvalid'] = 'Sertifikat ini belum valid.';
$messages['warn_noemail'] = 'Sertifikat ini tidak berisi alamat email dan tidak dapat ditetapkan ke identitas.';
$messages['savecertrefused'] = 'Sertifikat hanya dapat disimpan dari pesan dengan tanda tangan valid yang cocok dengan pengirim.';
// sending
$messages['signnocert'] = 'Tidak ada sertifikat S/MIME yang ditetapkan ke identitas $email. Pesan tidak dikirim.';
$messages['signaddressmismatch'] = 'Sertifikat S/MIME tidak mencakup alamat $email. Pesan tidak dikirim.';
$messages['signcertexpired'] = 'Sertifikat S/MIME Anda kedaluwarsa pada $date. Pesan tidak dikirim.';
$messages['signcertnotyet'] = 'Sertifikat S/MIME Anda tidak valid sebelum $date. Pesan tidak dikirim.';
$messages['signcertusage'] = 'Sertifikat Anda tidak dapat digunakan untuk penandatanganan. Pesan tidak dikirim.';
$messages['signnoidentity'] = 'S/MIME mengharuskan pengiriman dari salah satu identitas Anda. Pesan tidak dikirim.';
$messages['fromidentitymismatch'] = 'Alamat From tidak cocok dengan identitas yang dipilih. Pesan tidak dikirim.';
$messages['signfailed'] = 'Penandatanganan gagal. Pesan tidak dikirim.';
$messages['encryptfailed'] = 'Enkripsi gagal. Pesan tidak dikirim.';
$messages['encryptmissingcerts'] = 'Tidak ada sertifikat yang valid untuk $emails. Pesan TIDAK dikirim.';
$messages['encryptnoself'] = 'Pesan terenkripsi yang hanya ditujukan kepada penerima Bcc memerlukan sertifikat enkripsi Anda sendiri. Pesan tidak dikirim.';
$messages['norecipients'] = 'Tidak ada penerima.';
$messages['toomanyrecipients'] = 'Terlalu banyak penerima untuk enkripsi S/MIME (maksimum $max).';
$messages['messagetoolarge'] = 'Pesan terlalu besar untuk diproses dengan S/MIME.';
$messages['draftnoselfcert'] = 'Konsep pesan tidak dapat disimpan dalam keadaan terenkripsi: Anda tidak memiliki sertifikat enkripsi sendiri untuk identitas ini. Nonaktifkan "Enkripsi S/MIME" atau impor sertifikat Anda.';
$messages['signingdisabled'] = 'Penandatanganan S/MIME dinonaktifkan oleh administrator.';
$messages['encryptiondisabled'] = 'Enkripsi S/MIME dinonaktifkan oleh administrator.';
$messages['decryptedplaintext'] = 'Pesan ini berisi konten dari pesan terenkripsi dan harus dikirim (serta disimpan) dalam keadaan terenkripsi.';
$labels['decryptedreplywarning'] = 'Pesan ini menyertakan konten yang telah didekripsi. Enkripsi saja tidak mengautentikasi pengirim aslinya. Verifikasi tanda tangan asli dan semua penerima sebelum membagikan konten yang dikutip atau diteruskan, bahkan dalam balasan terenkripsi.';
$messages['conflictotherplugin'] = 'Pesan telah diproses oleh plugin enkripsi lain. Pesan tidak dikirim.';
$messages['bccsendfailed'] = 'Pengiriman salinan Bcc yang dienkripsi secara terpisah gagal. Pesan tidak dikirim kepada penerima lain, tetapi salinan Bcc yang terkirim sebelum kegagalan mungkin sudah sampai. Periksa sebelum mengirim ulang.';
$messages['bccmainsendfailed'] = 'Salinan Bcc yang dienkripsi secara terpisah telah terkirim, tetapi pengiriman kepada penerima lain gagal. Jangan kirim ulang pesan kepada penerima Bcc karena mereka sudah menerimanya.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Tidak ada kunci privat Anda yang dapat mendekripsi pesan ini.';
$messages['decrypt_nokeys'] = 'Anda tidak memiliki kunci privat S/MIME di server ini. Impor sertifikat Anda (Pengaturan > Sertifikat S/MIME).';
$messages['decrypt_failed'] = 'Dekripsi gagal.';
$messages['unsupportedalgorithm'] = 'Pesan menggunakan algoritma yang tidak didukung (atau algoritma lama yang dinonaktifkan).';
$messages['unsupportedcompressed'] = 'Konten S/MIME terkompresi tidak didukung.';
$messages['malformed'] = 'Struktur S/MIME rusak.';
$messages['revocationunavailable'] = 'Informasi pencabutan tidak tersedia.';
