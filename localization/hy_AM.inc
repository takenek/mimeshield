<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Armenian localization (hy_AM)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME հավաստագրեր';
$labels['mykeystitle'] = 'Ձեր S/MIME հավաստագրերը և փակ բանալիները';
$labels['contactcerts'] = 'S/MIME կապորդներ';
$labels['contactcertstitle'] = 'Ձեր թղթակիցների հանրային S/MIME հավաստագրերը';
$labels['importtitle'] = 'Ներկրել հավաստագիր';
$labels['importkey'] = 'Հավաստագրի և փակ բանալու ներկրում';
$labels['importcert'] = 'Հանրային հավաստագրի ներկրում';
$labels['importkeyintro'] = 'Վերբեռնեք PKCS#12 ֆայլ (.p12/.pfx) կամ PEM ֆայլ, որը պարունակում է Ձեր հավաստագիրը և փակ բանալին։';
$labels['importcertintro'] = 'Վերբեռնեք թղթակցի հանրային հավաստագիրը (.cer, .crt, .pem, .der, .p7b)։';
$labels['keyfile'] = 'Հավաստագրի ֆայլ';
$labels['certfile'] = 'Հավաստագրի ֆայլ';
$labels['p12password'] = 'Ֆայլի գաղտնաբառ';
$labels['passwordnotstored'] = 'Գաղտնաբառն օգտագործվում է միայն ֆայլը հիմա բացելու համար։ Այն երբեք չի պահպանվում։';
$labels['maxsize'] = 'Ֆայլի առավելագույն չափը՝ $size';
$labels['import'] = 'Ներկրել';
$labels['keyprops'] = 'Հավաստագրի մանրամասներ';
$labels['certprops'] = 'Հավաստագրի մանրամասներ';
$labels['keystorednotice'] = 'Ձեր փակ բանալին պահվում է սերվերում գաղտնագրված տեսքով և օգտագործվում է միայն սերվերում՝ նամակներ ստորագրելու և վերծանելու համար։ Այն երբեք չի ուղարկվում Ձեր զննարկչին և չի կարող արտահանվել։';
$labels['exportpublic'] = 'Ներբեռնել հանրային հավաստագիրը';
$labels['deletekey'] = 'Ջնջել հավաստագիրը և փակ բանալին';
$labels['deletecert'] = 'Ջնջել հավաստագիրը';
$labels['signidentities'] = 'Օգտագործել հետևյալ ինքնություններից ուղարկվող նամակները ստորագրելու համար';
$labels['signidentitieshint'] = 'Կարելի է ընտրել միայն այն ինքնությունները, որոնց էլ. փոստի հասցեն պարունակվում է այս հավաստագրում։';
$labels['savebindings'] = 'Պահպանել';
$labels['unsavedchanges'] = 'Փոփոխությունները դեռ պահպանված չեն։';
$labels['unsavedhint'] = 'Եթե կարգավորումը ճիշտ է, սեղմեք «Պահպանել»։';
$labels['bind_notusable'] = '(հավաստագրի ժամկետը լրացել է, այն դեռ վավեր չէ կամ պիտանի չէ ստորագրելու համար)';
$labels['bind_wrongaddress'] = '(հասցեն առկա չէ հավաստագրում)';
$labels['preferredcert'] = 'Գաղտնագրման համար օգտագործվող հավաստագիր';
$labels['makepreferred'] = 'Օգտագործել այս հավաստագիրը';
$labels['certsforaddress'] = 'Այս հասցեի համար պահված է $n հավաստագիր';
$labels['nokeys'] = 'Դեռ ոչ մի հավաստագիր ներկրված չէ';
$labels['nocerts'] = 'Կապորդների հավաստագրեր դեռ պահված չեն';
$labels['error'] = 'Սխալ';
$labels['replacetitle'] = 'Հավաստագրի փոփոխություն';
$labels['replacebutton'] = 'Պահպանել նոր հավաստագիրը';
$labels['oldfingerprint'] = 'Պահված հավաստագիր (SHA-256)';
$labels['newfingerprint'] = 'Նոր հավաստագիր (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Լռելյալ ստորագրել բոլոր նամակները S/MIME-ով';
$labels['prefencryptdefault'] = 'Լռելյալ գաղտնագրել բոլոր նամակները S/MIME-ով';

