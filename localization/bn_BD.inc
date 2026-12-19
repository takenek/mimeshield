<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Bengali (Bangladesh) localization (bn_BD)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME সার্টিফিকেট';
$labels['mykeystitle'] = 'আপনার S/MIME সার্টিফিকেট ও প্রাইভেট কী';
$labels['contactcerts'] = 'S/MIME কন্টাক্ট';
$labels['contactcertstitle'] = 'আপনার যোগাযোগকারীদের পাবলিক S/MIME সার্টিফিকেট';
$labels['importtitle'] = 'একটি সার্টিফিকেট আমদানি করুন';
$labels['importkey'] = 'প্রাইভেট কীসহ সার্টিফিকেট আমদানি';
$labels['importcert'] = 'পাবলিক সার্টিফিকেট আমদানি';
$labels['importkeyintro'] = 'আপনার সার্টিফিকেট ও প্রাইভেট কী সংবলিত একটি PKCS#12 ফাইল (.p12/.pfx) বা একটি PEM ফাইল আপলোড করুন।';
$labels['importcertintro'] = 'একজন যোগাযোগকারীর পাবলিক সার্টিফিকেট আপলোড করুন (.cer, .crt, .pem, .der, .p7b)।';
$labels['keyfile'] = 'সার্টিফিকেট ফাইল';
$labels['certfile'] = 'সার্টিফিকেট ফাইল';
$labels['p12password'] = 'ফাইলের পাসওয়ার্ড';
$labels['passwordnotstored'] = 'পাসওয়ার্ডটি শুধু এখন ফাইলটি খোলার জন্য ব্যবহার করা হয়। এটি কখনো সংরক্ষণ করা হয় না।';
$labels['maxsize'] = 'সর্বোচ্চ ফাইল সাইজ: $size';
$labels['import'] = 'আমদানি করুন';
$labels['keyprops'] = 'সার্টিফিকেটের বিবরণ';
$labels['certprops'] = 'সার্টিফিকেটের বিবরণ';
$labels['keystorednotice'] = 'আপনার প্রাইভেট কী সার্ভারে এনক্রিপ্ট করা অবস্থায় সংরক্ষিত থাকে এবং শুধু সার্ভারেই বার্তা স্বাক্ষর ও ডিক্রিপ্ট করতে ব্যবহৃত হয়। এটি কখনো আপনার ব্রাউজারে পাঠানো হয় না এবং রপ্তানি করা যায় না।';
$labels['exportpublic'] = 'পাবলিক সার্টিফিকেট ডাউনলোড করুন';
$labels['deletekey'] = 'সার্টিফিকেট ও প্রাইভেট কী মুছে ফেলুন';
$labels['deletecert'] = 'সার্টিফিকেট মুছে ফেলুন';
$labels['signidentities'] = 'এই পরিচিতিগুলো থেকে পাঠানো বার্তা স্বাক্ষরে ব্যবহার করুন';
$labels['signidentitieshint'] = 'শুধু সেই পরিচিতিগুলোই বেছে নেওয়া যাবে, যাদের ই-মেইল ঠিকানা এই সার্টিফিকেটে আছে।';
$labels['savebindings'] = 'সংরক্ষণ করুন';
$labels['unsavedchanges'] = 'পরিবর্তনগুলো এখনো সংরক্ষণ করা হয়নি।';
$labels['unsavedhint'] = 'কনফিগারেশন সঠিক হলে “সংরক্ষণ করুন” বোতামে ক্লিক করুন।';
$labels['bind_notusable'] = '(সার্টিফিকেটের মেয়াদ শেষ, এখনো বৈধ নয় অথবা স্বাক্ষরের জন্য ব্যবহারযোগ্য নয়)';
$labels['bind_wrongaddress'] = '(ঠিকানাটি সার্টিফিকেটে নেই)';
$labels['preferredcert'] = 'এনক্রিপশনের জন্য ব্যবহৃত সার্টিফিকেট';
$labels['makepreferred'] = 'এই সার্টিফিকেট ব্যবহার করুন';
$labels['certsforaddress'] = 'এই ঠিকানার জন্য $nটি সার্টিফিকেট সংরক্ষিত আছে';
$labels['nokeys'] = 'এখনো কোনো সার্টিফিকেট আমদানি করা হয়নি';
$labels['nocerts'] = 'এখনো কোনো কন্টাক্ট সার্টিফিকেট সংরক্ষণ করা হয়নি';
$labels['error'] = 'ত্রুটি';
$labels['replacetitle'] = 'সার্টিফিকেট পরিবর্তন';
$labels['replacebutton'] = 'নতুন সার্টিফিকেট সংরক্ষণ করুন';
$labels['oldfingerprint'] = 'সংরক্ষিত সার্টিফিকেট (SHA-256)';
$labels['newfingerprint'] = 'নতুন সার্টিফিকেট (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'ডিফল্টভাবে সব বার্তা S/MIME দিয়ে স্বাক্ষর করুন';
$labels['prefencryptdefault'] = 'ডিফল্টভাবে সব বার্তা S/MIME দিয়ে এনক্রিপ্ট করুন';

