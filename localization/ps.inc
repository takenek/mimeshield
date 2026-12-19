<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Pashto localization (ps)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME سندونه';
$labels['mykeystitle'] = 'ستاسو S/MIME سندونه او شخصي کیلي';
$labels['contactcerts'] = 'S/MIME اړیکلوري';
$labels['contactcertstitle'] = 'ستاسو د مخاطبینو عام S/MIME سندونه';
$labels['importtitle'] = 'سند رانقلول';
$labels['importkey'] = 'سند له شخصي کیلي سره رانقلول';
$labels['importcert'] = 'عام سند رانقلول';
$labels['importkeyintro'] = 'یو PKCS#12 فایل (.p12/.pfx) یا یو PEM فایل پورته کړئ چې ستاسو سند او شخصي کیلي پکې وي.';
$labels['importcertintro'] = 'د یو مخاطب عام سند پورته کړئ (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'د سند فایل';
$labels['certfile'] = 'د سند فایل';
$labels['p12password'] = 'د فایل پټنوم';
$labels['passwordnotstored'] = 'پټنوم یوازې د دې لپاره کارول کېږي چې فایل همدا اوس پرانیستل شي. هېڅکله نه ساتل کېږي.';
$labels['maxsize'] = 'د فایل تر ټولو لویه کچه: $size';
$labels['import'] = 'رانقلول';
$labels['keyprops'] = 'د سند جزئیات';
$labels['certprops'] = 'د سند جزئیات';
$labels['keystorednotice'] = 'ستاسو شخصي کیلي په سرور کې کوډ شوې ساتل کېږي او یوازې په سرور کې د استوزو د لاسلیک کولو او کوډ پرانیستلو لپاره کارول کېږي. هېڅکله ستاسو براوزر ته نه لېږل کېږي او د بهرولو وړ نه ده.';
$labels['exportpublic'] = 'عام سند ښکته کول';
$labels['deletekey'] = 'سند او شخصي کیلي ړنګول';
$labels['deletecert'] = 'سند ړنګول';
$labels['signidentities'] = 'د کومو پېژندنو استوزې په دې سند لاسلیک شي؟';
$labels['signidentitieshint'] = 'یوازې هغه پېژندنې ټاکل کېدای شي چې برېښنالیک پته یې په دې سند کې شامله وي.';
$labels['savebindings'] = 'ساتل';
$labels['unsavedchanges'] = 'بدلونونه لا نه دي ساتل شوي.';
$labels['unsavedhint'] = 'که تنظیمات سم وي، په «ساتل» کلیک وکړئ.';
$labels['bind_notusable'] = '(د سند موده پای ته رسېدلې، لا معتبر نه دی یا د لاسلیک لپاره د کارونې وړ نه دی)';
$labels['bind_wrongaddress'] = '(پته په سند کې نشته)';
$labels['preferredcert'] = 'د کوډ کولو لپاره کارېدونکی سند';
$labels['makepreferred'] = 'دا سند وکاروئ';
$labels['certsforaddress'] = 'د دې پتې لپاره $n سندونه ساتل شوي';
$labels['nokeys'] = 'تر اوسه هېڅ سند نه دی رانقل شوی';
$labels['nocerts'] = 'تر اوسه د اړیکلوریو هېڅ سند نه دی ساتل شوی';
$labels['error'] = 'تېروتنه';
$labels['replacetitle'] = 'د سند بدلون';
$labels['replacebutton'] = 'نوی سند ساتل';
$labels['oldfingerprint'] = 'ساتل شوی سند (SHA-256)';
$labels['newfingerprint'] = 'نوی سند (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'په تلوالي توګه ټولې استوزې په S/MIME لاسلیک کړئ';
$labels['prefencryptdefault'] = 'په تلوالي توګه ټولې استوزې په S/MIME کوډ کړئ';

