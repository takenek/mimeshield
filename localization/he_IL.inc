<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Hebrew localization (he_IL)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'תעודות S/MIME';
$labels['mykeystitle'] = 'תעודות ה-S/MIME והמפתחות הפרטיים שלך';
$labels['contactcerts'] = 'אנשי קשר S/MIME';
$labels['contactcertstitle'] = 'תעודות S/MIME ציבוריות של אנשי הקשר שלך';
$labels['importtitle'] = 'ייבוא תעודה';
$labels['importkey'] = 'ייבוא תעודה עם מפתח פרטי';
$labels['importcert'] = 'ייבוא תעודה ציבורית';
$labels['importkeyintro'] = 'יש להעלות קובץ PKCS#12 (.p12/.pfx) או קובץ PEM המכיל את התעודה ואת המפתח הפרטי שלך.';
$labels['importcertintro'] = 'יש להעלות את התעודה הציבורית של איש קשר (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'קובץ התעודה';
$labels['certfile'] = 'קובץ התעודה';
$labels['p12password'] = 'סיסמת הקובץ';
$labels['passwordnotstored'] = 'הסיסמה משמשת רק לפתיחת הקובץ כעת. היא לעולם אינה נשמרת.';
$labels['maxsize'] = 'גודל קובץ מרבי: $size';
$labels['import'] = 'ייבוא';
$labels['keyprops'] = 'פרטי התעודה';
$labels['certprops'] = 'פרטי התעודה';
$labels['keystorednotice'] = 'המפתח הפרטי שלך מאוחסן בשרת בצורה מוצפנת ומשמש רק בשרת לחתימה על הודעות ולפענוחן. הוא לעולם אינו נשלח לדפדפן שלך ולא ניתן לייצא אותו.';
$labels['exportpublic'] = 'הורדת התעודה הציבורית';
$labels['deletekey'] = 'מחיקת התעודה והמפתח הפרטי';
$labels['deletecert'] = 'מחיקת התעודה';
$labels['signidentities'] = 'שימוש לחתימה על הודעות הנשלחות מאת';
$labels['signidentitieshint'] = 'ניתן לבחור רק זהויות שכתובת הדוא"ל שלהן כלולה בתעודה זו.';
$labels['savebindings'] = 'שמירה';
$labels['unsavedchanges'] = 'השינויים טרם נשמרו.';
$labels['unsavedhint'] = 'אם ההגדרות נכונות, יש ללחוץ על "שמירה".';
$labels['bind_notusable'] = '(תוקף התעודה פג, היא עדיין אינה בתוקף או שאינה מתאימה לחתימה)';
$labels['bind_wrongaddress'] = '(הכתובת אינה כלולה בתעודה)';
$labels['preferredcert'] = 'התעודה המשמשת להצפנה';
$labels['makepreferred'] = 'שימוש בתעודה זו';
$labels['certsforaddress'] = 'שמורות $n תעודות עבור כתובת זו';
$labels['nokeys'] = 'טרם יובאו תעודות';
$labels['nocerts'] = 'טרם נשמרו תעודות של אנשי קשר';
$labels['error'] = 'שגיאה';
$labels['replacetitle'] = 'שינוי תעודה';
$labels['replacebutton'] = 'שמירת התעודה החדשה';
$labels['oldfingerprint'] = 'התעודה השמורה (SHA-256)';
$labels['newfingerprint'] = 'התעודה החדשה (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'חתימת S/MIME על כל ההודעות כברירת מחדל';
$labels['prefencryptdefault'] = 'הצפנת S/MIME של כל ההודעות כברירת מחדל';

