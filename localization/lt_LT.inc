<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Lithuanian localization (lt_LT)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME liudijimai';
$labels['mykeystitle'] = 'Jūsų S/MIME liudijimai ir privatieji raktai';
$labels['contactcerts'] = 'S/MIME adresatai';
$labels['contactcertstitle'] = 'Jūsų korespondentų viešieji S/MIME liudijimai';
$labels['importtitle'] = 'Importuoti liudijimą';
$labels['importkey'] = 'Importuoti liudijimą su privačiuoju raktu';
$labels['importcert'] = 'Importuoti viešąjį liudijimą';
$labels['importkeyintro'] = 'Įkelkite PKCS#12 failą (.p12/.pfx) arba PEM failą, kuriame yra jūsų liudijimas ir privatusis raktas.';
$labels['importcertintro'] = 'Įkelkite korespondento viešąjį liudijimą (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Liudijimo failas';
$labels['certfile'] = 'Liudijimo failas';
$labels['p12password'] = 'Failo slaptažodis';
$labels['passwordnotstored'] = 'Slaptažodis naudojamas tik failui atverti ir tik dabar. Jis niekada nesaugomas.';
$labels['maxsize'] = 'Didžiausias failo dydis: $size';
$labels['import'] = 'Importuoti';
$labels['keyprops'] = 'Išsami liudijimo informacija';
$labels['certprops'] = 'Išsami liudijimo informacija';
$labels['keystorednotice'] = 'Jūsų privatusis raktas serveryje saugomas užšifruotas ir naudojamas tik serveryje laiškams pasirašyti ir iššifruoti. Jis niekada nesiunčiamas į jūsų naršyklę ir negali būti eksportuotas.';
$labels['exportpublic'] = 'Parsisiųsti viešąjį liudijimą';
$labels['deletekey'] = 'Pašalinti liudijimą ir privatųjį raktą';
$labels['deletecert'] = 'Pašalinti liudijimą';
$labels['signidentities'] = 'Naudoti pasirašant šių tapatybių laiškus';
$labels['signidentitieshint'] = 'Galima pasirinkti tik tas tapatybes, kurių el. pašto adresas yra šiame liudijime.';
$labels['savebindings'] = 'Įrašyti';
$labels['unsavedchanges'] = 'Pakeitimai dar neįrašyti.';
$labels['unsavedhint'] = 'Jei konfigūracija teisinga, spustelėkite „Įrašyti“.';
$labels['bind_notusable'] = '(liudijimo galiojimas baigėsi, jis dar negalioja arba netinka pasirašyti)';
$labels['bind_wrongaddress'] = '(adreso liudijime nėra)';
$labels['preferredcert'] = 'Laiškams šifruoti naudojamas liudijimas';
$labels['makepreferred'] = 'Naudoti šį liudijimą';
$labels['certsforaddress'] = 'Šiam adresui saugoma liudijimų: $n';
$labels['nokeys'] = 'Dar neimportuota jokių liudijimų';
$labels['nocerts'] = 'Dar nėra saugomų adresatų liudijimų';
$labels['error'] = 'Klaida';
$labels['replacetitle'] = 'Liudijimo pakeitimas';
$labels['replacebutton'] = 'Įrašyti naują liudijimą';
$labels['oldfingerprint'] = 'Saugomas liudijimas (SHA-256)';
$labels['newfingerprint'] = 'Naujas liudijimas (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Numatytai pasirašinėti visus laiškus S/MIME parašu';
$labels['prefencryptdefault'] = 'Numatytai šifruoti visus laiškus S/MIME';