// certificate fields
$labels['subject'] = 'خاوند (Subject)';
$labels['issuer'] = 'صادرونکی';
$labels['emailaddress'] = 'برېښنالیک پته';
$labels['serial'] = 'سریال شمېره';
$labels['fingerprint'] = 'د SHA-256 ګوتنښه';
$labels['validfrom'] = 'د اعتبار پیل';
$labels['validuntil'] = 'د اعتبار پای';
$labels['keyusage'] = 'د کیلي کارونه';
$labels['extkeyusage'] = 'د کیلي پراخه کارونه';
$labels['keyalgorithm'] = 'د کیلي الګوریتم';
$labels['signaturealg'] = 'د لاسلیک الګوریتم';
$labels['chainstatus'] = 'د ځنځیر حالت';
$labels['chain'] = 'د سندونو ځنځیر';
$labels['usage'] = 'د کارونې موخې';
$labels['usage_sign'] = 'لاسلیک کول';
$labels['usage_encrypt'] = 'کوډ کول';
$labels['trust'] = 'باور';
$labels['source'] = 'سرچینه';
$labels['added'] = 'ورزیات شوی';
$labels['digest'] = 'د هش الګوریتم';
$labels['signingtime'] = 'د لاسلیک وخت (د لاسلیک کوونکي ادعا)';
$labels['notrestricted'] = 'نامحدود';
$labels['legacyemailshort'] = 'زوړ ډول: یوازې په Subject کې emailAddress';
$labels['certdetails'] = 'د سند جزئیات';
$labels['savesendercert'] = 'د استوونکي سند په «S/MIME اړیکلوري» کې ساتل';

$labels['badge_valid'] = 'معتبر';
$labels['badge_expired'] = 'پای ته رسېدلی';
$labels['badge_notyet'] = 'لا معتبر نه دی';
$labels['badge_signing'] = 'لاسلیک';
$labels['badge_preferred'] = 'غوره شوی';
$labels['trust_verified'] = 'ځنځیر تایید شوی';
$labels['trust_untrusted'] = 'ناباوري صادرونکی';
$labels['trust_observed'] = 'لیدل شوی (نه دی تایید شوی)';
$labels['source_import'] = 'تاسو رانقل کړی';
$labels['source_message'] = 'له لاسلیک شوې استوزې څخه ساتل شوی';

$labels['chainstatus_trusted'] = 'باوري (ځنځیر د باور تر تنظیم شوې ریښې پورې رسېږي)';
$labels['chainstatus_untrusted_root'] = 'د ریښې ناباوري سند';
$labels['chainstatus_incomplete'] = 'ځنځیر نیمګړی دی (صادرونکی نامعلوم)';
$labels['chainstatus_expired'] = 'په ځنځیر کې د یو سند موده پای ته رسېدلې ده';
$labels['chainstatus_not_yet_valid'] = 'په ځنځیر کې یو سند لا معتبر نه دی';
$labels['chainstatus_bad_purpose'] = 'ځنځیر د S/MIME لپاره معتبر نه دی';
$labels['chainstatus_no_trust_store'] = 'د باور زېرمه نه ده تنظیم شوې';
$labels['chainwarn_untrusted_root'] = 'دا سند د سندونو د یوې داسې صادرونکې ادارې له خوا صادر شوی دی چې دا سرور پرې باور نه لري.';
$labels['chainwarn_incomplete'] = 'د دې سند صادرونکی نامعلوم دی، ځنځیر نه شي جوړېدای.';
$labels['chainwarn_expired'] = 'په ځنځیر کې د یو سند موده پای ته رسېدلې ده.';
$labels['chainwarn_not_yet_valid'] = 'په ځنځیر کې یو سند لا معتبر نه دی.';
$labels['chainwarn_bad_purpose'] = 'د سندونو ځنځیر د برېښنالیک د ساتنې لپاره معتبر نه دی.';
$labels['chainwarn_no_trust_store'] = 'په دې سرور کې د CA د باور زېرمه نه ده تنظیم شوې؛ سندونه نه شي تاییدېدای.';