// certificate fields
$labels['subject'] = 'Սուբյեկտ';
$labels['issuer'] = 'Թողարկող';
$labels['emailaddress'] = 'Էլ. փոստի հասցե';
$labels['serial'] = 'Սերիական համար';
$labels['fingerprint'] = 'SHA-256 մատնահետք';
$labels['validfrom'] = 'Վավեր է սկսած';
$labels['validuntil'] = 'Վավեր է մինչև';
$labels['keyusage'] = 'Բանալու կիրառություն';
$labels['extkeyusage'] = 'Բանալու ընդլայնված կիրառություն';
$labels['keyalgorithm'] = 'Բանալու ալգորիթմ';
$labels['signaturealg'] = 'Ստորագրության ալգորիթմ';
$labels['chainstatus'] = 'Շղթայի կարգավիճակ';
$labels['chain'] = 'Հավաստագրերի շղթա';
$labels['usage'] = 'Հնարավոր կիրառություններ';
$labels['usage_sign'] = 'ստորագրում';
$labels['usage_encrypt'] = 'գաղտնագրում';
$labels['trust'] = 'Վստահություն';
$labels['source'] = 'Աղբյուր';
$labels['added'] = 'Ավելացված է';
$labels['digest'] = 'Հեշավորման ալգորիթմ';
$labels['signingtime'] = 'Ստորագրման ժամանակ (ըստ ստորագրողի պնդման)';
$labels['notrestricted'] = 'սահմանափակված չէ';
$labels['legacyemailshort'] = 'հնացած եղանակ՝ միայն սուբյեկտի emailAddress դաշտը';
$labels['certdetails'] = 'Հավաստագրի մանրամասներ';
$labels['savesendercert'] = 'Պահպանել ուղարկողի հավաստագիրը «S/MIME կապորդներ» բաժնում';

$labels['badge_valid'] = 'վավեր';
$labels['badge_expired'] = 'ժամկետանց';
$labels['badge_notyet'] = 'դեռ վավեր չէ';
$labels['badge_signing'] = 'ստորագրում';
$labels['badge_preferred'] = 'նախընտրելի';
$labels['trust_verified'] = 'շղթան ստուգված է';
$labels['trust_untrusted'] = 'ոչ վստահելի թողարկող';
$labels['trust_observed'] = 'դիտարկված (չստուգված)';
$labels['source_import'] = 'ներկրված է Ձեր կողմից';
$labels['source_message'] = 'պահպանված է ստորագրված նամակից';

$labels['chainstatus_trusted'] = 'Վստահելի (շղթա մինչև կարգավորված վստահության խարիսխ)';
$labels['chainstatus_untrusted_root'] = 'Ոչ վստահելի արմատային հավաստագիր';
$labels['chainstatus_incomplete'] = 'Շղթան թերի է (թողարկողն անհայտ է)';
$labels['chainstatus_expired'] = 'Շղթայի հավաստագրերից մեկի ժամկետը լրացել է';
$labels['chainstatus_not_yet_valid'] = 'Շղթայի հավաստագրերից մեկը դեռ վավեր չէ';
$labels['chainstatus_bad_purpose'] = 'Շղթան վավեր չէ S/MIME-ի համար';
$labels['chainstatus_no_trust_store'] = 'Վստահության պահոց կարգավորված չէ';
$labels['chainwarn_untrusted_root'] = 'Հավաստագիրը թողարկվել է հավաստագրման կենտրոնի կողմից, որին այս սերվերը չի վստահում։';
$labels['chainwarn_incomplete'] = 'Այս հավաստագրի թողարկողն անհայտ է, շղթան հնարավոր չէ կառուցել։';
$labels['chainwarn_expired'] = 'Շղթայի հավաստագրերից մեկի ժամկետը լրացել է։';
$labels['chainwarn_not_yet_valid'] = 'Շղթայի հավաստագրերից մեկը դեռ վավեր չէ։';
$labels['chainwarn_bad_purpose'] = 'Հավաստագրերի շղթան վավեր չէ էլ. փոստի պաշտպանության համար։';
$labels['chainwarn_no_trust_store'] = 'Այս սերվերում հավաստագրման կենտրոնների վստահության պահոց կարգավորված չէ, հավաստագրերը հնարավոր չէ ստուգել։';