// certificate fields
$labels['subject'] = 'נושא';
$labels['issuer'] = 'מנפיק';
$labels['emailaddress'] = 'כתובת דוא"ל';
$labels['serial'] = 'מספר סידורי';
$labels['fingerprint'] = 'טביעת אצבע SHA-256';
$labels['validfrom'] = 'בתוקף מתאריך';
$labels['validuntil'] = 'בתוקף עד';
$labels['keyusage'] = 'שימוש במפתח';
$labels['extkeyusage'] = 'שימוש מורחב במפתח';
$labels['keyalgorithm'] = 'אלגוריתם המפתח';
$labels['signaturealg'] = 'אלגוריתם החתימה';
$labels['chainstatus'] = 'מצב השרשרת';
$labels['chain'] = 'שרשרת התעודות';
$labels['usage'] = 'שימושים אפשריים';
$labels['usage_sign'] = 'חתימה';
$labels['usage_encrypt'] = 'הצפנה';
$labels['trust'] = 'מהימנות';
$labels['source'] = 'מקור';
$labels['added'] = 'תאריך הוספה';
$labels['digest'] = 'אלגוריתם גיבוב';
$labels['signingtime'] = 'זמן החתימה (לפי הצהרת החותם)';
$labels['notrestricted'] = 'ללא הגבלה';
$labels['legacyemailshort'] = 'שיטה מיושנת: רק השדה emailAddress בנושא התעודה';
$labels['certdetails'] = 'פרטי התעודה';
$labels['savesendercert'] = 'שמירת תעודת השולח באנשי קשר S/MIME';

$labels['badge_valid'] = 'בתוקף';
$labels['badge_expired'] = 'פג תוקף';
$labels['badge_notyet'] = 'עדיין לא בתוקף';
$labels['badge_signing'] = 'חתימה';
$labels['badge_preferred'] = 'מועדפת';
$labels['trust_verified'] = 'השרשרת אומתה';
$labels['trust_untrusted'] = 'מנפיק לא מהימן';
$labels['trust_observed'] = 'נצפתה (לא אומתה)';
$labels['source_import'] = 'יובאה על ידך';
$labels['source_message'] = 'נשמרה מהודעה חתומה';

$labels['chainstatus_trusted'] = 'מהימנה (שרשרת לעוגן אמון מוגדר)';
$labels['chainstatus_untrusted_root'] = 'תעודת שורש לא מהימנה';
$labels['chainstatus_incomplete'] = 'השרשרת אינה שלמה (המנפיק אינו ידוע)';
$labels['chainstatus_expired'] = 'תוקפה של תעודה בשרשרת פג';
$labels['chainstatus_not_yet_valid'] = 'תעודה בשרשרת עדיין אינה בתוקף';
$labels['chainstatus_bad_purpose'] = 'השרשרת אינה תקפה עבור S/MIME';
$labels['chainstatus_no_trust_store'] = 'לא הוגדר מאגר אמון';
$labels['chainwarn_untrusted_root'] = 'התעודה הונפקה על ידי רשות אישורים (CA) ששרת זה אינו נותן בה אמון.';
$labels['chainwarn_incomplete'] = 'המנפיק של תעודה זו אינו ידוע, ולא ניתן לבנות את השרשרת.';
$labels['chainwarn_expired'] = 'תוקפה של תעודה בשרשרת פג.';
$labels['chainwarn_not_yet_valid'] = 'תעודה בשרשרת עדיין אינה בתוקף.';
$labels['chainwarn_bad_purpose'] = 'שרשרת התעודות אינה תקפה להגנה על דואר אלקטרוני.';
$labels['chainwarn_no_trust_store'] = 'לא הוגדר בשרת זה מאגר אמון של רשויות אישורים (CA); לא ניתן לאמת תעודות.';