// compose
$labels['smimeoptions'] = 'د S/MIME غوراوي';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME لاسلیک کول';
$labels['encrypt'] = 'S/MIME کوډ کول';
$labels['status'] = 'د S/MIME حالت';
$labels['nocertificate'] = 'د دې پېژندنې لپاره سند نشته';
$labels['id_nocert'] = 'د دې پېژندنې لپاره سند نشته';
$labels['id_mismatch'] = 'سند دا پته نه لري';
$labels['id_expired'] = 'د سند موده په $date پای ته رسېدلې';
$labels['id_notyet'] = 'سند تر $date مخکې معتبر نه دی';
$labels['id_usage'] = 'سند د لاسلیک لپاره د کارونې وړ نه دی';
$labels['expiresat'] = 'تر $date پورې معتبر';
$labels['certvalid'] = 'سند معتبر دی';
$labels['signingcert'] = 'سند:';
$labels['recipientsstatus'] = 'د ترلاسه کوونکو سندونه:';
$labels['recipient_ok'] = 'سند شته';
$labels['recipient_untrusted'] = 'سند شته، صادرونکی باوري نه دی';
$labels['recipient_missing'] = 'سند نشته';
$labels['recipient_expired'] = 'د سند موده پای ته رسېدلې';
$labels['recipient_invalid'] = 'سند د کارونې وړ نه دی';
$labels['recipient_checking'] = 'کتل کېږي...';
$labels['recipient_revocationunknown'] = 'سند شته، د لغوه کېدو حالت یې نه شو کتل کېدای';
$labels['missingtitle'] = 'د ترلاسه کوونکو سندونه نشته';
$labels['missingintro'] = 'استوزه د دې ترلاسه کوونکو لپاره نه شي کوډ کېدای:';
$labels['sendwithoutencrypt'] = 'استوزه نه ده لېږل شوې. تاسو کولای شئ لغوه یې کړئ او هغه سندونه رانقل کړئ چې نشته، یا یې په خپله خوښه له کوډ کولو پرته ولېږئ.';
$labels['encryptlocked'] = 'کوډ کول د مدیر له خوا اړین شوي دي: استوزه یوازې په کوډ شوې بڼه لېږل کېدای شي.';
$labels['decryptedwarning'] = 'نقل شوې یا بل ته استول شوې منځپانګه له یوې کوډ شوې استوزې څخه ده: له کوډ کولو پرته لېږل یې په ساده متن کې ښکاره کوي.';
$labels['sendunencrypted'] = 'له کوډ کولو پرته لېږل';
$labels['cancel'] = 'لغوه کول';
$labels['bccwarning'] = 'نور ترلاسه کوونکي به وکولای شي د کوډ شوې استوزې له لارې د پټلیکي (Bcc) ترلاسه کوونکي وپېژني.';
$labels['forceencryptwarning'] = 'اصلي استوزه کوډ شوې وه. له کوډ کولو پرته لېږل نقل شوې منځپانګه ښکاره کوي.';
$labels['signdisabledidentity'] = 'ټاکل شوې پېژندنه د کارونې وړ S/MIME سند نه لري - لاسلیک کول بند شول.';
$labels['enigmaconflict'] = 'PGP (Enigma) او S/MIME په یوه استوزه کې یوځای نه شي کارېدای.';
$labels['confirmdeletekey'] = 'دا سند او د هغه شخصي کیلي دواړه ړنګوئ؟ هغه استوزې چې د دې سند لپاره کوډ شوې دي (زړې استوزې هم پکې شاملې دي) نور یې کوډ نه شي پرانیستل کېدای. دا کار بېرته نه شي اړول کېدای.';
$labels['confirmdeletecert'] = 'دا د اړیکلوري سند ړنګوئ؟';
$labels['confirmreplace'] = 'تاسو د دې پتې لپاره دمخه یو بل سند لرئ. نوی سند وساتئ او له دې وروسته یې وکاروئ؟';
$labels['fingerprintold'] = 'ساتل شوی سند (SHA-256):';
$labels['fingerprintnew'] = 'نوی سند (SHA-256):';
$labels['confirmuntrusted'] = 'دا سند د سندونو د یوې باوري صادرونکې ادارې له خوا نه دی صادر شوی. له ساتلو مخکې یې ګوتنښه له استوونکي سره (د بېلګې په توګه د تلیفون له لارې) پرتله کړئ: دې پتې ته لېږل کېدونکې استوزې به د دې سند لپاره کوډ کېږي.';
$labels['saving'] = 'ساتل کېږي...';
$labels['loading'] = 'بارېږي...';
$labels['importkey'] = 'سند له شخصي کیلي سره رانقلول';
$labels['importcert'] = 'عام سند رانقلول';