// compose
$labels['smimeoptions'] = 'S/MIME ընտրանքներ';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Ստորագրել S/MIME-ով';
$labels['encrypt'] = 'Գաղտնագրել S/MIME-ով';
$labels['status'] = 'S/MIME կարգավիճակ';
$labels['nocertificate'] = 'այս ինքնության համար հավաստագիր չկա';
$labels['id_nocert'] = 'այս ինքնության համար հավաստագիր չկա';
$labels['id_mismatch'] = 'հավաստագիրը չի պարունակում այս հասցեն';
$labels['id_expired'] = 'հավաստագրի ժամկետը լրացել է $date-ին';
$labels['id_notyet'] = 'հավաստագիրը վավեր է միայն $date-ից սկսած';
$labels['id_usage'] = 'հավաստագիրը պիտանի չէ ստորագրելու համար';
$labels['expiresat'] = 'վավեր է մինչև $date';
$labels['certvalid'] = 'հավաստագիրը վավեր է';
$labels['signingcert'] = 'Հավաստագիր:';
$labels['recipientsstatus'] = 'Ստացողների հավաստագրեր:';
$labels['recipient_ok'] = 'հավաստագիրը հասանելի է';
$labels['recipient_untrusted'] = 'հավաստագիրը հասանելի է, թողարկողը վստահելի չէ';
$labels['recipient_missing'] = 'հավաստագիր չկա';
$labels['recipient_expired'] = 'հավաստագրի ժամկետը լրացել է';
$labels['recipient_invalid'] = 'հավաստագիրը պիտանի չէ';
$labels['recipient_checking'] = 'ստուգում...';
$labels['recipient_revocationunknown'] = 'հավաստագիրը հասանելի է, հետկանչման կարգավիճակը հնարավոր չեղավ ստուգել';
$labels['missingtitle'] = 'Ստացողների հավաստագրերը բացակայում են';
$labels['missingintro'] = 'Նամակը հնարավոր չէ գաղտնագրել հետևյալ ստացողների համար՝';
$labels['sendwithoutencrypt'] = 'Նամակը ՉԻ ուղարկվել։ Կարող եք չեղարկել և ներկրել բացակայող հավաստագրերը կամ գիտակցաբար ուղարկել այն առանց գաղտնագրման։';
$labels['encryptlocked'] = 'Ադմինիստրատորը պահանջում է գաղտնագրում։ Նամակը կարելի է ուղարկել միայն գաղտնագրված տեսքով։';
$labels['decryptedwarning'] = 'Մեջբերված կամ փոխանցված բովանդակությունը ԳԱՂՏՆԱԳՐՎԱԾ նամակից է։ Առանց գաղտնագրման ուղարկելու դեպքում այն կբացահայտվի բաց տեքստով։';
$labels['sendunencrypted'] = 'Ուղարկել առանց գաղտնագրման';
$labels['cancel'] = 'Չեղարկել';
$labels['bccwarning'] = 'Մյուս ստացողները կկարողանան գաղտնագրված նամակի միջոցով նույնականացնել Bcc ստացողներին։';
$labels['forceencryptwarning'] = 'Սկզբնական նամակը գաղտնագրված էր։ Առանց գաղտնագրման ուղարկելը կբացահայտի մեջբերված բովանդակությունը։';
$labels['signdisabledidentity'] = 'Ընտրված ինքնությունը չունի պիտանի S/MIME հավաստագիր – ստորագրումն անջատվեց։';
$labels['enigmaconflict'] = 'PGP (Enigma) և S/MIME հնարավոր չէ օգտագործել նույն նամակի համար։';
$labels['confirmdeletekey'] = 'Ջնջե՞լ այս հավաստագիրը ԵՎ դրա փակ բանալին։ Այս հավաստագրի համար գաղտնագրված նամակները (ներառյալ հին նամակները) այլևս հնարավոր չի լինի վերծանել։ Այս գործողությունը հնարավոր չէ հետարկել։';
$labels['confirmdeletecert'] = 'Ջնջե՞լ կապորդի այս հավաստագիրը։';
$labels['confirmreplace'] = 'Այս հասցեի համար Դուք արդեն ունեք այլ հավաստագիր։ Պահպանե՞լ նոր հավաստագիրը և այսուհետ օգտագործել այն։';
$labels['fingerprintold'] = 'Պահված հավաստագիր (SHA-256):';
$labels['fingerprintnew'] = 'Նոր հավաստագիր (SHA-256):';
$labels['confirmuntrusted'] = 'Այս հավաստագիրը ՉԻ թողարկվել վստահելի հավաստագրման կենտրոնի կողմից։ Նախքան այն պահպանելը՝ կապվեք ուղարկողի հետ (օրինակ՝ հեռախոսով) և համեմատեք նրա հայտնած մատնահետքը հավաստագրի մատնահետքի հետ։ Այս հասցեին ուղարկվող նամակները կգաղտնագրվեն այս հավաստագրով։';
$labels['saving'] = 'Պահպանում...';
$labels['loading'] = 'Բեռնում...';
$labels['importkey'] = 'Հավաստագրի և փակ բանալու ներկրում';
$labels['importcert'] = 'Հանրային հավաստագրի ներկրում';