// certificate fields
$labels['subject'] = 'Subjektas';
$labels['issuer'] = 'Išdavėjas';
$labels['emailaddress'] = 'El. pašto adresas';
$labels['serial'] = 'Serijos numeris';
$labels['fingerprint'] = 'SHA-256 kontrolinis kodas';
$labels['validfrom'] = 'Galioja nuo';
$labels['validuntil'] = 'Galioja iki';
$labels['keyusage'] = 'Rakto paskirtis';
$labels['extkeyusage'] = 'Išplėstinė rakto paskirtis';
$labels['keyalgorithm'] = 'Rakto algoritmas';
$labels['signaturealg'] = 'Parašo algoritmas';
$labels['chainstatus'] = 'Grandinės būsena';
$labels['chain'] = 'Liudijimų grandinė';
$labels['usage'] = 'Naudotinas';
$labels['usage_sign'] = 'pasirašymui';
$labels['usage_encrypt'] = 'šifravimui';
$labels['trust'] = 'Pasitikėjimas';
$labels['source'] = 'Šaltinis';
$labels['added'] = 'Pridėta';
$labels['digest'] = 'Maišos algoritmas';
$labels['signingtime'] = 'Pasirašymo laikas (nurodytas pasirašiusiojo)';
$labels['notrestricted'] = 'neribojama';
$labels['legacyemailshort'] = 'pasenęs būdas: tik subjekto laukas emailAddress';
$labels['certdetails'] = 'Išsami liudijimo informacija';
$labels['savesendercert'] = 'Įrašyti siuntėjo liudijimą skiltyje „S/MIME adresatai“';

$labels['badge_valid'] = 'galioja';
$labels['badge_expired'] = 'nebegalioja';
$labels['badge_notyet'] = 'dar negalioja';
$labels['badge_signing'] = 'pasirašymas';
$labels['badge_preferred'] = 'pirmenybinis';
$labels['trust_verified'] = 'grandinė patikrinta';
$labels['trust_untrusted'] = 'nepatikimas išdavėjas';
$labels['trust_observed'] = 'pastebėtas (nepatikrintas)';
$labels['source_import'] = 'importavote jūs';
$labels['source_message'] = 'įrašytas iš pasirašyto laiško';

$labels['chainstatus_trusted'] = 'Patikima (grandinė iki sukonfigūruoto pasitikėjimo inkaro)';
$labels['chainstatus_untrusted_root'] = 'Nepatikimas šakninis liudijimas';
$labels['chainstatus_incomplete'] = 'Grandinė nepilna (išdavėjas nežinomas)';
$labels['chainstatus_expired'] = 'Grandinėje yra nebegaliojantis liudijimas';
$labels['chainstatus_not_yet_valid'] = 'Grandinėje yra dar negaliojantis liudijimas';
$labels['chainstatus_bad_purpose'] = 'Grandinė netinka S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nesukonfigūruota patikimų liudijimų saugykla';
$labels['chainwarn_untrusted_root'] = 'Liudijimą išdavė liudijimų įstaiga, kuria šis serveris nepasitiki.';
$labels['chainwarn_incomplete'] = 'Šio liudijimo išdavėjas nežinomas, todėl grandinės sudaryti negalima.';
$labels['chainwarn_expired'] = 'Grandinėje yra nebegaliojantis liudijimas.';
$labels['chainwarn_not_yet_valid'] = 'Grandinėje yra dar negaliojantis liudijimas.';
$labels['chainwarn_bad_purpose'] = 'Liudijimų grandinė netinka el. pašto apsaugai.';
$labels['chainwarn_no_trust_store'] = 'Šiame serveryje nesukonfigūruota patikimų liudijimų įstaigų saugykla, todėl liudijimų patikrinti negalima.';