// message view status
$labels['severity_ok'] = 'سم';
$labels['severity_warning'] = 'خبرداری';
$labels['severity_error'] = 'تېروتنه';
$labels['badge_ok'] = 'S/MIME: لاسلیک تایید شو (جزئیات لاندې)';
$labels['badge_ok_enc'] = 'S/MIME: کوډ یې پرانیستل شو، لاسلیک تایید شو (جزئیات لاندې)';
$labels['badge_warning'] = 'S/MIME: لاندې جزئیات وګورئ';
$labels['badge_error'] = 'S/MIME: ستونزه - لاندې جزئیات وګورئ';
$labels['badge_partial'] = 'S/MIME: د دې استوزې یوازې یوه برخه خوندي ده';
$labels['badge_none'] = 'S/MIME لاسلیک نه لري';
$labels['status_sig_ok'] = 'S/MIME لاسلیک معتبر دی. سند باوري دی. د استوونکي پته سمون خوري.';
$labels['badge_norevocation'] = 'S/MIME: لاسلیک تایید شو؛ لغوه کېدل ونه کتل شول';
$labels['status_sig_norevocation'] = 'S/MIME لاسلیک معتبر دی. سند باوري دی. د استوونکي پته سمون خوري. د سند لغوه کېدل ونه کتل شول.';
$labels['status_sig_norevocation_enc'] = 'کوډ شوې استوزه. S/MIME لاسلیک معتبر دی، سند باوري دی، د استوونکي پته سمون خوري. د سند لغوه کېدل ونه کتل شول.';
$labels['status_sig_ok_enc'] = 'کوډ شوې استوزه. S/MIME لاسلیک معتبر دی، سند باوري دی، د استوونکي پته سمون خوري.';
$labels['status_sig_untrusted'] = 'لاسلیک له کریپټوګرافیک پلوه معتبر دی، خو د سند ځنځیر د باوري په توګه نه شي تاییدېدای.';
$labels['status_sig_untrusted_enc'] = 'کوډ شوې استوزه. لاسلیک له کریپټوګرافیک پلوه معتبر دی، خو د سند ځنځیر د باوري په توګه نه شي تاییدېدای.';
$labels['status_sig_expired'] = 'لاسلیک معتبر دی، خو د سند موده پای ته رسېدلې ده.';
$labels['status_sig_expired_enc'] = 'کوډ شوې استوزه. لاسلیک معتبر دی، خو د سند موده پای ته رسېدلې ده.';
$labels['status_sig_notyet'] = 'لاسلیک معتبر دی، خو سند لا معتبر نه دی.';
$labels['status_sig_notyet_enc'] = 'کوډ شوې استوزه. لاسلیک معتبر دی، خو سند لا معتبر نه دی.';
$labels['status_sig_warning'] = 'لاسلیک له کریپټوګرافیک پلوه معتبر دی، خو خبرداري هم شته.';
$labels['status_sig_warning_enc'] = 'کوډ شوې استوزه. لاسلیک له کریپټوګرافیک پلوه معتبر دی، خو خبرداري هم شته.';
$labels['status_sig_invalid'] = 'S/MIME لاسلیک نامعتبر دی یا استوزه بدله شوې ده.';
$labels['status_sig_invalid_enc'] = 'کوډ شوې استوزه. S/MIME لاسلیک نامعتبر دی یا استوزه بدله شوې ده.';
$labels['status_sig_mismatch'] = 'د لاسلیک سند د استوونکي له پتې سره سمون نه خوري.';
$labels['status_sig_mismatch_enc'] = 'کوډ شوې استوزه. د لاسلیک سند د استوونکي له پتې سره سمون نه خوري.';
$labels['status_sig_revoked'] = 'د لاسلیک سند لغوه شوی دی.';
$labels['status_sig_revoked_enc'] = 'کوډ شوې استوزه. د لاسلیک سند لغوه شوی دی.';
$labels['status_sig_badcert'] = 'د لاسلیک سند د برېښنالیک لاسلیکونو لپاره معتبر نه دی.';
$labels['status_sig_badcert_enc'] = 'کوډ شوې استوزه. د لاسلیک سند د برېښنالیک لاسلیکونو لپاره معتبر نه دی.';
$labels['status_encrypted'] = 'دا استوزه په S/MIME کوډ شوې وه او کوډ یې پرانیستل شوی دی.';
$labels['status_decrypt_failed'] = 'دا استوزه په S/MIME کوډ شوې ده او کوډ یې نه شو پرانیستل کېدای.';
$labels['status_encrypted_nested'] = 'دا استوزه یوه کوډ شوې برخه لري چې کوډ یې نه دی پرانیستل شوی.';