// message view status
$labels['severity_ok'] = 'Կարգին է';
$labels['severity_warning'] = 'Զգուշացում';
$labels['severity_error'] = 'Սխալ';
$labels['badge_ok'] = 'S/MIME: ստորագրությունը ստուգված է (մանրամասները՝ ստորև)';
$labels['badge_ok_enc'] = 'S/MIME: վերծանված է, ստորագրությունը ստուգված է (մանրամասները՝ ստորև)';
$labels['badge_warning'] = 'S/MIME: ստուգեք ստորև բերված մանրամասները';
$labels['badge_error'] = 'S/MIME: խնդիր – տեսեք մանրամասները ստորև';
$labels['badge_partial'] = 'S/MIME: պաշտպանված է այս նամակի միայն մի մասը';
$labels['badge_none'] = 'Ստորագրված չէ S/MIME-ով';
$labels['status_sig_ok'] = 'S/MIME ստորագրությունը վավեր է։ Հավաստագիրը վստահելի է։ Ուղարկողի հասցեն համընկնում է։';
$labels['badge_norevocation'] = 'S/MIME: ստորագրությունը ստուգված է, հետկանչումը չի ստուգվել';
$labels['status_sig_norevocation'] = 'S/MIME ստորագրությունը վավեր է։ Հավաստագիրը վստահելի է։ Ուղարկողի հասցեն համընկնում է։ Հավաստագրի հետկանչումը չի ստուգվել։';
$labels['status_sig_norevocation_enc'] = 'Գաղտնագրված նամակ։ S/MIME ստորագրությունը վավեր է, հավաստագիրը վստահելի է, ուղարկողի հասցեն համընկնում է։ Հավաստագրի հետկանչումը չի ստուգվել։';
$labels['status_sig_ok_enc'] = 'Գաղտնագրված նամակ։ S/MIME ստորագրությունը վավեր է, հավաստագիրը վստահելի է, ուղարկողի հասցեն համընկնում է։';
$labels['status_sig_untrusted'] = 'Ստորագրությունը կրիպտոգրաֆիկորեն վավեր է, սակայն հավաստագրերի շղթան հնարավոր չէ հաստատել որպես վստահելի։';
$labels['status_sig_untrusted_enc'] = 'Գաղտնագրված նամակ։ Ստորագրությունը կրիպտոգրաֆիկորեն վավեր է, սակայն հավաստագրերի շղթան հնարավոր չէ հաստատել որպես վստահելի։';
$labels['status_sig_expired'] = 'Ստորագրությունը վավեր է, սակայն հավաստագրի ժամկետը լրացել է։';
$labels['status_sig_expired_enc'] = 'Գաղտնագրված նամակ։ Ստորագրությունը վավեր է, սակայն հավաստագրի ժամկետը լրացել է։';
$labels['status_sig_notyet'] = 'Ստորագրությունը վավեր է, սակայն հավաստագիրը դեռ վավեր չէ։';
$labels['status_sig_notyet_enc'] = 'Գաղտնագրված նամակ։ Ստորագրությունը վավեր է, սակայն հավաստագիրը դեռ վավեր չէ։';
$labels['status_sig_warning'] = 'Ստորագրությունը կրիպտոգրաֆիկորեն վավեր է, բայց կան զգուշացումներ։';
$labels['status_sig_warning_enc'] = 'Գաղտնագրված նամակ։ Ստորագրությունը կրիպտոգրաֆիկորեն վավեր է, բայց կան զգուշացումներ։';
$labels['status_sig_invalid'] = 'S/MIME ստորագրությունն անվավեր է, կամ նամակը փոփոխվել է։';
$labels['status_sig_invalid_enc'] = 'Գաղտնագրված նամակ։ S/MIME ստորագրությունն անվավեր է, կամ նամակը փոփոխվել է։';
$labels['status_sig_mismatch'] = 'Ստորագրողի հավաստագիրը չի համապատասխանում ուղարկողի հասցեին։';
$labels['status_sig_mismatch_enc'] = 'Գաղտնագրված նամակ։ Ստորագրողի հավաստագիրը չի համապատասխանում ուղարկողի հասցեին։';
$labels['status_sig_revoked'] = 'Ստորագրողի հավաստագիրը հետ է կանչվել։';
$labels['status_sig_revoked_enc'] = 'Գաղտնագրված նամակ։ Ստորագրողի հավաստագիրը հետ է կանչվել։';
$labels['status_sig_badcert'] = 'Ստորագրողի հավաստագիրը վավեր չէ էլ. փոստի ստորագրությունների համար։';
$labels['status_sig_badcert_enc'] = 'Գաղտնագրված նամակ։ Ստորագրողի հավաստագիրը վավեր չէ էլ. փոստի ստորագրությունների համար։';
$labels['status_encrypted'] = 'Այս նամակը գաղտնագրված էր S/MIME-ով և վերծանվել է։';
$labels['status_decrypt_failed'] = 'Այս նամակը գաղտնագրված է S/MIME-ով, և այն հնարավոր չեղավ վերծանել։';
$labels['status_encrypted_nested'] = 'Այս նամակը պարունակում է գաղտնագրված մաս, որը չի վերծանվել։';