// compose
$labels['smimeoptions'] = 'אפשרויות S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'חתימת S/MIME';
$labels['encrypt'] = 'הצפנת S/MIME';
$labels['status'] = 'מצב S/MIME';
$labels['nocertificate'] = 'אין תעודה לזהות זו';
$labels['id_nocert'] = 'אין תעודה לזהות זו';
$labels['id_mismatch'] = 'התעודה אינה כוללת כתובת זו';
$labels['id_expired'] = 'תוקף התעודה פג ב-$date';
$labels['id_notyet'] = 'התעודה אינה בתוקף לפני $date';
$labels['id_usage'] = 'התעודה אינה מתאימה לחתימה';
$labels['expiresat'] = 'בתוקף עד $date';
$labels['certvalid'] = 'התעודה בתוקף';
$labels['signingcert'] = 'תעודה:';
$labels['recipientsstatus'] = 'תעודות הנמענים:';
$labels['recipient_ok'] = 'קיימת תעודה';
$labels['recipient_untrusted'] = 'קיימת תעודה, המנפיק אינו מהימן';
$labels['recipient_missing'] = 'אין תעודה';
$labels['recipient_expired'] = 'תוקף התעודה פג';
$labels['recipient_invalid'] = 'התעודה אינה שמישה';
$labels['recipient_checking'] = 'בבדיקה...';
$labels['recipient_revocationunknown'] = 'קיימת תעודה, לא ניתן היה לבדוק אם היא בוטלה';
$labels['missingtitle'] = 'חסרות תעודות של נמענים';
$labels['missingintro'] = 'לא ניתן להצפין את ההודעה עבור הנמענים הבאים:';
$labels['sendwithoutencrypt'] = 'ההודעה לא נשלחה. ניתן לבטל ולייבא את התעודות החסרות, או לבחור במפורש לשלוח אותה ללא הצפנה.';
$labels['encryptlocked'] = 'מנהל המערכת מחייב הצפנה: ניתן לשלוח את ההודעה רק כשהיא מוצפנת.';
$labels['decryptedwarning'] = 'התוכן המצוטט או המועבר מגיע מהודעה מוצפנת: שליחה ללא הצפנה חושפת אותו כטקסט גלוי.';
$labels['sendunencrypted'] = 'שליחה ללא הצפנה';
$labels['cancel'] = 'ביטול';
$labels['bccwarning'] = 'שאר הנמענים יוכלו לזהות את המכותבים המוסתרים באמצעות ההודעה המוצפנת.';
$labels['forceencryptwarning'] = 'ההודעה המקורית הייתה מוצפנת. שליחה ללא הצפנה חושפת את התוכן המצוטט.';
$labels['signdisabledidentity'] = 'לזהות שנבחרה אין תעודת S/MIME שמישה - החתימה כובתה.';
$labels['enigmaconflict'] = 'לא ניתן להשתמש ב-PGP (Enigma) וב-S/MIME באותה הודעה.';
$labels['confirmdeletekey'] = 'למחוק את תעודה זו וגם את המפתח הפרטי שלה? לא תהיה עוד אפשרות לפענח הודעות שהוצפנו עבור תעודה זו (כולל הודעות ישנות). לא ניתן לבטל פעולה זו.';
$labels['confirmdeletecert'] = 'למחוק את תעודת איש הקשר הזו?';
$labels['confirmreplace'] = 'כבר יש לך תעודה אחרת עבור כתובת זו. לשמור את התעודה החדשה ולהשתמש בה מעתה?';
$labels['fingerprintold'] = 'התעודה השמורה (SHA-256):';
$labels['fingerprintnew'] = 'התעודה החדשה (SHA-256):';
$labels['confirmuntrusted'] = 'תעודה זו לא הונפקה על ידי רשות אישורים מהימנה. לפני שמירתה יש להשוות את טביעת האצבע שלה לזו שמוסר השולח (למשל בטלפון): הודעות לכתובת זו יוצפנו עבור תעודה זו.';
$labels['saving'] = 'שמירה...';
$labels['loading'] = 'טעינה...';
$labels['importkey'] = 'ייבוא תעודה עם מפתח פרטי';
$labels['importcert'] = 'ייבוא תעודה ציבורית';