$labels['sig_cryptovalid'] = 'لاسلیک له کریپټوګرافیک پلوه معتبر دی (منځپانګه نه ده بدله شوې).';
$labels['sig_modified'] = 'لاسلیک له منځپانګې سره سمون نه خوري: استوزه له لاسلیک وروسته بدله شوې ده.';
$labels['sig_unsupported'] = 'لاسلیک یو داسې الګوریتم کاروي چې ملاتړ یې نه کېږي.';
$labels['sig_nosigner'] = 'د لاسلیک کوونکي سند په استوزه کې نه دی شامل.';
$labels['sig_malformed'] = 'د S/MIME جوړښت زیانمن شوی دی.';
$labels['sig_notverifiable'] = 'لاسلیک شوې برخه ونه شوه تاییدېدای (د نورې منځپانګې دننه ده).';
$labels['sig_toomany'] = 'دا استوزه ډېر زیات لاسلیکونه لري؛ دا لاسلیک تایید نه شو.';
$labels['sig_multiplesigners'] = 'استوزه $count لاسلیکونه لري؛ دلته یوازې لومړی لاسلیک ارزول کېږي.';
$labels['enc_weakcipher'] = 'منځپانګه د زاړه الګوریتم $cipher په واسطه کوډ شوې وه.';
$labels['sig_forbiddendigest'] = 'لاسلیک د هش ناخوندي الګوریتم $digest کاروي او نه منل کېږي.';
$labels['sig_weakdigest'] = 'لاسلیک د هش زوړ الګوریتم $digest کاروي.';
$labels['sig_digestunverified'] = 'د لاسلیک الګوریتم له تنظیم شوې پالیسۍ سره نه شو پرتله کېدای.';
$labels['sig_partial'] = 'د دې استوزې یوازې یوه برخه لاسلیک شوې ده؛ نورې برخې خوندي نه دي.';
$labels['sig_canonicalized'] = 'د استوزې د کرښو پایونه د لېږد پر مهال بدل شول (د S/MIME د معیاري بڼې له مخې منل شوي).';
$labels['chain_trusted'] = 'سند د سندونو د یوې باوري صادرونکې ادارې ($issuer) له خوا صادر شوی دی.';
$labels['chain_untrusted'] = 'دا سرور پر صادرونکي ($issuer) باور نه لري.';
$labels['chain_incomplete'] = 'د سند ځنځیر نه شي جوړېدای (صادرونکی $issuer نامعلوم دی).';
$labels['chain_expiredpath'] = 'په ځنځیر کې د یو سند موده پای ته رسېدلې ده.';
$labels['chain_notyetpath'] = 'په ځنځیر کې یو سند لا معتبر نه دی.';
$labels['chain_badpurpose'] = 'د سندونو ځنځیر د برېښنالیک د ساتنې لپاره معتبر نه دی.';
$labels['chain_notruststore'] = 'د CA د باور زېرمه نه ده تنظیم شوې - ځنځیر ونه کتل شو.';
$labels['cert_expired'] = 'د سند موده په $date پای ته رسېدلې ده.';
$labels['cert_expired_signedwhilevalid'] = 'د سند موده په $date پای ته رسېدلې ده (د لاسلیک وخت د لاسلیک کوونکي د ادعا له مخې: $signed، هغه مهال چې سند لا معتبر و).';
$labels['cert_notyetvalid'] = 'سند تر $date مخکې معتبر نه دی.';
$labels['cert_badpurpose'] = 'سند د برېښنالیک لاسلیکونو اجازه نه ورکوي (د کیلي کارونه / د کیلي پراخه کارونه).';
$labels['cert_smallkey'] = 'سند کمزورې RSA کیلي کاروي ($bits بیټه).';
$labels['identity_match'] = 'د استوونکي پته له سند ($email) سره سمون خوري.';
$labels['identity_senderonly'] = 'د From پته له سند ($email) سره سمون نه خوري؛ یوازې د Sender سرلیک سمون خوري.';
$labels['identity_mismatch'] = 'سند ($email) د استوونکي له پتې ($from) سره سمون نه خوري.';
$labels['identity_noemail'] = 'سند هېڅ برېښنالیک پته نه لري: استوونکی نه شي تاییدېدای.';
$labels['identity_nofrom'] = 'د استوونکي پته معلومه نه شوه.';
$labels['identity_legacyemail'] = 'برېښنالیک پته د Subject له زړې emailAddress ساحې څخه اخیستل شوې ده.';
$labels['revocation_good'] = 'د لغوه کېدو حالت: نه دی لغوه شوی (CRL وکتل شو).';
$labels['revocation_revoked'] = 'د لغوه کېدو حالت: په $date لغوه شوی ($reason).';
$labels['revocation_unknown'] = 'د لغوه کېدو حالت: نامعلوم (نه شو کتل کېدای).';
$labels['revocation_notchecked'] = 'د لغوه کېدو حالت: ونه کتل شو.';
$labels['enc_decrypted'] = 'کوډ یې پرانیستل شو ($cipher).';
$labels['enc_notsigned'] = 'استوزه لاسلیک شوې نه ده: استوونکی نه شي تاییدېدای.';
$labels['enc_unauthenticated'] = 'کوډ کول د بشپړتیا ساتنه نه کوي او معتبر لاسلیک هم نشته: کېدای شي منځپانګه بدله شوې وي.';
$labels['enc_notdecrypted'] = 'په ګډه یا بل ته استول شوې منځپانګه کې د کوډ شویو برخو کوډ په اتومات ډول نه پرانیستل کېږي.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield په بشپړ ډول نه دی نصب شوی (د ډیټابېس سکیما نشته). مهرباني وکړئ له خپل مدیر سره اړیکه ونیسئ.';
$messages['protectionunavailable'] = 'د دې استوزې لپاره S/MIME ساتنه اړینه ده، خو MIME Shield شتون نه لري (د ډیټابېس سکیما نشته یا زړه ده). استوزه ونه لېږل شوه. مهرباني وکړئ له خپل مدیر سره اړیکه ونیسئ.';
$messages['ratelimited'] = 'ډېرې زیاتې هڅې. مهرباني وکړئ څو دقیقې انتظار وکړئ او بیا هڅه وکړئ.';
$messages['keystoreunavailable'] = 'د S/MIME د کیلیو زېرمه په دې سرور کې نه ده تنظیم شوې (اصلي کیلي نشته). مهرباني وکړئ له خپل مدیر سره اړیکه ونیسئ.';
$messages['keystorecorrupt'] = 'یوه ساتل شوې شخصي کیلي خلاصه نه شوه (د بشپړتیا کتنه ناکامه شوه). مهرباني وکړئ له خپل مدیر سره اړیکه ونیسئ.';
$messages['internalerror'] = 'S/MIME عملیه ناکامه شوه. استوزه ونه لېږل شوه.';
$messages['tempdirunavailable'] = 'S/MIME شتون نه لري: د سرور لنډمهاله پوښۍ نه شي کارېدای. استوزه نه ولېږل شوه او نه پروسس شوه. مهرباني وکړئ له خپل مدیر څخه وغواړئ چې لنډمهاله پوښۍ سمه کړي.';
$messages['dberror'] = 'د ډیټابېس تېروتنه.';
$messages['notfound'] = 'توکی ونه موندل شو.';
$messages['notloggedin'] = 'ناسته پای ته رسېدلې ده.';
$messages['invalidrequest'] = 'ناسمه غوښتنه.';
$messages['keyimported'] = 'سند او شخصي کیلي رانقل شول.';
$messages['keyimportedbound'] = 'سند او شخصي کیلي رانقل شول. سند په اتومات ډول له اړوندې پېژندنې سره وتړل شو.';
$messages['keyimportedboundmulti'] = 'سند او شخصي کیلي رانقل شول. سند په اتومات ډول له اړوندو پېژندنو سره وتړل شو.';
$messages['keydeleted'] = 'سند او شخصي کیلي ړنګ شول.';
$messages['keyexists'] = 'دا سند دمخه رانقل شوی دی.';
$messages['certimported'] = 'سند رانقل شو.';
$messages['certimporteduntrusted'] = 'سند وساتل شو، خو دا سرور د هغه پر صادرونکي باور نه لري.';
$messages['certupdated'] = 'د سند ځنځیر تازه شو.';
$messages['certdeleted'] = 'سند ړنګ شو.';
$messages['certexists'] = 'دا سند دمخه ساتل شوی دی.';
$messages['certsaved'] = 'د استوونکي سند وساتل شو.';
$messages['bindingssaved'] = 'له پېژندنو سره د سند تړاو وساتل شو.';
$messages['preferredsaved'] = 'وساتل شو.';
$messages['fingerprintchanged'] = 'خبرداری: تاسو د دې پتې لپاره دمخه یو بل سند لرئ. د سند ګوتنښه بدله شوې ده. له ساتلو مخکې ډاډ ترلاسه کړئ چې نوی سند په رښتیا ستاسو د مخاطب دی.';
$messages['badpassword'] = 'د سند د فایل لپاره ناسم پټنوم.';
$messages['p12legacy'] = 'دا PKCS#12 فایل د کوډ کولو یو زوړ الګوریتم (RC2، چې د Windows د "TripleDES-SHA1" بهرولو لپاره عام دی) کاروي چې ملاتړ یې نه کېږي. سند بیا د "AES256-SHA256" کوډ کولو سره بهر کړئ (د Windows د سند د بهرولو لارښود) یا یې بدل کړئ: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'دا فایل معتبر PKCS#12 فایل نه دی.';
$messages['p12nokey'] = 'په فایل کې شخصي کیلي نشته.';
$messages['importnocert'] = 'په فایل کې د شخصي کیلي لپاره سند نشته.';
$messages['keymismatch'] = 'سند له شخصي کیلي سره سمون نه خوري.';
$messages['keyinvalid'] = 'شخصي کیلي ونه لوستل شوه.';
$messages['keytooweak'] = 'شخصي کیلي ډېره کمزورې ده ($bits بیټه).';
$messages['keyunsupported'] = 'د دې ډول کیلي ملاتړ نه کېږي.';
$messages['certinvalid'] = 'سند ونه لوستل شو.';
$messages['certnoemail'] = 'سند هېڅ برېښنالیک پته نه لري.';
$messages['certnoentity'] = 'فایل یوازې د CA سندونه لري. د CA سندونو رانقلول یوازې مدیر ته ځانګړي دي.';
$messages['certnotsmime'] = 'سند د S/MIME لپاره د کارونې وړ نه دی.';
$messages['publiccontainskey'] = 'فایل شخصي کیلي لري. د خپل سند د رانقلولو لپاره «S/MIME سندونه» وکاروئ.';
$messages['importempty'] = 'هېڅ فایل پورته نه شو.';
$messages['importtoolarge'] = 'فایل ډېر لوی دی.';
$messages['importtoomany'] = 'فایل ډېر زیات سندونه لري.';
$messages['importbadtype'] = 'د دې ډول فایل ملاتړ نه کېږي.';
$messages['toomanykeys'] = 'د سندونو تر ټولو ډېر شمېر ($max) پوره شو.';
$messages['toomanycerts'] = 'د اړیکلوریو د سندونو تر ټولو ډېر شمېر ($max) پوره شو.';
$messages['warn_cannotsign'] = 'دا سند د لاسلیک لپاره نه شي کارېدای.';
$messages['warn_cannotencrypt'] = 'دا سند د کوډ کولو لپاره نه شي کارېدای.';
$messages['warn_expired'] = 'د دې سند موده پای ته رسېدلې ده. د زړو استوزو د کوډ پرانیستلو لپاره ساتل کېږي، خو د لاسلیک لپاره نه شي کارېدای.';
$messages['warn_notyetvalid'] = 'دا سند لا معتبر نه دی.';
$messages['warn_noemail'] = 'دا سند هېڅ برېښنالیک پته نه لري او له یوې پېژندنې سره نه شي تړل کېدای.';
$messages['savecertrefused'] = 'سند یوازې له هغې استوزې څخه ساتل کېدای شي چې لاسلیک یې معتبر وي او له استوونکي سره سمون وخوري.';
// sending
$messages['signnocert'] = 'له $email پېژندنې سره هېڅ S/MIME سند نه دی تړل شوی. استوزه ونه لېږل شوه.';
$messages['signaddressmismatch'] = 'S/MIME سند دا پته نه لري: $email. استوزه ونه لېږل شوه.';
$messages['signcertexpired'] = 'ستاسو د S/MIME سند موده په $date پای ته رسېدلې ده. استوزه ونه لېږل شوه.';
$messages['signcertnotyet'] = 'ستاسو S/MIME سند تر $date مخکې معتبر نه دی. استوزه ونه لېږل شوه.';
$messages['signcertusage'] = 'ستاسو سند د لاسلیک لپاره نه شي کارېدای. استوزه ونه لېږل شوه.';
$messages['signnoidentity'] = 'د S/MIME لپاره اړینه ده چې استوزه ستاسو له یوې پېژندنې څخه ولېږل شي. استوزه ونه لېږل شوه.';
$messages['fromidentitymismatch'] = 'د استوونکي (From) پته له ټاکل شوې پېژندنې سره سمون نه خوري. استوزه ونه لېږل شوه.';
$messages['signfailed'] = 'لاسلیک ناکام شو. استوزه ونه لېږل شوه.';
$messages['encryptfailed'] = 'کوډ کول ناکام شول. استوزه ونه لېږل شوه.';
$messages['encryptmissingcerts'] = 'د دې ترلاسه کوونکو لپاره معتبر سند نشته: $emails. استوزه ونه لېږل شوه.';
$messages['encryptnoself'] = 'هغه کوډ شوې استوزه چې یوازې د پټلیکي (Bcc) ترلاسه کوونکو ته لېږل کېږي، ستاسو خپل د کوډ کولو سند ته اړتیا لري. استوزه ونه لېږل شوه.';
$messages['norecipients'] = 'ترلاسه کوونکي نشته.';
$messages['toomanyrecipients'] = 'د S/MIME کوډ کولو لپاره ډېر زیات ترلاسه کوونکي (تر ټولو ډېر $max).';
$messages['messagetoolarge'] = 'استوزه د S/MIME پروسس لپاره ډېره لویه ده.';
$messages['draftnoselfcert'] = 'مسوده په کوډ شوې بڼه ونه ساتل شوه: د دې پېژندنې لپاره ستاسو خپل د کوډ کولو سند نشته. «S/MIME کوډ کول» بند کړئ یا خپل سند رانقل کړئ.';
$messages['signingdisabled'] = 'S/MIME لاسلیک د مدیر له خوا بند شوی دی.';
$messages['encryptiondisabled'] = 'S/MIME کوډ کول د مدیر له خوا بند شوي دي.';
$messages['decryptedplaintext'] = 'دا استوزه د یوې کوډ شوې استوزې منځپانګه لري او باید په کوډ شوې بڼه ولېږل شي (او وساتل شي).';
$labels['decryptedreplywarning'] = 'دا استوزه هغه منځپانګه لري چې کوډ یې پرانیستل شوی. یوازې کوډ کول د هغې اصلي استوونکی نه تاییدوي. مخکې له دې چې نقل شوې یا بل ته استول شوې منځپانګه شریکه کړئ، اصلي لاسلیک او ټول ترلاسه کوونکي وڅېړئ، حتی په کوډ شوي ځواب کې هم.';
$messages['conflictotherplugin'] = 'استوزه دمخه د کوډ کولو د یو بل پلګین له خوا پروسس شوې وه. استوزه ونه لېږل شوه.';
$messages['bccsendfailed'] = 'د پټلیکي (Bcc) یوه کاپي چې په جلا توګه کوډ شوې وه، ونه سپارل شوه. استوزه نورو ترلاسه کوونکو ته ونه لېږل شوه، خو کېدای شي د پټلیکي (Bcc) هغه کاپیانې چې له ناکامۍ مخکې سپارل شوې وې، دمخه رسېدلې وي. له بیا لېږلو مخکې یې وګورئ.';
$messages['bccmainsendfailed'] = 'د پټلیکي (Bcc) جلا کوډ شوې کاپیانې وسپارل شوې، خو نورو ترلاسه کوونکو ته لېږل ناکام شول. استوزه د پټلیکي (Bcc) ترلاسه کوونکو ته بیا مه لېږئ. هغوی یې دمخه لري.';
// decrypt / verify
$messages['decrypt_nokey'] = 'ستاسو له شخصي کیلیو څخه هېڅ یوه د دې استوزې کوډ نه شي پرانیستلای.';
$messages['decrypt_nokeys'] = 'تاسو په دې سرور کې هېڅ S/MIME شخصي کیلي نه لرئ. خپل سند رانقل کړئ (ځاني برابرونې > S/MIME سندونه).';
$messages['decrypt_failed'] = 'د کوډ پرانیستل ناکام شول.';
$messages['unsupportedalgorithm'] = 'استوزه یو داسې الګوریتم کاروي چې ملاتړ یې نه کېږي (یا یو بند شوی زوړ الګوریتم).';
$messages['unsupportedcompressed'] = 'د فشرده شوې S/MIME منځپانګې ملاتړ نه کېږي.';
$messages['malformed'] = 'د S/MIME جوړښت زیانمن شوی دی.';
$messages['revocationunavailable'] = 'د لغوه کېدو معلومات شتون نه لري.';