// certificate fields
$labels['subject'] = 'সাবজেক্ট';
$labels['issuer'] = 'ইস্যুকারী';
$labels['emailaddress'] = 'ই-মেইল ঠিকানা';
$labels['serial'] = 'সিরিয়াল নম্বর';
$labels['fingerprint'] = 'SHA-256 ফিঙ্গারপ্রিন্ট';
$labels['validfrom'] = 'বৈধতা শুরু';
$labels['validuntil'] = 'বৈধতা শেষ';
$labels['keyusage'] = 'কী-এর ব্যবহার (Key Usage)';
$labels['extkeyusage'] = 'কী-এর বর্ধিত ব্যবহার (Extended Key Usage)';
$labels['keyalgorithm'] = 'কী-এর অ্যালগরিদম';
$labels['signaturealg'] = 'স্বাক্ষরের অ্যালগরিদম';
$labels['chainstatus'] = 'চেইনের অবস্থা';
$labels['chain'] = 'সার্টিফিকেট চেইন';
$labels['usage'] = 'যে কাজে ব্যবহারযোগ্য';
$labels['usage_sign'] = 'স্বাক্ষর';
$labels['usage_encrypt'] = 'এনক্রিপশন';
$labels['trust'] = 'আস্থা';
$labels['source'] = 'উৎস';
$labels['added'] = 'যোগ করার সময়';
$labels['digest'] = 'ডাইজেস্ট অ্যালগরিদম';
$labels['signingtime'] = 'স্বাক্ষরের সময় (স্বাক্ষরকারীর দাবি অনুযায়ী)';
$labels['notrestricted'] = 'সীমাবদ্ধ নয়';
$labels['legacyemailshort'] = 'পুরোনো পদ্ধতি: শুধু সাবজেক্টের emailAddress';
$labels['certdetails'] = 'সার্টিফিকেটের বিবরণ';
$labels['savesendercert'] = 'প্রেরকের সার্টিফিকেট S/MIME কন্টাক্টে সংরক্ষণ করুন';

$labels['badge_valid'] = 'বৈধ';
$labels['badge_expired'] = 'মেয়াদোত্তীর্ণ';
$labels['badge_notyet'] = 'এখনো বৈধ নয়';
$labels['badge_signing'] = 'স্বাক্ষর';
$labels['badge_preferred'] = 'পছন্দের';
$labels['trust_verified'] = 'চেইন যাচাইকৃত';
$labels['trust_untrusted'] = 'অবিশ্বস্ত ইস্যুকারী';
$labels['trust_observed'] = 'পর্যবেক্ষিত (যাচাইকৃত নয়)';
$labels['source_import'] = 'আপনার আমদানি করা';
$labels['source_message'] = 'একটি স্বাক্ষরিত বার্তা থেকে সংরক্ষিত';

$labels['chainstatus_trusted'] = 'বিশ্বস্ত (কনফিগার করা একটি ট্রাস্ট অ্যাঙ্কর পর্যন্ত চেইন)';
$labels['chainstatus_untrusted_root'] = 'অবিশ্বস্ত রুট সার্টিফিকেট';
$labels['chainstatus_incomplete'] = 'চেইন অসম্পূর্ণ (ইস্যুকারী অজানা)';
$labels['chainstatus_expired'] = 'চেইনের একটি সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে';
$labels['chainstatus_not_yet_valid'] = 'চেইনের একটি সার্টিফিকেট এখনো বৈধ নয়';
$labels['chainstatus_bad_purpose'] = 'চেইনটি S/MIME-এর জন্য বৈধ নয়';
$labels['chainstatus_no_trust_store'] = 'কোনো ট্রাস্ট স্টোর কনফিগার করা নেই';
$labels['chainwarn_untrusted_root'] = 'সার্টিফিকেটটি এমন একটি সার্টিফিকেশন কর্তৃপক্ষ (CA) ইস্যু করেছে, যাকে এই সার্ভার বিশ্বস্ত বলে গণ্য করে না।';
$labels['chainwarn_incomplete'] = 'এই সার্টিফিকেটের ইস্যুকারী অজানা, তাই চেইন তৈরি করা যাচ্ছে না।';
$labels['chainwarn_expired'] = 'চেইনের একটি সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে।';
$labels['chainwarn_not_yet_valid'] = 'চেইনের একটি সার্টিফিকেট এখনো বৈধ নয়।';
$labels['chainwarn_bad_purpose'] = 'সার্টিফিকেট চেইনটি ই-মেইল সুরক্ষার জন্য বৈধ নয়।';
$labels['chainwarn_no_trust_store'] = 'এই সার্ভারে কোনো CA ট্রাস্ট স্টোর কনফিগার করা নেই; সার্টিফিকেট যাচাই করা সম্ভব নয়।';