// message view status
$labels['severity_ok'] = 'תקין';
$labels['severity_warning'] = 'אזהרה';
$labels['severity_error'] = 'שגיאה';
$labels['badge_ok'] = 'S/MIME: החתימה אומתה (פרטים למטה)';
$labels['badge_ok_enc'] = 'S/MIME: ההודעה פוענחה, החתימה אומתה (פרטים למטה)';
$labels['badge_warning'] = 'S/MIME: יש לבדוק את הפרטים למטה';
$labels['badge_error'] = 'S/MIME: בעיה - פרטים למטה';
$labels['badge_partial'] = 'S/MIME: רק חלק מהודעה זו מוגן';
$labels['badge_none'] = 'לא חתומה ב-S/MIME';
$labels['status_sig_ok'] = 'חתימת S/MIME תקפה. התעודה מהימנה. כתובת השולח תואמת.';
$labels['badge_norevocation'] = 'S/MIME: החתימה אומתה; ביטול התעודה לא נבדק';
$labels['status_sig_norevocation'] = 'חתימת S/MIME תקפה. התעודה מהימנה. כתובת השולח תואמת. לא נבדק אם התעודה בוטלה.';
$labels['status_sig_norevocation_enc'] = 'הודעה מוצפנת. חתימת S/MIME תקפה, התעודה מהימנה, כתובת השולח תואמת. לא נבדק אם התעודה בוטלה.';
$labels['status_sig_ok_enc'] = 'הודעה מוצפנת. חתימת S/MIME תקפה, התעודה מהימנה, כתובת השולח תואמת.';
$labels['status_sig_untrusted'] = 'החתימה תקפה מבחינה קריפטוגרפית, אך לא ניתן לאשר ששרשרת התעודות מהימנה.';
$labels['status_sig_untrusted_enc'] = 'הודעה מוצפנת. החתימה תקפה מבחינה קריפטוגרפית, אך לא ניתן לאשר ששרשרת התעודות מהימנה.';
$labels['status_sig_expired'] = 'החתימה תקפה, אך תוקף התעודה פג.';
$labels['status_sig_expired_enc'] = 'הודעה מוצפנת. החתימה תקפה, אך תוקף התעודה פג.';
$labels['status_sig_notyet'] = 'החתימה תקפה, אך התעודה עדיין אינה בתוקף.';
$labels['status_sig_notyet_enc'] = 'הודעה מוצפנת. החתימה תקפה, אך התעודה עדיין אינה בתוקף.';
$labels['status_sig_warning'] = 'החתימה תקפה מבחינה קריפטוגרפית, עם אזהרות.';
$labels['status_sig_warning_enc'] = 'הודעה מוצפנת. החתימה תקפה מבחינה קריפטוגרפית, עם אזהרות.';
$labels['status_sig_invalid'] = 'חתימת ה-S/MIME אינה תקפה או שההודעה שונתה.';
$labels['status_sig_invalid_enc'] = 'הודעה מוצפנת. חתימת ה-S/MIME אינה תקפה או שההודעה שונתה.';
$labels['status_sig_mismatch'] = 'תעודת החתימה אינה תואמת את כתובת השולח.';
$labels['status_sig_mismatch_enc'] = 'הודעה מוצפנת. תעודת החתימה אינה תואמת את כתובת השולח.';
$labels['status_sig_revoked'] = 'תעודת החתימה בוטלה.';
$labels['status_sig_revoked_enc'] = 'הודעה מוצפנת. תעודת החתימה בוטלה.';
$labels['status_sig_badcert'] = 'תעודת החתימה אינה תקפה לחתימות דואר אלקטרוני.';
$labels['status_sig_badcert_enc'] = 'הודעה מוצפנת. תעודת החתימה אינה תקפה לחתימות דואר אלקטרוני.';
$labels['status_encrypted'] = 'הודעה זו הוצפנה ב-S/MIME ופוענחה.';
$labels['status_decrypt_failed'] = 'הודעה זו מוצפנת ב-S/MIME ולא ניתן היה לפענח אותה.';
$labels['status_encrypted_nested'] = 'הודעה זו מכילה חלק מוצפן שלא פוענח.';