$labels['sig_cryptovalid'] = 'Ստորագրությունը կրիպտոգրաֆիկորեն վավեր է (բովանդակությունը չի փոփոխվել)։';
$labels['sig_modified'] = 'Ստորագրությունը չի համապատասխանում բովանդակությանը։ Նամակը փոփոխվել է ստորագրելուց հետո։';
$labels['sig_unsupported'] = 'Ստորագրությունն օգտագործում է չաջակցվող ալգորիթմ։';
$labels['sig_nosigner'] = 'Ստորագրողի հավաստագիրը ներառված չէ նամակում։';
$labels['sig_malformed'] = 'S/MIME կառուցվածքը վնասված է։';
$labels['sig_notverifiable'] = 'Ստորագրված մասը հնարավոր չեղավ ստուգել (այն ներդրված է այլ բովանդակության մեջ)։';
$labels['sig_toomany'] = 'Այս նամակը պարունակում է չափազանց շատ ստորագրություններ, այս մեկը չի ստուգվել։';
$labels['sig_multiplesigners'] = 'Նամակը կրում է $count ստորագրություն, այստեղ գնահատվում է միայն առաջինը։';
$labels['enc_weakcipher'] = 'Բովանդակությունը գաղտնագրված է հնացած $cipher ալգորիթմով։';
$labels['sig_forbiddendigest'] = 'Ստորագրությունն օգտագործում է անապահով $digest հեշավորման ալգորիթմը և չի ընդունվում։';
$labels['sig_weakdigest'] = 'Ստորագրությունն օգտագործում է հնացած $digest հեշավորման ալգորիթմը։';
$labels['sig_digestunverified'] = 'Հնարավոր չեղավ ստուգել ստորագրության ալգորիթմի համապատասխանությունը կարգավորված քաղաքականությանը։';
$labels['sig_partial'] = 'Այս նամակի միայն մի մասն է ստորագրված, մյուս մասերը պաշտպանված չեն։';
$labels['sig_canonicalized'] = 'Նամակի տողերի վերջավորությունները փոխարկվել են փոխանցման ընթացքում (ընդունված է S/MIME կանոնական ձևի համաձայն)։';
$labels['chain_trusted'] = 'Հավաստագիրը թողարկվել է վստահելի հավաստագրման կենտրոնի կողմից ($issuer)։';
$labels['chain_untrusted'] = 'Թողարկողը ($issuer) վստահելի չէ այս սերվերի համար։';
$labels['chain_incomplete'] = 'Հավաստագրերի շղթան հնարավոր չէ կառուցել (անհայտ թողարկող՝ $issuer)։';
$labels['chain_expiredpath'] = 'Շղթայի հավաստագրերից մեկի ժամկետը լրացել է։';
$labels['chain_notyetpath'] = 'Շղթայի հավաստագրերից մեկը դեռ վավեր չէ։';
$labels['chain_badpurpose'] = 'Հավաստագրերի շղթան վավեր չէ էլ. փոստի պաշտպանության համար։';
$labels['chain_notruststore'] = 'Հավաստագրման կենտրոնների վստահության պահոց կարգավորված չէ – շղթան չի ստուգվել։';
$labels['cert_expired'] = 'Հավաստագրի ժամկետը լրացել է $date-ին։';
$labels['cert_expired_signedwhilevalid'] = 'Հավաստագրի ժամկետը լրացել է $date-ին (ստորագրողի պնդմամբ ստորագրման ժամանակը $signed է, երբ հավաստագիրը դեռ վավեր էր)։';
$labels['cert_notyetvalid'] = 'Հավաստագիրը վավեր է միայն $date-ից սկսած։';
$labels['cert_badpurpose'] = 'Հավաստագիրը թույլ չի տալիս էլ. փոստի ստորագրություններ (բանալու կիրառություն / բանալու ընդլայնված կիրառություն)։';
$labels['cert_smallkey'] = 'Հավաստագիրն օգտագործում է թույլ $bits բիթանոց RSA բանալի։';
$labels['identity_match'] = 'Ուղարկողի հասցեն համընկնում է հավաստագրի հետ ($email)։';
$labels['identity_senderonly'] = 'From հասցեն չի համընկնում հավաստագրի հետ ($email), համընկնում է միայն Sender գլխագիրը։';
$labels['identity_mismatch'] = 'Հավաստագիրը ($email) ՉԻ համընկնում ուղարկողի հասցեի ($from) հետ։';
$labels['identity_noemail'] = 'Հավաստագիրը չի պարունակում էլ. փոստի հասցե։ Հնարավոր չէ հաստատել ուղարկողի ինքնությունը։';
$labels['identity_nofrom'] = 'Ուղարկողի հասցեն հնարավոր չեղավ որոշել։';
$labels['identity_legacyemail'] = 'Էլ. փոստի հասցեն վերցված է սուբյեկտի հնացած emailAddress դաշտից։';
$labels['revocation_good'] = 'Հետկանչման կարգավիճակ՝ հետ կանչված չէ (CRL-ը ստուգվել է)։';
$labels['revocation_revoked'] = 'Հետկանչման կարգավիճակ՝ ՀԵՏ ԿԱՆՉՎԱԾ Է (ամսաթիվ՝ $date, պատճառ՝ $reason)։';
$labels['revocation_unknown'] = 'Հետկանչման կարգավիճակ՝ անհայտ (հնարավոր չեղավ ստուգել)։';
$labels['revocation_notchecked'] = 'Հետկանչման կարգավիճակ՝ չի ստուգվել։';
$labels['enc_decrypted'] = 'Վերծանված է ($cipher)։';
$labels['enc_notsigned'] = 'Նամակը ստորագրված չէ։ Հնարավոր չէ ստուգել ուղարկողի ինքնությունը։';
$labels['enc_unauthenticated'] = 'Գաղտնագրումը չի պաշտպանում ամբողջականությունը, և վավեր ստորագրություն չկա։ Բովանդակությունը կարող էր փոփոխված լինել։';
$labels['enc_notdecrypted'] = 'Փոխանցված կամ խառը բովանդակության ներսում գտնվող գաղտնագրված մասերն ավտոմատ չեն վերծանվում։';