// compose
$labels['smimeoptions'] = 'S/MIME parinktys';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Pasirašyti S/MIME';
$labels['encrypt'] = 'Šifruoti S/MIME';
$labels['status'] = 'S/MIME būsena';
$labels['nocertificate'] = 'šiai tapatybei nėra liudijimo';
$labels['id_nocert'] = 'šiai tapatybei nėra liudijimo';
$labels['id_mismatch'] = 'liudijime nėra šio adreso';
$labels['id_expired'] = 'liudijimo galiojimas baigėsi $date';
$labels['id_notyet'] = 'liudijimas galioja tik nuo $date';
$labels['id_usage'] = 'liudijimas netinka pasirašyti';
$labels['expiresat'] = 'galioja iki $date';
$labels['certvalid'] = 'liudijimas galioja';
$labels['signingcert'] = 'Liudijimas:';
$labels['recipientsstatus'] = 'Gavėjų liudijimai:';
$labels['recipient_ok'] = 'liudijimas yra';
$labels['recipient_untrusted'] = 'liudijimas yra, išdavėjas nepatikimas';
$labels['recipient_missing'] = 'liudijimo nėra';
$labels['recipient_expired'] = 'liudijimas šiuo metu negalioja';
$labels['recipient_invalid'] = 'liudijimas netinkamas naudoti';
$labels['recipient_checking'] = 'tikrinama…';
$labels['recipient_revocationunknown'] = 'liudijimas yra, nepavyko patikrinti atšaukimo būsenos';
$labels['missingtitle'] = 'Trūksta gavėjų liudijimų';
$labels['missingintro'] = 'Šiems gavėjams laiško užšifruoti negalima:';
$labels['sendwithoutencrypt'] = 'Laiškas NEIŠSIŲSTAS. Galite atsisakyti ir importuoti trūkstamus liudijimus arba sąmoningai išsiųsti laišką be šifravimo.';
$labels['encryptlocked'] = 'Administratorius reikalauja šifravimo: laišką galima išsiųsti tik užšifruotą.';
$labels['decryptedwarning'] = 'Cituojamas arba persiunčiamas turinys yra iš UŽŠIFRUOTO laiško: išsiuntus be šifravimo, jis bus atskleistas atviruoju tekstu.';
$labels['sendunencrypted'] = 'Siųsti be šifravimo';
$labels['cancel'] = 'Atsisakyti';
$labels['bccwarning'] = 'Slaptosios kopijos gavėjus kiti gavėjai galės nustatyti iš užšifruoto laiško.';
$labels['forceencryptwarning'] = 'Pradinis laiškas buvo užšifruotas. Išsiuntus be šifravimo, bus atskleistas cituojamas turinys.';
$labels['signdisabledidentity'] = 'Pasirinkta tapatybė neturi tinkamo S/MIME liudijimo – pasirašymas išjungtas.';
$labels['enigmaconflict'] = 'Tam pačiam laiškui negalima naudoti ir PGP (Enigma), ir S/MIME.';
$labels['confirmdeletekey'] = 'Pašalinti šį liudijimą IR jo privatųjį raktą? Laiškų, užšifruotų naudojant šį liudijimą (įskaitant senus), nebebus galima iššifruoti. Šio veiksmo atšaukti negalima.';
$labels['confirmdeletecert'] = 'Pašalinti šį adresato liudijimą?';
$labels['confirmreplace'] = 'Šiam adresui jau turite kitą liudijimą. Įrašyti naują liudijimą ir nuo šiol naudoti jį?';
$labels['fingerprintold'] = 'Saugomas liudijimas (SHA-256):';
$labels['fingerprintnew'] = 'Naujas liudijimas (SHA-256):';
$labels['confirmuntrusted'] = 'Šio liudijimo NEIŠDAVĖ patikima liudijimų įstaiga. Prieš įrašydami sutikrinkite jo kontrolinį kodą su siuntėju (pvz., telefonu): laiškai šiuo adresu bus šifruojami naudojant šį liudijimą.';
$labels['saving'] = 'Įrašoma…';
$labels['loading'] = 'Įkeliama…';
$labels['importkey'] = 'Importuoti liudijimą su privačiuoju raktu';
$labels['importcert'] = 'Importuoti viešąjį liudijimą';