$labels['sig_cryptovalid'] = 'החתימה תקפה מבחינה קריפטוגרפית (התוכן לא שונה).';
$labels['sig_modified'] = 'החתימה אינה תואמת את התוכן: ההודעה שונתה לאחר החתימה.';
$labels['sig_unsupported'] = 'החתימה משתמשת באלגוריתם שאינו נתמך.';
$labels['sig_nosigner'] = 'תעודת החותם אינה כלולה בהודעה.';
$labels['sig_malformed'] = 'מבנה ה-S/MIME פגום.';
$labels['sig_notverifiable'] = 'לא ניתן היה לאמת את החלק החתום (הוא מקונן בתוך תוכן אחר).';
$labels['sig_toomany'] = 'הודעה זו מכילה יותר מדי חתימות; חתימה זו לא אומתה.';
$labels['sig_multiplesigners'] = 'ההודעה נושאת $count חתימות; רק הראשונה מביניהן נבדקת כאן.';
$labels['enc_weakcipher'] = 'האלגוריתם $cipher ששימש להצפנת התוכן מיושן.';
$labels['sig_forbiddendigest'] = 'החתימה משתמשת באלגוריתם הגיבוב הלא מאובטח $digest ואינה מתקבלת.';
$labels['sig_weakdigest'] = 'החתימה משתמשת באלגוריתם הגיבוב המיושן $digest.';
$labels['sig_digestunverified'] = 'לא ניתן היה לבדוק את אלגוריתם החתימה מול המדיניות שהוגדרה.';
$labels['sig_partial'] = 'רק חלק מהודעה זו חתום; שאר החלקים אינם מוגנים.';
$labels['sig_canonicalized'] = 'סימני סוף השורה בהודעה הומרו במהלך ההעברה (המרה זו מתקבלת בהתאם לצורה הקנונית של S/MIME).';
$labels['chain_trusted'] = 'התעודה הונפקה על ידי רשות אישורים מהימנה ($issuer).';
$labels['chain_untrusted'] = 'שרת זה אינו נותן אמון במנפיק ($issuer).';
$labels['chain_incomplete'] = 'לא ניתן לבנות את שרשרת התעודות (המנפיק $issuer אינו ידוע).';
$labels['chain_expiredpath'] = 'תוקפה של תעודה בשרשרת פג.';
$labels['chain_notyetpath'] = 'תעודה בשרשרת עדיין אינה בתוקף.';
$labels['chain_badpurpose'] = 'שרשרת התעודות אינה תקפה להגנה על דואר אלקטרוני.';
$labels['chain_notruststore'] = 'לא הוגדר מאגר אמון של רשויות אישורים (CA) - השרשרת לא נבדקה.';
$labels['cert_expired'] = 'תוקף התעודה פג ב-$date.';
$labels['cert_expired_signedwhilevalid'] = 'תוקף התעודה פג ב-$date (זמן החתימה לפי הצהרת החותם: $signed, כשהתעודה הייתה עדיין בתוקף).';
$labels['cert_notyetvalid'] = 'התעודה אינה בתוקף לפני $date.';
$labels['cert_badpurpose'] = 'התעודה אינה מתירה חתימות דואר אלקטרוני (שימוש במפתח / שימוש מורחב במפתח).';
$labels['cert_smallkey'] = 'התעודה משתמשת במפתח RSA חלש באורך $bits סיביות.';
$labels['identity_match'] = 'כתובת השולח תואמת את התעודה ($email).';
$labels['identity_senderonly'] = 'כתובת ה-From אינה תואמת את התעודה ($email); רק הכותרת Sender תואמת.';
$labels['identity_mismatch'] = 'התעודה ($email) אינה תואמת את כתובת השולח ($from).';
$labels['identity_noemail'] = 'התעודה אינה מכילה כתובת דוא"ל: לא ניתן לאשר את זהות השולח.';
$labels['identity_nofrom'] = 'לא ניתן היה לקבוע את כתובת השולח.';
$labels['identity_legacyemail'] = 'כתובת הדוא"ל נלקחה מהשדה המיושן emailAddress בנושא התעודה.';
$labels['revocation_good'] = 'מצב ביטול: התעודה לא בוטלה (נבדק מול CRL).';
$labels['revocation_revoked'] = 'מצב ביטול: התעודה בוטלה (תאריך: $date, סיבה: $reason).';
$labels['revocation_unknown'] = 'מצב ביטול: לא ידוע (לא ניתן היה לבדוק).';
$labels['revocation_notchecked'] = 'מצב ביטול: לא נבדק.';
$labels['enc_decrypted'] = 'ההודעה פוענחה ($cipher).';
$labels['enc_notsigned'] = 'ההודעה אינה חתומה: לא ניתן לאמת את השולח.';
$labels['enc_unauthenticated'] = 'ההצפנה אינה מגנה על שלמות התוכן ואין חתימה תקפה: ייתכן שהתוכן שונה.';
$labels['enc_notdecrypted'] = 'חלקים מוצפנים בתוך תוכן מועבר או מעורב אינם מפוענחים באופן אוטומטי.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield אינו מותקן במלואו (סכמת מסד הנתונים חסרה). יש לפנות למנהל המערכת.';
$messages['protectionunavailable'] = 'הודעה זו מחייבת הגנת S/MIME, אך MIME Shield אינו זמין (סכמת מסד הנתונים חסרה או מיושנת). ההודעה לא נשלחה. יש לפנות למנהל המערכת.';
$messages['ratelimited'] = 'יותר מדי ניסיונות. יש להמתין כמה דקות ולנסות שוב.';
$messages['keystoreunavailable'] = 'מאגר המפתחות של S/MIME אינו מוגדר בשרת זה (המפתח הראשי חסר). יש לפנות למנהל המערכת.';
$messages['keystorecorrupt'] = 'לא ניתן היה לשחרר את הנעילה של מפתח פרטי שמור (בדיקת השלמות נכשלה). יש לפנות למנהל המערכת.';
$messages['internalerror'] = 'פעולת S/MIME נכשלה. ההודעה לא נשלחה.';
$messages['tempdirunavailable'] = 'S/MIME אינו זמין: לא ניתן להשתמש בתיקייה הזמנית של השרת. ההודעה לא נשלחה ולא עובדה. יש לבקש ממנהל המערכת לתקן את התיקייה הזמנית.';
$messages['dberror'] = 'שגיאה במסד הנתונים.';
$messages['notfound'] = 'הפריט לא נמצא.';
$messages['notloggedin'] = 'פג תוקף כניסתך למערכת.';
$messages['invalidrequest'] = 'בקשה לא חוקית.';
$messages['keyimported'] = 'התעודה והמפתח הפרטי יובאו.';
$messages['keyimportedbound'] = 'התעודה והמפתח הפרטי יובאו. התעודה שויכה באופן אוטומטי לזהות התואמת.';
$messages['keyimportedboundmulti'] = 'התעודה והמפתח הפרטי יובאו. התעודה שויכה באופן אוטומטי לזהויות התואמות.';
$messages['keydeleted'] = 'התעודה והמפתח הפרטי נמחקו.';
$messages['keyexists'] = 'תעודה זו כבר יובאה.';
$messages['certimported'] = 'התעודה יובאה.';
$messages['certimporteduntrusted'] = 'התעודה נשמרה, אך שרת זה אינו נותן אמון במנפיק שלה.';
$messages['certupdated'] = 'שרשרת התעודות עודכנה.';
$messages['certdeleted'] = 'התעודה נמחקה.';
$messages['certexists'] = 'תעודה זו כבר שמורה.';
$messages['certsaved'] = 'תעודת השולח נשמרה.';
$messages['bindingssaved'] = 'שיוך התעודה לזהויות נשמר.';
$messages['preferredsaved'] = 'נשמר.';
$messages['fingerprintchanged'] = 'אזהרה: כבר יש לך תעודה אחרת עבור כתובת זו. טביעת האצבע של התעודה השתנתה. יש לוודא שהתעודה החדשה אכן שייכת לאיש הקשר שלך לפני שמירתה.';
$messages['badpassword'] = 'סיסמה שגויה לקובץ התעודה.';
$messages['p12legacy'] = 'קובץ PKCS#12 זה משתמש באלגוריתם הצפנה מיושן (RC2, האופייני לייצוא "TripleDES-SHA1" של Windows) שאינו נתמך. יש לייצא שוב את התעודה עם הצפנת "AES256-SHA256" (אשף ייצוא התעודות של Windows) או להמיר אותה: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'הקובץ אינו קובץ PKCS#12 תקין.';
$messages['p12nokey'] = 'הקובץ אינו מכיל מפתח פרטי.';
$messages['importnocert'] = 'הקובץ אינו מכיל תעודה עבור המפתח הפרטי.';
$messages['keymismatch'] = 'התעודה אינה תואמת את המפתח הפרטי.';
$messages['keyinvalid'] = 'לא ניתן היה לקרוא את המפתח הפרטי.';
$messages['keytooweak'] = 'המפתח הפרטי חלש מדי ($bits סיביות).';
$messages['keyunsupported'] = 'סוג המפתח אינו נתמך.';
$messages['certinvalid'] = 'לא ניתן היה לקרוא את התעודה.';
$messages['certnoemail'] = 'התעודה אינה מכילה כתובת דוא"ל.';
$messages['certnoentity'] = 'הקובץ מכיל רק תעודות של רשויות אישורים (CA). ייבוא תעודות CA שמור למנהל המערכת.';
$messages['certnotsmime'] = 'התעודה אינה שמישה עבור S/MIME.';
$messages['publiccontainskey'] = 'הקובץ מכיל מפתח פרטי. לייבוא התעודה שלך יש להשתמש ב"תעודות S/MIME".';
$messages['importempty'] = 'לא הועלה קובץ.';
$messages['importtoolarge'] = 'הקובץ גדול מדי.';
$messages['importtoomany'] = 'הקובץ מכיל יותר מדי תעודות.';
$messages['importbadtype'] = 'סוג הקובץ אינו נתמך.';
$messages['toomanykeys'] = 'הושג המספר המרבי של תעודות ($max).';
$messages['toomanycerts'] = 'הושג המספר המרבי של תעודות אנשי קשר ($max).';
$messages['warn_cannotsign'] = 'לא ניתן להשתמש בתעודה זו לחתימה.';
$messages['warn_cannotencrypt'] = 'לא ניתן להשתמש בתעודה זו להצפנה.';
$messages['warn_expired'] = 'תוקף תעודה זו פג. היא נשמרת לצורך פענוח הודעות ישנות, אך לא ניתן להשתמש בה לחתימה.';
$messages['warn_notyetvalid'] = 'תעודה זו עדיין אינה בתוקף.';
$messages['warn_noemail'] = 'תעודה זו אינה מכילה כתובת דוא"ל ולא ניתן לשייך אותה לזהות.';
$messages['savecertrefused'] = 'ניתן לשמור את התעודה רק מהודעה בעלת חתימה תקפה התואמת את השולח.';
// sending
$messages['signnocert'] = 'לא שויכה תעודת S/MIME לזהות $email. ההודעה לא נשלחה.';
$messages['signaddressmismatch'] = 'תעודת ה-S/MIME אינה כוללת את הכתובת $email. ההודעה לא נשלחה.';
$messages['signcertexpired'] = 'תוקף תעודת ה-S/MIME שלך פג ב-$date. ההודעה לא נשלחה.';
$messages['signcertnotyet'] = 'תעודת ה-S/MIME שלך אינה בתוקף לפני $date. ההודעה לא נשלחה.';
$messages['signcertusage'] = 'לא ניתן להשתמש בתעודה שלך לחתימה. ההודעה לא נשלחה.';
$messages['signnoidentity'] = 'S/MIME מחייב שליחה מאחת הזהויות שלך. ההודעה לא נשלחה.';
$messages['fromidentitymismatch'] = 'כתובת השולח (From) אינה תואמת את הזהות שנבחרה. ההודעה לא נשלחה.';
$messages['signfailed'] = 'החתימה נכשלה. ההודעה לא נשלחה.';
$messages['encryptfailed'] = 'ההצפנה נכשלה. ההודעה לא נשלחה.';
$messages['encryptmissingcerts'] = 'אין תעודה תקפה עבור: $emails. ההודעה לא נשלחה.';
$messages['encryptnoself'] = 'הודעה מוצפנת הנשלחת רק למכותבים מוסתרים מחייבת תעודת הצפנה משלך. ההודעה לא נשלחה.';
$messages['norecipients'] = 'אין נמענים.';
$messages['toomanyrecipients'] = 'יותר מדי נמענים להצפנת S/MIME (לכל היותר $max).';
$messages['messagetoolarge'] = 'ההודעה גדולה מדי לעיבוד S/MIME.';
$messages['draftnoselfcert'] = 'לא ניתן היה לשמור את הטיוטה בצורה מוצפנת: אין לך תעודת הצפנה משלך עבור זהות זו. יש לכבות את "הצפנת S/MIME" או לייבא את התעודה שלך.';
$messages['signingdisabled'] = 'חתימת S/MIME הושבתה על ידי מנהל המערכת.';
$messages['encryptiondisabled'] = 'הצפנת S/MIME הושבתה על ידי מנהל המערכת.';
$messages['decryptedplaintext'] = 'הודעה זו מכילה תוכן של הודעה מוצפנת, ויש לשלוח (ולשמור) אותה מוצפנת.';
$labels['decryptedreplywarning'] = 'הודעה זו כוללת תוכן מפוענח. הצפנה לבדה אינה מאמתת את השולח המקורי. יש לאמת את החתימה המקורית ואת כל הנמענים לפני שיתוף תוכן מצוטט או מועבר, גם במענה מוצפן.';
$messages['conflictotherplugin'] = 'ההודעה כבר עובדה על ידי תוסף הצפנה אחר. ההודעה לא נשלחה.';
$messages['bccsendfailed'] = 'מסירת עותק שהוצפן בנפרד למכותב מוסתר נכשלה. ההודעה לא נשלחה לשאר הנמענים, אך ייתכן שעותקים שנמסרו למכותבים מוסתרים לפני הכישלון כבר הגיעו - יש לבדוק זאת לפני שליחה חוזרת.';
$messages['bccmainsendfailed'] = 'העותקים שהוצפנו בנפרד נמסרו למכותבים המוסתרים, אך השליחה לשאר הנמענים נכשלה. אין לשלוח שוב את ההודעה למכותבים המוסתרים - היא כבר אצלם.';
// decrypt / verify
$messages['decrypt_nokey'] = 'אף אחד מהמפתחות הפרטיים שלך אינו יכול לפענח הודעה זו.';
$messages['decrypt_nokeys'] = 'אין לך מפתח פרטי של S/MIME בשרת זה. יש לייבא את התעודה שלך (הגדרות אישיות > תעודות S/MIME).';
$messages['decrypt_failed'] = 'הפענוח נכשל.';
$messages['unsupportedalgorithm'] = 'ההודעה משתמשת באלגוריתם שאינו נתמך (או באלגוריתם מיושן שהושבת).';
$messages['unsupportedcompressed'] = 'תוכן S/MIME דחוס אינו נתמך.';
$messages['malformed'] = 'מבנה ה-S/MIME פגום.';
$messages['revocationunavailable'] = 'מידע על ביטול התעודה אינו זמין.';