$messages = [];
$messages['schemamissing'] = 'MIME Shield-ը ամբողջությամբ տեղադրված չէ (տվյալների շտեմարանի սխեման բացակայում է)։ Խնդրում ենք դիմել Ձեր ադմինիստրատորին։';
$messages['protectionunavailable'] = 'Այս նամակի համար պահանջվում է S/MIME պաշտպանություն, սակայն MIME Shield-ը հասանելի չէ (տվյալների շտեմարանի սխեման բացակայում է կամ հնացած է)։ Նամակը չի ուղարկվել։ Խնդրում ենք դիմել Ձեր ադմինիստրատորին։';
$messages['ratelimited'] = 'Չափազանց շատ փորձեր։ Խնդրում ենք սպասել մի քանի րոպե և նորից փորձել։';
$messages['keystoreunavailable'] = 'S/MIME բանալիների պահոցը կարգավորված չէ այս սերվերում (գլխավոր բանալին բացակայում է)։ Խնդրում ենք դիմել Ձեր ադմինիստրատորին։';
$messages['keystorecorrupt'] = 'Պահված փակ բանալիներից մեկը հնարավոր չեղավ ապակողպել (ամբողջականության ստուգումը ձախողվեց)։ Խնդրում ենք դիմել Ձեր ադմինիստրատորին։';
$messages['internalerror'] = 'S/MIME գործողությունը ձախողվեց։ Նամակը չի ուղարկվել։';
$messages['tempdirunavailable'] = 'S/MIME-ն անհասանելի է։ Սերվերի ժամանակավոր գրացուցակը հնարավոր չէ օգտագործել։ Նամակը չի ուղարկվել և չի մշակվել։ Խնդրեք Ձեր ադմինիստրատորին շտկել ժամանակավոր գրացուցակը։';
$messages['dberror'] = 'Տվյալների շտեմարանի սխալ։';
$messages['notfound'] = 'Տարրը չի գտնվել։';
$messages['notloggedin'] = 'Սեսիայի ժամկետը սպառվել է։';
$messages['invalidrequest'] = 'Անվավեր հարցում։';
$messages['keyimported'] = 'Հավաստագիրը և փակ բանալին ներկրվեցին։';
$messages['keyimportedbound'] = 'Հավաստագիրը և փակ բանալին ներկրվեցին։ Հավաստագիրն ավտոմատ կերպով նշանակվեց համապատասխան ինքնությանը։';
$messages['keyimportedboundmulti'] = 'Հավաստագիրը և փակ բանալին ներկրվեցին։ Հավաստագիրն ավտոմատ կերպով նշանակվեց համապատասխան ինքնություններին։';
$messages['keydeleted'] = 'Հավաստագիրը և փակ բանալին ջնջվեցին։';
$messages['keyexists'] = 'Այս հավաստագիրն արդեն ներկրված է։';
$messages['certimported'] = 'Հավաստագիրը ներկրվեց։';
$messages['certimporteduntrusted'] = 'Հավաստագիրը պահպանվեց, սակայն դրա թողարկողը վստահելի չէ այս սերվերի համար։';
$messages['certupdated'] = 'Հավաստագրերի շղթան թարմացվեց։';
$messages['certdeleted'] = 'Հավաստագիրը ջնջվեց։';
$messages['certexists'] = 'Այս հավաստագիրն արդեն պահված է։';
$messages['certsaved'] = 'Ուղարկողի հավաստագիրը պահպանվեց։';
$messages['bindingssaved'] = 'Հավաստագրի նշանակումն ինքնություններին պահպանվեց։';
$messages['preferredsaved'] = 'Պահպանվեց։';
$messages['fingerprintchanged'] = 'ԶԳՈՒՇԱՑՈՒՄ՝ այս հասցեի համար Դուք արդեն ունեք այլ հավաստագիր։ Հավաստագրի մատնահետքը փոխվել է։ Նախքան նոր հավաստագիրը պահպանելը՝ համոզվեք, որ այն իսկապես պատկանում է Ձեր թղթակցին։';
$messages['badpassword'] = 'Հավաստագրի ֆայլի գաղտնաբառը սխալ է։';
$messages['p12legacy'] = 'Այս PKCS#12 ֆայլն օգտագործում է հնացած գաղտնագրման ալգորիթմ (RC2, որը բնորոշ է Windows-ի «TripleDES-SHA1» արտահանմանը), որը չի աջակցվում։ Կրկին արտահանեք հավաստագիրը «AES256-SHA256» գաղտնագրմամբ (Windows-ի հավաստագրերի արտահանման վարպետ) կամ փոխարկեք այն: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Ֆայլը վավեր PKCS#12 ֆայլ չէ։';
$messages['p12nokey'] = 'Ֆայլը չի պարունակում փակ բանալի։';
$messages['importnocert'] = 'Ֆայլը չի պարունակում հավաստագիր փակ բանալու համար։';
$messages['keymismatch'] = 'Հավաստագիրը չի համապատասխանում փակ բանալուն։';
$messages['keyinvalid'] = 'Փակ բանալին հնարավոր չեղավ կարդալ։';
$messages['keytooweak'] = 'Փակ բանալին չափազանց թույլ է ($bits բիթ)։';
$messages['keyunsupported'] = 'Բանալու չաջակցվող տեսակ։';
$messages['certinvalid'] = 'Հավաստագիրը հնարավոր չեղավ կարդալ։';
$messages['certnoemail'] = 'Հավաստագիրը չի պարունակում էլ. փոստի հասցե։';
$messages['certnoentity'] = 'Ֆայլը պարունակում է միայն հավաստագրման կենտրոնների հավաստագրեր։ Այդպիսի հավաստագրերի ներկրումը վերապահված է ադմինիստրատորին։';
$messages['certnotsmime'] = 'Հավաստագիրը պիտանի չէ S/MIME-ի համար։';
$messages['publiccontainskey'] = 'Ֆայլը պարունակում է փակ բանալի։ Ձեր սեփական հավաստագիրը ներկրելու համար օգտագործեք «S/MIME հավաստագրեր» բաժինը։';
$messages['importempty'] = 'Ոչ մի ֆայլ չի վերբեռնվել։';
$messages['importtoolarge'] = 'Ֆայլը չափազանց մեծ է։';
$messages['importtoomany'] = 'Ֆայլը պարունակում է չափազանց շատ հավաստագրեր։';
$messages['importbadtype'] = 'Ֆայլի չաջակցվող տեսակ։';
$messages['toomanykeys'] = 'Հասել եք հավաստագրերի առավելագույն քանակին ($max)։';
$messages['toomanycerts'] = 'Հասել եք կապորդների հավաստագրերի առավելագույն քանակին ($max)։';
$messages['warn_cannotsign'] = 'Այս հավաստագիրը հնարավոր չէ օգտագործել ստորագրելու համար։';
$messages['warn_cannotencrypt'] = 'Այս հավաստագիրը հնարավոր չէ օգտագործել գաղտնագրելու համար։';
$messages['warn_expired'] = 'Այս հավաստագրի ժամկետը լրացել է։ Այն պահվում է հին նամակները վերծանելու համար, սակայն չի կարող օգտագործվել ստորագրելու համար։';
$messages['warn_notyetvalid'] = 'Այս հավաստագիրը դեռ վավեր չէ։';
$messages['warn_noemail'] = 'Այս հավաստագիրը չի պարունակում էլ. փոստի հասցե և չի կարող նշանակվել որևէ ինքնության։';
$messages['savecertrefused'] = 'Հավաստագիրը կարելի է պահպանել միայն այնպիսի նամակից, որն ունի ուղարկողին համապատասխանող վավեր ստորագրություն։';
// sending
$messages['signnocert'] = '$email ինքնությանը ոչ մի S/MIME հավաստագիր նշանակված չէ։ Նամակը չի ուղարկվել։';
$messages['signaddressmismatch'] = 'S/MIME հավաստագիրը չի ընդգրկում $email հասցեն։ Նամակը չի ուղարկվել։';
$messages['signcertexpired'] = 'Ձեր S/MIME հավաստագրի ժամկետը լրացել է $date-ին։ Նամակը չի ուղարկվել։';
$messages['signcertnotyet'] = 'Ձեր S/MIME հավաստագիրը վավեր է միայն $date-ից սկսած։ Նամակը չի ուղարկվել։';
$messages['signcertusage'] = 'Ձեր հավաստագիրը հնարավոր չէ օգտագործել ստորագրելու համար։ Նամակը չի ուղարկվել։';
$messages['signnoidentity'] = 'S/MIME-ը պահանջում է ուղարկել Ձեր ինքնություններից մեկից։ Նամակը չի ուղարկվել։';
$messages['fromidentitymismatch'] = 'From հասցեն չի համապատասխանում ընտրված ինքնությանը։ Նամակը չի ուղարկվել։';
$messages['signfailed'] = 'Ստորագրումը ձախողվեց։ Նամակը չի ուղարկվել։';
$messages['encryptfailed'] = 'Գաղտնագրումը ձախողվեց։ Նամակը չի ուղարկվել։';
$messages['encryptmissingcerts'] = 'Վավեր հավաստագիր չկա հետևյալ հասցեների համար՝ $emails։ Նամակը ՉԻ ուղարկվել։';
$messages['encryptnoself'] = 'Միայն Bcc ստացողներին ուղղված գաղտնագրված նամակի համար անհրաժեշտ է Ձեր սեփական գաղտնագրման հավաստագիրը։ Նամակը չի ուղարկվել։';
$messages['norecipients'] = 'Ստացողներ չկան։';
$messages['toomanyrecipients'] = 'Չափազանց շատ ստացողներ S/MIME գաղտնագրման համար (առավելագույնը $max)։';
$messages['messagetoolarge'] = 'Նամակը չափազանց մեծ է S/MIME մշակման համար։';
$messages['draftnoselfcert'] = 'Սևագիրը հնարավոր չեղավ պահպանել գաղտնագրված տեսքով։ Այս ինքնության համար Դուք սեփական գաղտնագրման հավաստագիր չունեք։ Անջատեք «Գաղտնագրել S/MIME-ով» ընտրանքը կամ ներկրեք Ձեր հավաստագիրը։';
$messages['signingdisabled'] = 'S/MIME ստորագրումն անջատված է ադմինիստրատորի կողմից։';
$messages['encryptiondisabled'] = 'S/MIME գաղտնագրումն անջատված է ադմինիստրատորի կողմից։';
$messages['decryptedplaintext'] = 'Այս նամակը պարունակում է գաղտնագրված նամակի բովանդակություն և պետք է ուղարկվի (և պահպանվի) գաղտնագրված տեսքով։';
$labels['decryptedreplywarning'] = 'Այս նամակը ներառում է վերծանված բովանդակություն։ Գաղտնագրումն ինքնին չի հաստատում դրա սկզբնական ուղարկողի իսկությունը։ Նախքան մեջբերված կամ փոխանցված բովանդակությունը տարածելը՝ ստուգեք սկզբնական ստորագրությունը և բոլոր ստացողներին, նույնիսկ եթե պատասխանը գաղտնագրված է։';
$messages['conflictotherplugin'] = 'Նամակն արդեն մշակվել է գաղտնագրման մեկ այլ հավելման կողմից։ Նամակը չի ուղարկվել։';
$messages['bccsendfailed'] = 'Առանձին գաղտնագրված Bcc պատճենի առաքումը ձախողվեց։ Նամակը չի ուղարկվել մյուս ստացողներին, սակայն մինչև ձախողումն առաքված Bcc պատճենները կարող են արդեն հասած լինել – ստուգեք, նախքան նորից ուղարկելը։';
$messages['bccmainsendfailed'] = 'Առանձին գաղտնագրված Bcc պատճեններն առաքվել են, սակայն մյուս ստացողներին ուղարկելը ձախողվեց։ Նամակը նորից մի՛ ուղարկեք Bcc ստացողներին – նրանք արդեն ստացել են այն։';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ձեր փակ բանալիներից ոչ մեկը չի կարող վերծանել այս նամակը։';
$messages['decrypt_nokeys'] = 'Այս սերվերում Դուք չունեք S/MIME փակ բանալի։ Ներկրեք Ձեր հավաստագիրը (Նախասիրություններ > S/MIME հավաստագրեր)։';
$messages['decrypt_failed'] = 'Վերծանումը ձախողվեց։';
$messages['unsupportedalgorithm'] = 'Նամակն օգտագործում է չաջակցվող (կամ հնացած և անջատված) ալգորիթմ։';
$messages['unsupportedcompressed'] = 'Սեղմված S/MIME բովանդակությունը չի աջակցվում։';
$messages['malformed'] = 'S/MIME կառուցվածքը վնասված է։';
$messages['revocationunavailable'] = 'Հետկանչման մասին տեղեկությունն անհասանելի է։';