// message view status
$labels['severity_ok'] = 'Gerai';
$labels['severity_warning'] = 'Įspėjimas';
$labels['severity_error'] = 'Klaida';
$labels['badge_ok'] = 'S/MIME: parašas patikrintas (išsamiau žr. toliau)';
$labels['badge_ok_enc'] = 'S/MIME: iššifruota, parašas patikrintas (išsamiau žr. toliau)';
$labels['badge_warning'] = 'S/MIME: peržiūrėkite išsamią informaciją toliau';
$labels['badge_error'] = 'S/MIME: problema – žr. išsamią informaciją toliau';
$labels['badge_partial'] = 'S/MIME: apsaugota tik dalis šio laiško';
$labels['badge_none'] = 'Nepasirašyta S/MIME parašu';
$labels['status_sig_ok'] = 'S/MIME parašas galioja. Liudijimas patikimas. Siuntėjo adresas atitinka liudijimą.';
$labels['badge_norevocation'] = 'S/MIME: parašas patikrintas; atšaukimas netikrintas';
$labels['status_sig_norevocation'] = 'S/MIME parašas galioja. Liudijimas patikimas. Siuntėjo adresas atitinka liudijimą. Liudijimo atšaukimas nebuvo tikrintas.';
$labels['status_sig_norevocation_enc'] = 'Užšifruotas laiškas. S/MIME parašas galioja, liudijimas patikimas, siuntėjo adresas atitinka liudijimą. Liudijimo atšaukimas nebuvo tikrintas.';
$labels['status_sig_ok_enc'] = 'Užšifruotas laiškas. S/MIME parašas galioja, liudijimas patikimas, siuntėjo adresas atitinka liudijimą.';
$labels['status_sig_untrusted'] = 'Parašas kriptografiškai galioja, tačiau negalima patvirtinti, kad liudijimų grandinė yra patikima.';
$labels['status_sig_untrusted_enc'] = 'Užšifruotas laiškas. Parašas kriptografiškai galioja, tačiau negalima patvirtinti, kad liudijimų grandinė yra patikima.';
$labels['status_sig_expired'] = 'Parašas galioja, tačiau liudijimo galiojimas baigėsi.';
$labels['status_sig_expired_enc'] = 'Užšifruotas laiškas. Parašas galioja, tačiau liudijimo galiojimas baigėsi.';
$labels['status_sig_notyet'] = 'Parašas galioja, tačiau liudijimas dar negalioja.';
$labels['status_sig_notyet_enc'] = 'Užšifruotas laiškas. Parašas galioja, tačiau liudijimas dar negalioja.';
$labels['status_sig_warning'] = 'Parašas kriptografiškai galioja, tačiau yra įspėjimų.';
$labels['status_sig_warning_enc'] = 'Užšifruotas laiškas. Parašas kriptografiškai galioja, tačiau yra įspėjimų.';
$labels['status_sig_invalid'] = 'S/MIME parašas negalioja arba laiškas buvo pakeistas.';
$labels['status_sig_invalid_enc'] = 'Užšifruotas laiškas. S/MIME parašas negalioja arba laiškas buvo pakeistas.';
$labels['status_sig_mismatch'] = 'Pasirašymo liudijimas neatitinka siuntėjo adreso.';
$labels['status_sig_mismatch_enc'] = 'Užšifruotas laiškas. Pasirašymo liudijimas neatitinka siuntėjo adreso.';
$labels['status_sig_revoked'] = 'Pasirašymo liudijimas atšauktas.';
$labels['status_sig_revoked_enc'] = 'Užšifruotas laiškas. Pasirašymo liudijimas atšauktas.';
$labels['status_sig_badcert'] = 'Pasirašymo liudijimas netinka el. laiškų parašams.';
$labels['status_sig_badcert_enc'] = 'Užšifruotas laiškas. Pasirašymo liudijimas netinka el. laiškų parašams.';
$labels['status_encrypted'] = 'Šis laiškas buvo užšifruotas S/MIME ir yra iššifruotas.';
$labels['status_decrypt_failed'] = 'Šis laiškas užšifruotas S/MIME ir jo iššifruoti nepavyko.';
$labels['status_encrypted_nested'] = 'Šiame laiške yra užšifruota dalis, kuri nebuvo iššifruota.';