// compose
$labels['smimeoptions'] = 'S/MIME বিকল্পসমূহ';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME দিয়ে স্বাক্ষর করুন';
$labels['encrypt'] = 'S/MIME দিয়ে এনক্রিপ্ট করুন';
$labels['status'] = 'S/MIME অবস্থা';
$labels['nocertificate'] = 'এই পরিচিতির জন্য কোনো সার্টিফিকেট নেই';
$labels['id_nocert'] = 'এই পরিচিতির জন্য কোনো সার্টিফিকেট নেই';
$labels['id_mismatch'] = 'সার্টিফিকেটে এই ঠিকানাটি নেই';
$labels['id_expired'] = '$date তারিখে সার্টিফিকেটের মেয়াদ শেষ হয়েছে';
$labels['id_notyet'] = '$date তারিখের আগে সার্টিফিকেট বৈধ নয়';
$labels['id_usage'] = 'সার্টিফিকেটটি স্বাক্ষরের জন্য ব্যবহারযোগ্য নয়';
$labels['expiresat'] = '$date পর্যন্ত বৈধ';
$labels['certvalid'] = 'সার্টিফিকেট বৈধ';
$labels['signingcert'] = 'সার্টিফিকেট:';
$labels['recipientsstatus'] = 'প্রাপকদের সার্টিফিকেট:';
$labels['recipient_ok'] = 'সার্টিফিকেট আছে';
$labels['recipient_untrusted'] = 'সার্টিফিকেট আছে, ইস্যুকারী বিশ্বস্ত নয়';
$labels['recipient_missing'] = 'কোনো সার্টিফিকেট নেই';
$labels['recipient_expired'] = 'সার্টিফিকেটের মেয়াদ শেষ';
$labels['recipient_invalid'] = 'সার্টিফিকেট ব্যবহারযোগ্য নয়';
$labels['recipient_checking'] = 'যাচাই করা হচ্ছে...';
$labels['recipient_revocationunknown'] = 'সার্টিফিকেট আছে, প্রত্যাহারের অবস্থা যাচাই করা যায়নি';
$labels['missingtitle'] = 'প্রাপকদের সার্টিফিকেট পাওয়া যায়নি';
$labels['missingintro'] = 'এই প্রাপকদের জন্য বার্তাটি এনক্রিপ্ট করা যাবে না:';
$labels['sendwithoutencrypt'] = 'বার্তাটি পাঠানোই হয়নি। আপনি বাতিল করে অনুপস্থিত সার্টিফিকেটগুলো আমদানি করতে পারেন, অথবা সচেতনভাবে এটি এনক্রিপশন ছাড়াই পাঠাতে পারেন।';
$labels['encryptlocked'] = 'প্রশাসক এনক্রিপশন বাধ্যতামূলক করেছেন: বার্তাটি শুধু এনক্রিপ্ট করেই পাঠানো যাবে।';
$labels['decryptedwarning'] = 'উদ্ধৃত বা ফরোয়ার্ড করা বিষয়বস্তু একটি এনক্রিপ্ট করা বার্তা থেকে এসেছে: এনক্রিপশন ছাড়া পাঠালে তা সাধারণ টেক্সট হিসেবে প্রকাশ পাবে।';
$labels['sendunencrypted'] = 'এনক্রিপশন ছাড়া পাঠান';
$labels['cancel'] = 'বাতিল';
$labels['bccwarning'] = 'এনক্রিপ্ট করা বার্তার মাধ্যমে অন্য প্রাপকেরা Bcc (“নাজানিয়ে অনুলিপির ঠিকানা”) প্রাপকদের শনাক্ত করতে পারবেন।';
$labels['forceencryptwarning'] = 'মূল বার্তাটি এনক্রিপ্ট করা ছিল। এনক্রিপশন ছাড়া পাঠালে উদ্ধৃত বিষয়বস্তু প্রকাশ পাবে।';
$labels['signdisabledidentity'] = 'বেছে নেওয়া পরিচিতির কোনো ব্যবহারযোগ্য S/MIME সার্টিফিকেট নেই - স্বাক্ষর বন্ধ করা হয়েছে।';
$labels['enigmaconflict'] = 'একই বার্তায় PGP (Enigma) এবং S/MIME একসাথে ব্যবহার করা যাবে না।';
$labels['confirmdeletekey'] = 'এই সার্টিফিকেট এবং এর প্রাইভেট কী, দুটোই মুছে ফেলবেন? এই সার্টিফিকেটের জন্য এনক্রিপ্ট করা বার্তা (পুরোনো বার্তাসহ) আর ডিক্রিপ্ট করা যাবে না। এটি আর ফিরিয়ে আনা যাবে না।';
$labels['confirmdeletecert'] = 'এই কন্টাক্ট সার্টিফিকেটটি মুছে ফেলবেন?';
$labels['confirmreplace'] = 'এই ঠিকানার জন্য আপনার কাছে ইতিমধ্যে একটি ভিন্ন সার্টিফিকেট আছে। নতুন সার্টিফিকেটটি সংরক্ষণ করে এখন থেকে সেটি ব্যবহার করবেন?';
$labels['fingerprintold'] = 'সংরক্ষিত সার্টিফিকেট (SHA-256):';
$labels['fingerprintnew'] = 'নতুন সার্টিফিকেট (SHA-256):';
$labels['confirmuntrusted'] = 'এই সার্টিফিকেটটি কোনো বিশ্বস্ত সার্টিফিকেশন কর্তৃপক্ষ ইস্যু করেনি। সংরক্ষণের আগে প্রেরকের সাথে (যেমন ফোনে) এর ফিঙ্গারপ্রিন্ট মিলিয়ে নিন: এই ঠিকানায় পাঠানো বার্তা এই সার্টিফিকেটের জন্য এনক্রিপ্ট করা হবে।';
$labels['saving'] = 'সংরক্ষণ করা হচ্ছে...';
$labels['loading'] = 'লোড হচ্ছে...';
$labels['importkey'] = 'প্রাইভেট কীসহ সার্টিফিকেট আমদানি';
$labels['importcert'] = 'পাবলিক সার্টিফিকেট আমদানি';