$labels['sig_cryptovalid'] = 'Parašas kriptografiškai galioja (turinys nepakeistas).';
$labels['sig_modified'] = 'Parašas neatitinka turinio: laiškas buvo pakeistas po pasirašymo.';
$labels['sig_unsupported'] = 'Parašui naudojamas nepalaikomas algoritmas.';
$labels['sig_nosigner'] = 'Laiške nėra pasirašiusiojo liudijimo.';
$labels['sig_malformed'] = 'S/MIME struktūra pažeista.';
$labels['sig_notverifiable'] = 'Pasirašytos dalies nepavyko patikrinti (ji įdėta į kitą turinį).';
$labels['sig_toomany'] = 'Šiame laiške per daug parašų; šis parašas nebuvo tikrintas.';
$labels['sig_multiplesigners'] = 'Laiške yra parašų: $count; čia vertinamas tik pirmasis.';
$labels['enc_weakcipher'] = 'Turinys užšifruotas pasenusiu $cipher algoritmu.';
$labels['sig_forbiddendigest'] = 'Parašui naudojamas nesaugus maišos algoritmas $digest, todėl parašas nepriimamas.';
$labels['sig_weakdigest'] = 'Parašui naudojamas pasenęs maišos algoritmas $digest.';
$labels['sig_digestunverified'] = 'Nepavyko patikrinti, ar parašo algoritmas atitinka sukonfigūruotą politiką.';
$labels['sig_partial'] = 'Pasirašyta tik dalis šio laiško; kitos dalys neapsaugotos.';
$labels['sig_canonicalized'] = 'Perdavimo metu buvo pakeisti laiško eilučių pabaigos ženklai (priimtina pagal S/MIME kanoninę formą).';
$labels['chain_trusted'] = 'Liudijimą išdavė patikima liudijimų įstaiga ($issuer).';
$labels['chain_untrusted'] = 'Šis serveris nepasitiki išdavėju ($issuer).';
$labels['chain_incomplete'] = 'Liudijimų grandinės sudaryti negalima, nes išdavėjas nežinomas ($issuer).';
$labels['chain_expiredpath'] = 'Grandinėje yra nebegaliojantis liudijimas.';
$labels['chain_notyetpath'] = 'Grandinėje yra dar negaliojantis liudijimas.';
$labels['chain_badpurpose'] = 'Liudijimų grandinė netinka el. pašto apsaugai.';
$labels['chain_notruststore'] = 'Nesukonfigūruota patikimų liudijimų įstaigų saugykla – grandinė nebuvo tikrinta.';
$labels['cert_expired'] = 'Liudijimo galiojimas baigėsi $date.';
$labels['cert_expired_signedwhilevalid'] = 'Liudijimo galiojimas baigėsi $date (pasirašiusiojo nurodytas pasirašymo laikas: $signed, kai liudijimas dar galiojo).';
$labels['cert_notyetvalid'] = 'Liudijimas galioja tik nuo $date.';
$labels['cert_badpurpose'] = 'Liudijimas neleidžia pasirašyti el. laiškų (rakto paskirtis / išplėstinė rakto paskirtis).';
$labels['cert_smallkey'] = 'Liudijime naudojamas silpnas RSA raktas (ilgis bitais: $bits).';
$labels['identity_match'] = 'Siuntėjo adresas atitinka liudijimą ($email).';
$labels['identity_senderonly'] = 'Antraštės „From“ adresas neatitinka liudijimo ($email); atitinka tik antraštė „Sender“.';
$labels['identity_mismatch'] = 'Liudijimas ($email) NEATITINKA siuntėjo adreso ($from).';
$labels['identity_noemail'] = 'Liudijime nėra el. pašto adreso: siuntėjo patvirtinti negalima.';
$labels['identity_nofrom'] = 'Nepavyko nustatyti siuntėjo adreso.';
$labels['identity_legacyemail'] = 'El. pašto adresas paimtas iš pasenusio subjekto lauko emailAddress.';
$labels['revocation_good'] = 'Atšaukimo būsena: neatšauktas (patikrintas CRL).';
$labels['revocation_revoked'] = 'Atšaukimo būsena: ATŠAUKTAS (data: $date, priežastis: $reason).';
$labels['revocation_unknown'] = 'Atšaukimo būsena: nežinoma (nepavyko patikrinti).';
$labels['revocation_notchecked'] = 'Atšaukimo būsena: netikrinta.';
$labels['enc_decrypted'] = 'Iššifruota ($cipher).';
$labels['enc_notsigned'] = 'Laiškas nepasirašytas: siuntėjo patikrinti negalima.';
$labels['enc_unauthenticated'] = 'Šifravimas neapsaugo vientisumo ir nėra galiojančio parašo: turinys galėjo būti pakeistas.';
$labels['enc_notdecrypted'] = 'Užšifruotos dalys persiųstame arba mišriame turinyje automatiškai neiššifruojamos.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield įdiegtas ne iki galo (trūksta duomenų bazės schemos). Susisiekite su administratoriumi.';
$messages['protectionunavailable'] = 'Šiam laiškui būtina S/MIME apsauga, tačiau MIME Shield nepasiekiamas (trūksta duomenų bazės schemos arba ji pasenusi). Laiškas neišsiųstas. Susisiekite su administratoriumi.';
$messages['ratelimited'] = 'Per daug bandymų. Palaukite kelias minutes ir bandykite dar kartą.';
$messages['keystoreunavailable'] = 'Šiame serveryje nesukonfigūruota S/MIME raktų saugykla (trūksta pagrindinio rakto). Susisiekite su administratoriumi.';
$messages['keystorecorrupt'] = 'Nepavyko atrakinti saugomo privačiojo rakto (vientisumo patikra nepavyko). Susisiekite su administratoriumi.';
$messages['internalerror'] = 'S/MIME operacija nepavyko. Laiškas neišsiųstas.';
$messages['tempdirunavailable'] = 'S/MIME nepasiekiamas: negalima naudoti serverio laikinojo katalogo. Laiškas nebuvo išsiųstas ar apdorotas. Paprašykite administratoriaus sutvarkyti laikinąjį katalogą.';
$messages['dberror'] = 'Duomenų bazės klaida.';
$messages['notfound'] = 'Elementas nerastas.';
$messages['notloggedin'] = 'Seansas baigėsi.';
$messages['invalidrequest'] = 'Netinkama užklausa.';
$messages['keyimported'] = 'Liudijimas ir privatusis raktas importuoti.';
$messages['keyimportedbound'] = 'Liudijimas ir privatusis raktas importuoti. Liudijimas automatiškai priskirtas jį atitinkančiai tapatybei.';
$messages['keyimportedboundmulti'] = 'Liudijimas ir privatusis raktas importuoti. Liudijimas automatiškai priskirtas jį atitinkančioms tapatybėms.';
$messages['keydeleted'] = 'Liudijimas ir privatusis raktas pašalinti.';
$messages['keyexists'] = 'Šis liudijimas jau importuotas.';
$messages['certimported'] = 'Liudijimas importuotas.';
$messages['certimporteduntrusted'] = 'Liudijimas įrašytas, tačiau šis serveris nepasitiki jo išdavėju.';
$messages['certupdated'] = 'Liudijimų grandinė atnaujinta.';
$messages['certdeleted'] = 'Liudijimas pašalintas.';
$messages['certexists'] = 'Šis liudijimas jau saugomas.';
$messages['certsaved'] = 'Siuntėjo liudijimas įrašytas.';
$messages['bindingssaved'] = 'Liudijimo priskyrimas tapatybėms įrašytas.';
$messages['preferredsaved'] = 'Įrašyta.';
$messages['fingerprintchanged'] = 'ĮSPĖJIMAS: šiam adresui jau turite kitą liudijimą. Liudijimo kontrolinis kodas pasikeitė. Prieš įrašydami įsitikinkite, kad naujasis liudijimas tikrai priklauso jūsų korespondentui.';
$messages['badpassword'] = 'Neteisingas liudijimo failo slaptažodis.';
$messages['p12legacy'] = 'Šiame PKCS#12 faile naudojamas pasenęs šifravimo algoritmas (RC2, būdingas Windows eksportui „TripleDES-SHA1“), kuris nepalaikomas. Eksportuokite liudijimą iš naujo, pasirinkę šifravimą „AES256-SHA256“ (Windows sertifikatų eksporto vediklyje), arba konvertuokite jį: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Failas nėra tinkamas PKCS#12 failas.';
$messages['p12nokey'] = 'Faile nėra privačiojo rakto.';
$messages['importnocert'] = 'Faile nėra privačiajam raktui skirto liudijimo.';
$messages['keymismatch'] = 'Liudijimas neatitinka privačiojo rakto.';
$messages['keyinvalid'] = 'Nepavyko perskaityti privačiojo rakto.';
$messages['keytooweak'] = 'Privatusis raktas per silpnas (ilgis bitais: $bits).';
$messages['keyunsupported'] = 'Nepalaikomas rakto tipas.';
$messages['certinvalid'] = 'Nepavyko perskaityti liudijimo.';
$messages['certnoemail'] = 'Liudijime nėra el. pašto adreso.';
$messages['certnoentity'] = 'Faile yra tik liudijimų įstaigų (CA) liudijimai. Juos importuoti gali tik administratorius.';
$messages['certnotsmime'] = 'Liudijimas netinka S/MIME.';
$messages['publiccontainskey'] = 'Faile yra privatusis raktas. Savo liudijimą importuokite skiltyje „S/MIME liudijimai“.';
$messages['importempty'] = 'Neįkeltas joks failas.';
$messages['importtoolarge'] = 'Failas per didelis.';
$messages['importtoomany'] = 'Faile per daug liudijimų.';
$messages['importbadtype'] = 'Nepalaikomas failo tipas.';
$messages['toomanykeys'] = 'Pasiektas didžiausias leistinas liudijimų skaičius ($max).';
$messages['toomanycerts'] = 'Pasiektas didžiausias leistinas adresatų liudijimų skaičius ($max).';
$messages['warn_cannotsign'] = 'Šiuo liudijimu negalima pasirašyti.';
$messages['warn_cannotencrypt'] = 'Šiuo liudijimu negalima šifruoti.';
$messages['warn_expired'] = 'Šio liudijimo galiojimas baigėsi. Jis saugomas senesniems laiškams iššifruoti, tačiau pasirašyti juo negalima.';
$messages['warn_notyetvalid'] = 'Šis liudijimas dar negalioja.';
$messages['warn_noemail'] = 'Šiame liudijime nėra el. pašto adreso, todėl jo negalima priskirti tapatybei.';
$messages['savecertrefused'] = 'Liudijimą galima įrašyti tik iš laiško, turinčio galiojantį ir siuntėją atitinkantį parašą.';
// sending
$messages['signnocert'] = 'Tapatybei $email nepriskirtas S/MIME liudijimas. Laiškas neišsiųstas.';
$messages['signaddressmismatch'] = 'S/MIME liudijimas neapima adreso $email. Laiškas neišsiųstas.';
$messages['signcertexpired'] = 'Jūsų S/MIME liudijimo galiojimas baigėsi $date. Laiškas neišsiųstas.';
$messages['signcertnotyet'] = 'Jūsų S/MIME liudijimas galioja tik nuo $date. Laiškas neišsiųstas.';
$messages['signcertusage'] = 'Jūsų liudijimu negalima pasirašyti. Laiškas neišsiųstas.';
$messages['signnoidentity'] = 'S/MIME reikalauja siųsti naudojant vieną iš jūsų tapatybių. Laiškas neišsiųstas.';
$messages['fromidentitymismatch'] = 'Siuntėjo adresas neatitinka pasirinktos tapatybės. Laiškas neišsiųstas.';
$messages['signfailed'] = 'Pasirašyti nepavyko. Laiškas neišsiųstas.';
$messages['encryptfailed'] = 'Užšifruoti nepavyko. Laiškas neišsiųstas.';
$messages['encryptmissingcerts'] = 'Nėra galiojančio liudijimo šiems gavėjams: $emails. Laiškas NEIŠSIŲSTAS.';
$messages['encryptnoself'] = 'Užšifruotam laiškui, siunčiamam tik slaptosios kopijos gavėjams, reikia jūsų nuosavo šifravimo liudijimo. Laiškas neišsiųstas.';
$messages['norecipients'] = 'Nėra gavėjų.';
$messages['toomanyrecipients'] = 'Per daug gavėjų S/MIME šifravimui (daugiausia $max).';
$messages['messagetoolarge'] = 'Laiškas per didelis S/MIME apdorojimui.';
$messages['draftnoselfcert'] = 'Juodraščio nepavyko įrašyti užšifruoto: šiai tapatybei neturite nuosavo šifravimo liudijimo. Išjunkite „Šifruoti S/MIME“ arba importuokite savo liudijimą.';
$messages['signingdisabled'] = 'S/MIME pasirašymą išjungė administratorius.';
$messages['encryptiondisabled'] = 'S/MIME šifravimą išjungė administratorius.';
$messages['decryptedplaintext'] = 'Šiame laiške yra užšifruoto laiško turinio, todėl jis turi būti išsiųstas (ir įrašytas) užšifruotas.';
$labels['decryptedreplywarning'] = 'Šiame laiške yra iššifruoto turinio. Vien šifravimas nepatvirtina pradinio siuntėjo tapatybės. Prieš bendrindami cituojamą ar persiunčiamą turinį, patikrinkite pradinį parašą ir visus gavėjus, net jei atsakymas bus užšifruotas.';
$messages['conflictotherplugin'] = 'Laišką jau apdorojo kitas šifravimo papildinys. Laiškas neišsiųstas.';
$messages['bccsendfailed'] = 'Nepavyko pristatyti atskirai užšifruotos slaptosios kopijos. Laiškas kitiems gavėjams neišsiųstas, tačiau slaptosios kopijos, pristatytos prieš klaidą, jau galėjo būti gautos – patikrinkite prieš siųsdami dar kartą.';
$messages['bccmainsendfailed'] = 'Atskirai užšifruotos slaptosios kopijos pristatytos, tačiau kitiems gavėjams laiško išsiųsti nepavyko. Nesiųskite laiško slaptosios kopijos gavėjams dar kartą – jie jį jau gavo.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nė vienu iš jūsų privačiųjų raktų negalima iššifruoti šio laiško.';
$messages['decrypt_nokeys'] = 'Šiame serveryje neturite S/MIME privačiojo rakto. Importuokite savo liudijimą (Nuostatos > S/MIME liudijimai).';
$messages['decrypt_failed'] = 'Iššifruoti nepavyko.';
$messages['unsupportedalgorithm'] = 'Laiške naudojamas nepalaikomas (arba išjungtas pasenęs) algoritmas.';
$messages['unsupportedcompressed'] = 'Suglaudintas S/MIME turinys nepalaikomas.';
$messages['malformed'] = 'S/MIME struktūra pažeista.';
$messages['revocationunavailable'] = 'Atšaukimo informacija nepasiekiama.';