// message view status
$labels['severity_ok'] = 'ঠিক আছে';
$labels['severity_warning'] = 'সতর্কতা';
$labels['severity_error'] = 'ত্রুটি';
$labels['badge_ok'] = 'S/MIME: স্বাক্ষর যাচাই করা হয়েছে (বিস্তারিত নিচে)';
$labels['badge_ok_enc'] = 'S/MIME: ডিক্রিপ্ট করা হয়েছে, স্বাক্ষর যাচাই করা হয়েছে (বিস্তারিত নিচে)';
$labels['badge_warning'] = 'S/MIME: নিচের বিস্তারিত দেখুন';
$labels['badge_error'] = 'S/MIME: সমস্যা - নিচের বিস্তারিত দেখুন';
$labels['badge_partial'] = 'S/MIME: এই বার্তার শুধু একটি অংশ সুরক্ষিত';
$labels['badge_none'] = 'S/MIME দিয়ে স্বাক্ষরিত নয়';
$labels['status_sig_ok'] = 'S/MIME স্বাক্ষর বৈধ। সার্টিফিকেট বিশ্বস্ত। প্রেরকের ঠিকানা মিলেছে।';
$labels['badge_norevocation'] = 'S/MIME: স্বাক্ষর যাচাই করা হয়েছে; প্রত্যাহার যাচাই করা হয়নি';
$labels['status_sig_norevocation'] = 'S/MIME স্বাক্ষর বৈধ। সার্টিফিকেট বিশ্বস্ত। প্রেরকের ঠিকানা মিলেছে। সার্টিফিকেট প্রত্যাহার করা হয়েছে কি না তা যাচাই করা হয়নি।';
$labels['status_sig_norevocation_enc'] = 'এনক্রিপ্ট করা বার্তা। S/MIME স্বাক্ষর বৈধ, সার্টিফিকেট বিশ্বস্ত, প্রেরকের ঠিকানা মিলেছে। সার্টিফিকেট প্রত্যাহার করা হয়েছে কি না তা যাচাই করা হয়নি।';
$labels['status_sig_ok_enc'] = 'এনক্রিপ্ট করা বার্তা। S/MIME স্বাক্ষর বৈধ, সার্টিফিকেট বিশ্বস্ত, প্রেরকের ঠিকানা মিলেছে।';
$labels['status_sig_untrusted'] = 'স্বাক্ষর ক্রিপ্টোগ্রাফিকভাবে বৈধ, কিন্তু সার্টিফিকেট চেইনটি বিশ্বস্ত বলে নিশ্চিত করা যাচ্ছে না।';
$labels['status_sig_untrusted_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষর ক্রিপ্টোগ্রাফিকভাবে বৈধ, কিন্তু সার্টিফিকেট চেইনটি বিশ্বস্ত বলে নিশ্চিত করা যাচ্ছে না।';
$labels['status_sig_expired'] = 'স্বাক্ষর বৈধ, কিন্তু সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে।';
$labels['status_sig_expired_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষর বৈধ, কিন্তু সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে।';
$labels['status_sig_notyet'] = 'স্বাক্ষর বৈধ, কিন্তু সার্টিফিকেট এখনো বৈধ নয়।';
$labels['status_sig_notyet_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষর বৈধ, কিন্তু সার্টিফিকেট এখনো বৈধ নয়।';
$labels['status_sig_warning'] = 'স্বাক্ষর ক্রিপ্টোগ্রাফিকভাবে বৈধ, তবে সতর্কতা আছে।';
$labels['status_sig_warning_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষর ক্রিপ্টোগ্রাফিকভাবে বৈধ, তবে সতর্কতা আছে।';
$labels['status_sig_invalid'] = 'S/MIME স্বাক্ষরটি অবৈধ অথবা বার্তাটি পরিবর্তন করা হয়েছে।';
$labels['status_sig_invalid_enc'] = 'এনক্রিপ্ট করা বার্তা। S/MIME স্বাক্ষরটি অবৈধ অথবা বার্তাটি পরিবর্তন করা হয়েছে।';
$labels['status_sig_mismatch'] = 'স্বাক্ষরকারীর সার্টিফিকেটটি প্রেরকের ঠিকানার সাথে মেলে না।';
$labels['status_sig_mismatch_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষরকারীর সার্টিফিকেটটি প্রেরকের ঠিকানার সাথে মেলে না।';
$labels['status_sig_revoked'] = 'স্বাক্ষরকারীর সার্টিফিকেটটি প্রত্যাহার করা হয়েছে।';
$labels['status_sig_revoked_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষরকারীর সার্টিফিকেটটি প্রত্যাহার করা হয়েছে।';
$labels['status_sig_badcert'] = 'স্বাক্ষরকারীর সার্টিফিকেটটি ই-মেইল স্বাক্ষরের জন্য বৈধ নয়।';
$labels['status_sig_badcert_enc'] = 'এনক্রিপ্ট করা বার্তা। স্বাক্ষরকারীর সার্টিফিকেটটি ই-মেইল স্বাক্ষরের জন্য বৈধ নয়।';
$labels['status_encrypted'] = 'এই বার্তাটি S/MIME দিয়ে এনক্রিপ্ট করা ছিল এবং ডিক্রিপ্ট করা হয়েছে।';
$labels['status_decrypt_failed'] = 'এই বার্তাটি S/MIME দিয়ে এনক্রিপ্ট করা এবং এটি ডিক্রিপ্ট করা যায়নি।';
$labels['status_encrypted_nested'] = 'এই বার্তায় একটি এনক্রিপ্ট করা অংশ আছে, যা ডিক্রিপ্ট করা হয়নি।';

$labels['sig_cryptovalid'] = 'স্বাক্ষরটি ক্রিপ্টোগ্রাফিকভাবে বৈধ (বিষয়বস্তু অপরিবর্তিত)।';
$labels['sig_modified'] = 'স্বাক্ষরটি বিষয়বস্তুর সাথে মেলে না: স্বাক্ষরের পরে বার্তাটি পরিবর্তন করা হয়েছে।';
$labels['sig_unsupported'] = 'স্বাক্ষরটিতে একটি অসমর্থিত অ্যালগরিদম ব্যবহার করা হয়েছে।';
$labels['sig_nosigner'] = 'স্বাক্ষরকারীর সার্টিফিকেট বার্তায় অন্তর্ভুক্ত নেই।';
$labels['sig_malformed'] = 'S/MIME কাঠামোটি ক্ষতিগ্রস্ত।';
$labels['sig_notverifiable'] = 'স্বাক্ষরিত অংশটি যাচাই করা যায়নি (এটি অন্য বিষয়বস্তুর ভেতরে রয়েছে)।';
$labels['sig_toomany'] = 'এই বার্তায় অনেক বেশি স্বাক্ষর আছে; এই স্বাক্ষরটি যাচাই করা হয়নি।';
$labels['sig_multiplesigners'] = 'বার্তাটিতে $countটি স্বাক্ষর আছে; এখানে শুধু প্রথমটি মূল্যায়ন করা হয়েছে।';
$labels['enc_weakcipher'] = 'বিষয়বস্তুটি সেকেলে অ্যালগরিদম $cipher দিয়ে এনক্রিপ্ট করা হয়েছিল।';
$labels['sig_forbiddendigest'] = 'স্বাক্ষরটিতে অনিরাপদ ডাইজেস্ট অ্যালগরিদম $digest ব্যবহার করা হয়েছে, তাই স্বাক্ষরটি গ্রহণ করা হয়নি।';
$labels['sig_weakdigest'] = 'স্বাক্ষরটিতে পুরোনো ডাইজেস্ট অ্যালগরিদম $digest ব্যবহার করা হয়েছে।';
$labels['sig_digestunverified'] = 'কনফিগার করা নীতির সাথে স্বাক্ষরের অ্যালগরিদম মিলিয়ে দেখা যায়নি।';
$labels['sig_partial'] = 'এই বার্তার শুধু একটি অংশ স্বাক্ষরিত; অন্য অংশগুলো সুরক্ষিত নয়।';
$labels['sig_canonicalized'] = 'পরিবহনের সময় বার্তার লাইন-সমাপ্তি রূপান্তরিত হয়েছে (S/MIME-এর ক্যানোনিকাল রূপ অনুযায়ী গৃহীত)।';
$labels['chain_trusted'] = 'এই সার্টিফিকেটের ইস্যুকারী ($issuer) একটি বিশ্বস্ত সার্টিফিকেশন কর্তৃপক্ষ (CA)।';
$labels['chain_untrusted'] = 'ইস্যুকারী ($issuer) এই সার্ভারের কাছে বিশ্বস্ত নয়।';
$labels['chain_incomplete'] = 'সার্টিফিকেট চেইন তৈরি করা যাচ্ছে না (ইস্যুকারী $issuer অজানা)।';
$labels['chain_expiredpath'] = 'চেইনের একটি সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে।';
$labels['chain_notyetpath'] = 'চেইনের একটি সার্টিফিকেট এখনো বৈধ নয়।';
$labels['chain_badpurpose'] = 'সার্টিফিকেট চেইনটি ই-মেইল সুরক্ষার জন্য বৈধ নয়।';
$labels['chain_notruststore'] = 'কোনো CA ট্রাস্ট স্টোর কনফিগার করা নেই - চেইন যাচাই করা হয়নি।';
$labels['cert_expired'] = '$date তারিখে সার্টিফিকেটের মেয়াদ শেষ হয়েছে।';
$labels['cert_expired_signedwhilevalid'] = '$date তারিখে সার্টিফিকেটের মেয়াদ শেষ হয়েছে (স্বাক্ষরকারীর দাবি অনুযায়ী স্বাক্ষরের সময়: $signed, যখন এটি বৈধ ছিল)।';
$labels['cert_notyetvalid'] = '$date তারিখের আগে সার্টিফিকেটটি বৈধ নয়।';
$labels['cert_badpurpose'] = 'সার্টিফিকেটটি ই-মেইল স্বাক্ষরের অনুমতি দেয় না (Key Usage / Extended Key Usage)।';
$labels['cert_smallkey'] = 'সার্টিফিকেটটিতে একটি দুর্বল $bits-বিট RSA কী ব্যবহার করা হয়েছে।';
$labels['identity_match'] = 'প্রেরকের ঠিকানা সার্টিফিকেটের ($email) সাথে মেলে।';
$labels['identity_senderonly'] = 'From ঠিকানাটি সার্টিফিকেটের ($email) সাথে মেলে না; শুধু Sender হেডারটি মেলে।';
$labels['identity_mismatch'] = 'সার্টিফিকেট ($email) প্রেরকের ঠিকানার ($from) সাথে মেলে না।';
$labels['identity_noemail'] = 'সার্টিফিকেটে কোনো ই-মেইল ঠিকানা নেই: প্রেরকের পরিচয় নিশ্চিত করা যাচ্ছে না।';
$labels['identity_nofrom'] = 'প্রেরকের ঠিকানা নির্ধারণ করা যায়নি।';
$labels['identity_legacyemail'] = 'ই-মেইল ঠিকানাটি সাবজেক্টের পুরোনো emailAddress ফিল্ড থেকে নেওয়া হয়েছে।';
$labels['revocation_good'] = 'প্রত্যাহারের অবস্থা: প্রত্যাহার করা হয়নি (CRL যাচাই করা হয়েছে)।';
$labels['revocation_revoked'] = 'প্রত্যাহারের অবস্থা: প্রত্যাহার করা হয়েছে (তারিখ: $date, কারণ: $reason)।';
$labels['revocation_unknown'] = 'প্রত্যাহারের অবস্থা: অজানা (যাচাই করা যায়নি)।';
$labels['revocation_notchecked'] = 'প্রত্যাহারের অবস্থা: যাচাই করা হয়নি।';
$labels['enc_decrypted'] = 'ডিক্রিপ্ট করা হয়েছে ($cipher)।';
$labels['enc_notsigned'] = 'বার্তাটি স্বাক্ষরিত নয়: প্রেরককে যাচাই করা যাচ্ছে না।';
$labels['enc_unauthenticated'] = 'এনক্রিপশনটি অখণ্ডতা সুরক্ষা দেয় না এবং কোনো বৈধ স্বাক্ষরও নেই: বিষয়বস্তু পরিবর্তিত হয়ে থাকতে পারে।';
$labels['enc_notdecrypted'] = 'ফরোয়ার্ড করা বা মিশ্র বিষয়বস্তুর ভেতরের এনক্রিপ্ট করা অংশগুলো স্বয়ংক্রিয়ভাবে ডিক্রিপ্ট করা হয় না।';

$messages = [];
$messages['schemamissing'] = 'MIME Shield সম্পূর্ণভাবে ইনস্টল করা হয়নি (ডেটাবেস স্কিমা নেই)। অনুগ্রহ করে আপনার প্রশাসকের সাথে যোগাযোগ করুন।';
$messages['protectionunavailable'] = 'এই বার্তার জন্য S/MIME সুরক্ষা প্রয়োজন, কিন্তু MIME Shield উপলভ্য নয় (ডেটাবেস স্কিমা নেই বা পুরোনো)। বার্তাটি পাঠানো হয়নি। অনুগ্রহ করে আপনার প্রশাসকের সাথে যোগাযোগ করুন।';
$messages['ratelimited'] = 'অনেক বেশিবার চেষ্টা করা হয়েছে। অনুগ্রহ করে কয়েক মিনিট অপেক্ষা করে আবার চেষ্টা করুন।';
$messages['keystoreunavailable'] = 'এই সার্ভারে S/MIME কী স্টোর কনফিগার করা নেই (মাস্টার কী নেই)। অনুগ্রহ করে আপনার প্রশাসকের সাথে যোগাযোগ করুন।';
$messages['keystorecorrupt'] = 'সংরক্ষিত একটি প্রাইভেট কী আনলক করা যায়নি (অখণ্ডতা যাচাই ব্যর্থ হয়েছে)। অনুগ্রহ করে আপনার প্রশাসকের সাথে যোগাযোগ করুন।';
$messages['internalerror'] = 'S/MIME প্রক্রিয়া ব্যর্থ হয়েছে। বার্তাটি পাঠানো হয়নি।';
$messages['tempdirunavailable'] = 'S/MIME উপলভ্য নয়: সার্ভারের অস্থায়ী ডিরেক্টরি ব্যবহার করা যাচ্ছে না। বার্তাটি পাঠানো বা প্রক্রিয়া করা হয়নি। অনুগ্রহ করে আপনার প্রশাসককে অস্থায়ী ডিরেক্টরিটি ঠিক করতে বলুন।';
$messages['dberror'] = 'ডেটাবেস ত্রুটি।';
$messages['notfound'] = 'আইটেমটি পাওয়া যায়নি।';
$messages['notloggedin'] = 'সেশনের মেয়াদ শেষ হয়ে গেছে।';
$messages['invalidrequest'] = 'অবৈধ অনুরোধ।';
$messages['keyimported'] = 'সার্টিফিকেট ও প্রাইভেট কী আমদানি করা হয়েছে।';
$messages['keyimportedbound'] = 'সার্টিফিকেট ও প্রাইভেট কী আমদানি করা হয়েছে। সার্টিফিকেটটি মিলে যাওয়া পরিচিতির সাথে স্বয়ংক্রিয়ভাবে যুক্ত করা হয়েছে।';
$messages['keyimportedboundmulti'] = 'সার্টিফিকেট ও প্রাইভেট কী আমদানি করা হয়েছে। সার্টিফিকেটটি মিলে যাওয়া পরিচিতিগুলোর সাথে স্বয়ংক্রিয়ভাবে যুক্ত করা হয়েছে।';
$messages['keydeleted'] = 'সার্টিফিকেট ও প্রাইভেট কী মুছে ফেলা হয়েছে।';
$messages['keyexists'] = 'এই সার্টিফিকেটটি আগেই আমদানি করা হয়েছে।';
$messages['certimported'] = 'সার্টিফিকেট আমদানি করা হয়েছে।';
$messages['certimporteduntrusted'] = 'সার্টিফিকেটটি সংরক্ষণ করা হয়েছে, কিন্তু এর ইস্যুকারী এই সার্ভারের কাছে বিশ্বস্ত নয়।';
$messages['certupdated'] = 'সার্টিফিকেট চেইন হালনাগাদ করা হয়েছে।';
$messages['certdeleted'] = 'সার্টিফিকেট মুছে ফেলা হয়েছে।';
$messages['certexists'] = 'এই সার্টিফিকেটটি আগে থেকেই সংরক্ষিত আছে।';
$messages['certsaved'] = 'প্রেরকের সার্টিফিকেট সংরক্ষণ করা হয়েছে।';
$messages['bindingssaved'] = 'পরিচিতিগুলোর সাথে সার্টিফিকেট যুক্ত করার তথ্য সংরক্ষণ করা হয়েছে।';
$messages['preferredsaved'] = 'সংরক্ষিত হয়েছে।';
$messages['fingerprintchanged'] = 'সতর্কতা: এই ঠিকানার জন্য আপনার কাছে ইতিমধ্যে একটি ভিন্ন সার্টিফিকেট আছে। সার্টিফিকেটের ফিঙ্গারপ্রিন্ট বদলে গেছে। সংরক্ষণের আগে নিশ্চিত হয়ে নিন যে নতুন সার্টিফিকেটটি সত্যিই আপনার যোগাযোগকারীর।';
$messages['badpassword'] = 'সার্টিফিকেট ফাইলের পাসওয়ার্ড ভুল।';
$messages['p12legacy'] = 'এই PKCS#12 ফাইলে একটি সেকেলে এনক্রিপশন অ্যালগরিদম (RC2, যা সাধারণত Windows-এর “TripleDES-SHA1” রপ্তানিতে ব্যবহৃত হয়) ব্যবহার করা হয়েছে, যা সমর্থিত নয়। “AES256-SHA256” এনক্রিপশন দিয়ে সার্টিফিকেটটি আবার রপ্তানি করুন (Windows-এর সার্টিফিকেট রপ্তানি উইজার্ড) অথবা এটি রূপান্তর করুন: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'ফাইলটি একটি বৈধ PKCS#12 ফাইল নয়।';
$messages['p12nokey'] = 'ফাইলটিতে কোনো প্রাইভেট কী নেই।';
$messages['importnocert'] = 'ফাইলটিতে প্রাইভেট কী-এর জন্য কোনো সার্টিফিকেট নেই।';
$messages['keymismatch'] = 'সার্টিফিকেটটি প্রাইভেট কী-এর সাথে মেলে না।';
$messages['keyinvalid'] = 'প্রাইভেট কী পড়া যায়নি।';
$messages['keytooweak'] = 'প্রাইভেট কী খুব দুর্বল ($bits বিট)।';
$messages['keyunsupported'] = 'এই ধরনের কী সমর্থিত নয়।';
$messages['certinvalid'] = 'সার্টিফিকেটটি পড়া যায়নি।';
$messages['certnoemail'] = 'সার্টিফিকেটে কোনো ই-মেইল ঠিকানা নেই।';
$messages['certnoentity'] = 'ফাইলটিতে শুধু CA সার্টিফিকেট আছে। CA সার্টিফিকেট আমদানি করার অধিকার শুধু প্রশাসকের।';
$messages['certnotsmime'] = 'সার্টিফিকেটটি S/MIME-এর জন্য ব্যবহারযোগ্য নয়।';
$messages['publiccontainskey'] = 'ফাইলটিতে একটি প্রাইভেট কী আছে। নিজের সার্টিফিকেট আমদানি করতে “S/MIME সার্টিফিকেট” ব্যবহার করুন।';
$messages['importempty'] = 'কোনো ফাইল আপলোড করা হয়নি।';
$messages['importtoolarge'] = 'ফাইলটি খুব বড়।';
$messages['importtoomany'] = 'ফাইলটিতে অনেক বেশি সার্টিফিকেট আছে।';
$messages['importbadtype'] = 'এই ধরনের ফাইল সমর্থিত নয়।';
$messages['toomanykeys'] = 'সার্টিফিকেটের সর্বোচ্চ সংখ্যা ($max) পূর্ণ হয়ে গেছে।';
$messages['toomanycerts'] = 'কন্টাক্ট সার্টিফিকেটের সর্বোচ্চ সংখ্যা ($max) পূর্ণ হয়ে গেছে।';
$messages['warn_cannotsign'] = 'এই সার্টিফিকেট স্বাক্ষরের জন্য ব্যবহার করা যাবে না।';
$messages['warn_cannotencrypt'] = 'এই সার্টিফিকেট এনক্রিপশনের জন্য ব্যবহার করা যাবে না।';
$messages['warn_expired'] = 'এই সার্টিফিকেটের মেয়াদ শেষ হয়ে গেছে। পুরোনো বার্তা ডিক্রিপ্ট করার জন্য এটি রেখে দেওয়া হয়েছে, কিন্তু স্বাক্ষরের জন্য এটি ব্যবহার করা যাবে না।';
$messages['warn_notyetvalid'] = 'এই সার্টিফিকেট এখনো বৈধ নয়।';
$messages['warn_noemail'] = 'এই সার্টিফিকেটে কোনো ই-মেইল ঠিকানা নেই এবং এটি কোনো পরিচিতির সাথে যুক্ত করা যাবে না।';
$messages['savecertrefused'] = 'শুধু প্রেরকের সাথে মিলে যাওয়া বৈধ স্বাক্ষরযুক্ত বার্তা থেকেই সার্টিফিকেট সংরক্ষণ করা যায়।';
// sending
$messages['signnocert'] = '$email পরিচিতির সাথে কোনো S/MIME সার্টিফিকেট যুক্ত করা নেই। বার্তাটি পাঠানো হয়নি।';
$messages['signaddressmismatch'] = 'S/MIME সার্টিফিকেটে $email ঠিকানাটি নেই। বার্তাটি পাঠানো হয়নি।';
$messages['signcertexpired'] = 'আপনার S/MIME সার্টিফিকেটের মেয়াদ $date তারিখে শেষ হয়েছে। বার্তাটি পাঠানো হয়নি।';
$messages['signcertnotyet'] = 'আপনার S/MIME সার্টিফিকেট $date তারিখের আগে বৈধ নয়। বার্তাটি পাঠানো হয়নি।';
$messages['signcertusage'] = 'আপনার সার্টিফিকেট স্বাক্ষরের জন্য ব্যবহার করা যাবে না। বার্তাটি পাঠানো হয়নি।';
$messages['signnoidentity'] = 'S/MIME ব্যবহার করতে হলে আপনার কোনো একটি পরিচিতি থেকে পাঠাতে হবে। বার্তাটি পাঠানো হয়নি।';
$messages['fromidentitymismatch'] = 'From ঠিকানাটি বেছে নেওয়া পরিচিতির সাথে মেলে না। বার্তাটি পাঠানো হয়নি।';
$messages['signfailed'] = 'স্বাক্ষর করা যায়নি। বার্তাটি পাঠানো হয়নি।';
$messages['encryptfailed'] = 'এনক্রিপশন ব্যর্থ হয়েছে। বার্তাটি পাঠানো হয়নি।';
$messages['encryptmissingcerts'] = 'বৈধ সার্টিফিকেট নেই এমন ই-মেইল ঠিকানা: $emails। বার্তাটি পাঠানোই হয়নি।';
$messages['encryptnoself'] = 'শুধু Bcc (“নাজানিয়ে অনুলিপির ঠিকানা”) প্রাপকদের কাছে এনক্রিপ্ট করা বার্তা পাঠাতে আপনার নিজের এনক্রিপশন সার্টিফিকেট প্রয়োজন। বার্তাটি পাঠানো হয়নি।';
$messages['norecipients'] = 'কোনো প্রাপক নেই।';
$messages['toomanyrecipients'] = 'S/MIME এনক্রিপশনের জন্য প্রাপক অনেক বেশি (সর্বোচ্চ $max)।';
$messages['messagetoolarge'] = 'S/MIME প্রক্রিয়াকরণের জন্য বার্তাটি খুব বড়।';
$messages['draftnoselfcert'] = 'খসড়াটি এনক্রিপ্ট করে সংরক্ষণ করা যায়নি: এই পরিচিতির জন্য আপনার নিজের কোনো এনক্রিপশন সার্টিফিকেট নেই। “S/MIME দিয়ে এনক্রিপ্ট করুন” বিকল্পটি বন্ধ করুন অথবা আপনার সার্টিফিকেট আমদানি করুন।';
$messages['signingdisabled'] = 'প্রশাসক S/MIME স্বাক্ষর নিষ্ক্রিয় করেছেন।';
$messages['encryptiondisabled'] = 'প্রশাসক S/MIME এনক্রিপশন নিষ্ক্রিয় করেছেন।';
$messages['decryptedplaintext'] = 'এই বার্তায় একটি এনক্রিপ্ট করা বার্তার বিষয়বস্তু আছে, তাই এটি অবশ্যই এনক্রিপ্ট করে পাঠাতে (এবং সংরক্ষণ করতে) হবে।';
$labels['decryptedreplywarning'] = 'এই বার্তায় ডিক্রিপ্ট করা বিষয়বস্তু আছে। শুধু এনক্রিপশন দিয়ে এর মূল প্রেরকের পরিচয় প্রমাণিত হয় না। উদ্ধৃত বা ফরোয়ার্ড করা বিষয়বস্তু শেয়ার করার আগে মূল স্বাক্ষর এবং সব প্রাপক যাচাই করুন, এমনকি এনক্রিপ্ট করা উত্তরেও।';
$messages['conflictotherplugin'] = 'বার্তাটি ইতিমধ্যে অন্য একটি এনক্রিপশন প্লাগইন প্রক্রিয়া করেছে। বার্তাটি পাঠানো হয়নি।';
$messages['bccsendfailed'] = 'একজন Bcc (“নাজানিয়ে অনুলিপির ঠিকানা”) প্রাপকের কাছে আলাদাভাবে এনক্রিপ্ট করা একটি কপি পৌঁছে দেওয়া যায়নি। বার্তাটি অন্য প্রাপকদের কাছে পাঠানো হয়নি, তবে ব্যর্থতার আগে পাঠানো Bcc কপিগুলো হয়তো ইতিমধ্যে পৌঁছে গেছে - আবার পাঠানোর আগে তা যাচাই করুন।';
$messages['bccmainsendfailed'] = 'Bcc (“নাজানিয়ে অনুলিপির ঠিকানা”) প্রাপকদের কাছে আলাদাভাবে এনক্রিপ্ট করা কপিগুলো পৌঁছে দেওয়া হয়েছে, কিন্তু অন্য প্রাপকদের কাছে বার্তাটি পাঠানো যায়নি। Bcc প্রাপকদের কাছে বার্তাটি আবার পাঠাবেন না - তাঁরা এটি ইতিমধ্যে পেয়েছেন।';
// decrypt / verify
$messages['decrypt_nokey'] = 'আপনার কোনো প্রাইভেট কী দিয়েই এই বার্তাটি ডিক্রিপ্ট করা যায় না।';
$messages['decrypt_nokeys'] = 'এই সার্ভারে আপনার কোনো S/MIME প্রাইভেট কী নেই। আপনার সার্টিফিকেট আমদানি করুন (ব্যাক্তিগত খুটিনাটি > S/MIME সার্টিফিকেট)।';
$messages['decrypt_failed'] = 'ডিক্রিপশন ব্যর্থ হয়েছে।';
$messages['unsupportedalgorithm'] = 'বার্তাটিতে একটি অসমর্থিত (বা নিষ্ক্রিয় করা পুরোনো) অ্যালগরিদম ব্যবহার করা হয়েছে।';
$messages['unsupportedcompressed'] = 'সংকুচিত S/MIME বিষয়বস্তু সমর্থিত নয়।';
$messages['malformed'] = 'S/MIME কাঠামোটি ক্ষতিগ্রস্ত।';
$messages['revocationunavailable'] = 'প্রত্যাহারের তথ্য উপলভ্য নয়।';
