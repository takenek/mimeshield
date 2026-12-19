<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Latvian localization (lv_LV)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME sertifikāti';
$labels['mykeystitle'] = 'Jūsu S/MIME sertifikāti un privātās atslēgas';
$labels['contactcerts'] = 'S/MIME kontakti';
$labels['contactcertstitle'] = 'Jūsu sarakstes partneru publiskie S/MIME sertifikāti';
$labels['importtitle'] = 'Importēt sertifikātu';
$labels['importkey'] = 'Importēt sertifikātu ar privāto atslēgu';
$labels['importcert'] = 'Importēt publisko sertifikātu';
$labels['importkeyintro'] = 'Augšupielādējiet PKCS#12 failu (.p12/.pfx) vai PEM failu, kas satur Jūsu sertifikātu un privāto atslēgu.';
$labels['importcertintro'] = 'Augšupielādējiet sarakstes partnera publisko sertifikātu (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikāta fails';
$labels['certfile'] = 'Sertifikāta fails';
$labels['p12password'] = 'Faila parole';
$labels['passwordnotstored'] = 'Parole tiek izmantota tikai tam, lai tagad atvērtu šo failu. Tā nekad netiek saglabāta.';
$labels['maxsize'] = 'Maksimālais faila izmērs: $size';
$labels['import'] = 'Importēt';
$labels['keyprops'] = 'Sertifikāta informācija';
$labels['certprops'] = 'Sertifikāta informācija';
$labels['keystorednotice'] = 'Jūsu privātā atslēga tiek glabāta serverī šifrētā veidā un tiek izmantota tikai serverī vēstuļu parakstīšanai un atšifrēšanai. Tā nekad netiek nosūtīta uz Jūsu pārlūkprogrammu, un to nevar eksportēt.';
$labels['exportpublic'] = 'Lejupielādēt publisko sertifikātu';
$labels['deletekey'] = 'Dzēst sertifikātu un privāto atslēgu';
$labels['deletecert'] = 'Dzēst sertifikātu';
$labels['signidentities'] = 'Izmantot vēstuļu parakstīšanai no šīm identitātēm';
$labels['signidentitieshint'] = 'Var izvēlēties tikai tās identitātes, kuru e-pasta adrese ir iekļauta šajā sertifikātā.';
$labels['savebindings'] = 'Saglabāt';
$labels['unsavedchanges'] = 'Izmaiņas vēl nav saglabātas.';
$labels['unsavedhint'] = 'Ja konfigurācija ir pareiza, noklikšķiniet uz pogas "Saglabāt".';
$labels['bind_notusable'] = '(sertifikāta derīguma termiņš beidzies, tas vēl nav derīgs vai nav izmantojams parakstīšanai)';
$labels['bind_wrongaddress'] = '(adrese nav sertifikātā)';
$labels['preferredcert'] = 'Šifrēšanai izmantotais sertifikāts';
$labels['makepreferred'] = 'Izmantot šo sertifikātu';
$labels['certsforaddress'] = 'Šai adresei saglabāto sertifikātu skaits: $n';
$labels['nokeys'] = 'Vēl nav importēts neviens sertifikāts';
$labels['nocerts'] = 'Vēl nav saglabāts neviens kontaktu sertifikāts';
$labels['error'] = 'Kļūda';
$labels['replacetitle'] = 'Sertifikāta maiņa';
$labels['replacebutton'] = 'Saglabāt jauno sertifikātu';
$labels['oldfingerprint'] = 'Saglabātais sertifikāts (SHA-256)';
$labels['newfingerprint'] = 'Jaunais sertifikāts (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Pēc noklusējuma parakstīt visas vēstules ar S/MIME';
$labels['prefencryptdefault'] = 'Pēc noklusējuma šifrēt visas vēstules ar S/MIME';

// certificate fields
$labels['subject'] = 'Subjekts';
$labels['issuer'] = 'Izdevējs';
$labels['emailaddress'] = 'E-pasta adrese';
$labels['serial'] = 'Sērijas numurs';
$labels['fingerprint'] = 'SHA-256 nospiedums';
$labels['validfrom'] = 'Derīgs no';
$labels['validuntil'] = 'Derīgs līdz';
$labels['keyusage'] = 'Atslēgas lietojums';
$labels['extkeyusage'] = 'Paplašinātais atslēgas lietojums';
$labels['keyalgorithm'] = 'Atslēgas algoritms';
$labels['signaturealg'] = 'Paraksta algoritms';
$labels['chainstatus'] = 'Ķēdes statuss';
$labels['chain'] = 'Sertifikātu ķēde';
$labels['usage'] = 'Izmantojams';
$labels['usage_sign'] = 'parakstīšanai';
$labels['usage_encrypt'] = 'šifrēšanai';
$labels['trust'] = 'Uzticamība';
$labels['source'] = 'Avots';
$labels['added'] = 'Pievienots';
$labels['digest'] = 'Jaucējalgoritms';
$labels['signingtime'] = 'Parakstīšanas laiks (norādījis parakstītājs)';
$labels['notrestricted'] = 'nav ierobežots';
$labels['legacyemailshort'] = 'tikai novecojušajā subjekta laukā emailAddress';
$labels['certdetails'] = 'Sertifikāta informācija';
$labels['savesendercert'] = 'Saglabāt sūtītāja sertifikātu S/MIME kontaktos';

$labels['badge_valid'] = 'derīgs';
$labels['badge_expired'] = 'termiņš beidzies';
$labels['badge_notyet'] = 'vēl nav derīgs';
$labels['badge_signing'] = 'parakstīšana';
$labels['badge_preferred'] = 'vēlamais';
$labels['trust_verified'] = 'ķēde pārbaudīta';
$labels['trust_untrusted'] = 'neuzticams izdevējs';
$labels['trust_observed'] = 'novērots (nav pārbaudīts)';
$labels['source_import'] = 'Jūsu importēts';
$labels['source_message'] = 'saglabāts no parakstītas vēstules';

$labels['chainstatus_trusted'] = 'Uzticams (ķēde līdz konfigurētam uzticamības enkuram)';
$labels['chainstatus_untrusted_root'] = 'Neuzticams saknes sertifikāts';
$labels['chainstatus_incomplete'] = 'Nepilnīga ķēde (izdevējs nav zināms)';
$labels['chainstatus_expired'] = 'Kādam ķēdes sertifikātam beidzies derīguma termiņš';
$labels['chainstatus_not_yet_valid'] = 'Kāds ķēdes sertifikāts vēl nav derīgs';
$labels['chainstatus_bad_purpose'] = 'Ķēde nav derīga S/MIME lietošanai';
$labels['chainstatus_no_trust_store'] = 'Nav konfigurēta uzticamo CA krātuve';
$labels['chainwarn_untrusted_root'] = 'Sertifikātu izdevusi sertifikācijas iestāde (CA), kurai šis serveris neuzticas.';
$labels['chainwarn_incomplete'] = 'Šī sertifikāta izdevējs nav zināms, ķēdi nevar izveidot.';
$labels['chainwarn_expired'] = 'Kādam ķēdes sertifikātam beidzies derīguma termiņš.';
$labels['chainwarn_not_yet_valid'] = 'Kāds ķēdes sertifikāts vēl nav derīgs.';
$labels['chainwarn_bad_purpose'] = 'Sertifikātu ķēde nav derīga e-pasta aizsardzībai.';
$labels['chainwarn_no_trust_store'] = 'Šajā serverī nav konfigurēta uzticamo CA krātuve; sertifikātus nevar pārbaudīt.';

// compose
$labels['smimeoptions'] = 'S/MIME iestatījumi';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Parakstīt ar S/MIME';
$labels['encrypt'] = 'Šifrēt ar S/MIME';
$labels['status'] = 'S/MIME statuss';
$labels['nocertificate'] = 'šai identitātei nav sertifikāta';
$labels['id_nocert'] = 'šai identitātei nav sertifikāta';
$labels['id_mismatch'] = 'sertifikāts nesatur šo adresi';
$labels['id_expired'] = 'sertifikāta derīguma termiņš beidzās $date';
$labels['id_notyet'] = 'sertifikāts nav derīgs pirms $date';
$labels['id_usage'] = 'sertifikāts nav izmantojams parakstīšanai';
$labels['expiresat'] = 'derīgs līdz $date';
$labels['certvalid'] = 'sertifikāts derīgs';
$labels['signingcert'] = 'Sertifikāts:';
$labels['recipientsstatus'] = 'Saņēmēju sertifikāti:';
$labels['recipient_ok'] = 'sertifikāts pieejams';
$labels['recipient_untrusted'] = 'sertifikāts pieejams, izdevējs nav uzticams';
$labels['recipient_missing'] = 'nav sertifikāta';
$labels['recipient_expired'] = 'sertifikāta derīguma termiņš beidzies';
$labels['recipient_invalid'] = 'sertifikāts nav izmantojams';
$labels['recipient_checking'] = 'pārbauda...';
$labels['recipient_revocationunknown'] = 'sertifikāts pieejams, atsaukšanas statusu nevarēja pārbaudīt';
$labels['missingtitle'] = 'Trūkst saņēmēju sertifikātu';
$labels['missingintro'] = 'Vēstuli nevar šifrēt šiem saņēmējiem:';
$labels['sendwithoutencrypt'] = 'Vēstule NAV nosūtīta. Jūs varat atcelt sūtīšanu un importēt trūkstošos sertifikātus vai arī apzināti nosūtīt vēstuli bez šifrēšanas.';
$labels['encryptlocked'] = 'Šifrēšanu pieprasa administrators: vēstuli var nosūtīt tikai šifrētu.';
$labels['decryptedwarning'] = 'Citētais vai pārsūtītais saturs ir no ŠIFRĒTAS vēstules: nosūtot bez šifrēšanas, tas tiks atklāts nešifrētā veidā.';
$labels['sendunencrypted'] = 'Sūtīt bez šifrēšanas';
$labels['cancel'] = 'Atcelt';
$labels['bccwarning'] = 'Pārējie saņēmēji pēc šifrētās vēstules varēs identificēt Bcc saņēmējus.';
$labels['forceencryptwarning'] = 'Sākotnējā vēstule bija šifrēta. Nosūtot bez šifrēšanas, citētais saturs tiks atklāts.';
$labels['signdisabledidentity'] = 'Izvēlētajai identitātei nav izmantojama S/MIME sertifikāta - parakstīšana tika izslēgta.';
$labels['enigmaconflict'] = 'PGP (Enigma) un S/MIME nevar izmantot vienai un tai pašai vēstulei.';
$labels['confirmdeletekey'] = 'Dzēst šo sertifikātu UN tā privāto atslēgu? Ar šo sertifikātu šifrētās vēstules (arī vecās) vairs nevarēs atšifrēt. Šo darbību nevar atsaukt.';
$labels['confirmdeletecert'] = 'Dzēst šo kontakta sertifikātu?';
$labels['confirmreplace'] = 'Jums jau ir cits sertifikāts šai adresei. Saglabāt jauno sertifikātu un turpmāk izmantot to?';
$labels['fingerprintold'] = 'Saglabātais sertifikāts (SHA-256):';
$labels['fingerprintnew'] = 'Jaunais sertifikāts (SHA-256):';
$labels['confirmuntrusted'] = 'Šo sertifikātu NAV izdevusi uzticama sertifikācijas iestāde. Pirms saglabāšanas salīdziniet tā nospiedumu ar to, ko Jums paziņo sūtītājs (piemēram, pa tālruni): vēstules uz šo adresi tiks šifrētas ar šo sertifikātu.';
$labels['saving'] = 'Saglabā...';
$labels['loading'] = 'Notiek ielāde...';
$labels['importkey'] = 'Importēt sertifikātu ar privāto atslēgu';
$labels['importcert'] = 'Importēt publisko sertifikātu';

// message view status
$labels['severity_ok'] = 'Kārtībā';
$labels['severity_warning'] = 'Brīdinājums';
$labels['severity_error'] = 'Kļūda';
$labels['badge_ok'] = 'S/MIME: paraksts pārbaudīts (sīkāka informācija zemāk)';
$labels['badge_ok_enc'] = 'S/MIME: atšifrēta, paraksts pārbaudīts (sīkāka informācija zemāk)';
$labels['badge_warning'] = 'S/MIME: pārbaudiet informāciju zemāk';
$labels['badge_error'] = 'S/MIME: problēma - skatiet informāciju zemāk';
$labels['badge_partial'] = 'S/MIME: aizsargāta ir tikai daļa no šīs vēstules';
$labels['badge_none'] = 'Nav parakstīta ar S/MIME';
$labels['status_sig_ok'] = 'S/MIME paraksts derīgs. Sertifikāts uzticams. Sūtītāja adrese atbilst.';
$labels['badge_norevocation'] = 'S/MIME: paraksts pārbaudīts; atsaukšana nav pārbaudīta';
$labels['status_sig_norevocation'] = 'S/MIME paraksts derīgs. Sertifikāts uzticams. Sūtītāja adrese atbilst. Sertifikāta atsaukšana netika pārbaudīta.';
$labels['status_sig_norevocation_enc'] = 'Šifrēta vēstule. S/MIME paraksts derīgs, sertifikāts uzticams, sūtītāja adrese atbilst. Sertifikāta atsaukšana netika pārbaudīta.';
$labels['status_sig_ok_enc'] = 'Šifrēta vēstule. S/MIME paraksts derīgs, sertifikāts uzticams, sūtītāja adrese atbilst.';
$labels['status_sig_untrusted'] = 'Paraksts ir kriptogrāfiski derīgs, bet sertifikātu ķēdi nevar apstiprināt kā uzticamu.';
$labels['status_sig_untrusted_enc'] = 'Šifrēta vēstule. Paraksts ir kriptogrāfiski derīgs, bet sertifikātu ķēdi nevar apstiprināt kā uzticamu.';
$labels['status_sig_expired'] = 'Paraksts derīgs, bet sertifikāta derīguma termiņš ir beidzies.';
$labels['status_sig_expired_enc'] = 'Šifrēta vēstule. Paraksts derīgs, bet sertifikāta derīguma termiņš ir beidzies.';
$labels['status_sig_notyet'] = 'Paraksts derīgs, bet sertifikāts vēl nav derīgs.';
$labels['status_sig_notyet_enc'] = 'Šifrēta vēstule. Paraksts derīgs, bet sertifikāts vēl nav derīgs.';
$labels['status_sig_warning'] = 'Paraksts ir kriptogrāfiski derīgs, ar brīdinājumiem.';
$labels['status_sig_warning_enc'] = 'Šifrēta vēstule. Paraksts ir kriptogrāfiski derīgs, ar brīdinājumiem.';
$labels['status_sig_invalid'] = 'S/MIME paraksts nav derīgs, vai arī vēstule ir mainīta.';
$labels['status_sig_invalid_enc'] = 'Šifrēta vēstule. S/MIME paraksts nav derīgs, vai arī vēstule ir mainīta.';
$labels['status_sig_mismatch'] = 'Parakstīšanas sertifikāts neatbilst sūtītāja adresei.';
$labels['status_sig_mismatch_enc'] = 'Šifrēta vēstule. Parakstīšanas sertifikāts neatbilst sūtītāja adresei.';
$labels['status_sig_revoked'] = 'Parakstīšanas sertifikāts ir atsaukts.';
$labels['status_sig_revoked_enc'] = 'Šifrēta vēstule. Parakstīšanas sertifikāts ir atsaukts.';
$labels['status_sig_badcert'] = 'Parakstīšanas sertifikāts nav derīgs e-pasta parakstiem.';
$labels['status_sig_badcert_enc'] = 'Šifrēta vēstule. Parakstīšanas sertifikāts nav derīgs e-pasta parakstiem.';
$labels['status_encrypted'] = 'Šī vēstule bija šifrēta ar S/MIME un ir atšifrēta.';
$labels['status_decrypt_failed'] = 'Šī vēstule ir šifrēta ar S/MIME, un to nevarēja atšifrēt.';
$labels['status_encrypted_nested'] = 'Šajā vēstulē ir šifrēta daļa, kas netika atšifrēta.';

$labels['sig_cryptovalid'] = 'Paraksts ir kriptogrāfiski derīgs (saturs nav mainīts).';
$labels['sig_modified'] = 'Paraksts neatbilst saturam: vēstule tika mainīta pēc parakstīšanas.';
$labels['sig_unsupported'] = 'Parakstā izmantots neatbalstīts algoritms.';
$labels['sig_nosigner'] = 'Parakstītāja sertifikāts nav iekļauts vēstulē.';
$labels['sig_malformed'] = 'S/MIME struktūra ir bojāta.';
$labels['sig_notverifiable'] = 'Parakstīto daļu nevarēja pārbaudīt (tā ir ievietota cita satura iekšienē).';
$labels['sig_toomany'] = 'Šajā vēstulē ir pārāk daudz parakstu; šis paraksts netika pārbaudīts.';
$labels['sig_multiplesigners'] = 'Vēstulē ir vairāki paraksti ($count); šeit tiek vērtēts tikai pirmais.';
$labels['enc_weakcipher'] = 'Saturs tika šifrēts ar novecojušo algoritmu $cipher.';
$labels['sig_forbiddendigest'] = 'Parakstā izmantots nedrošais jaucējalgoritms $digest, un paraksts netiek pieņemts.';
$labels['sig_weakdigest'] = 'Parakstā izmantots novecojis jaucējalgoritms $digest.';
$labels['sig_digestunverified'] = 'Paraksta algoritmu nevarēja pārbaudīt atbilstoši konfigurētajai politikai.';
$labels['sig_partial'] = 'Parakstīta ir tikai daļa no šīs vēstules; pārējās daļas nav aizsargātas.';
$labels['sig_canonicalized'] = 'Vēstules rindu beigas tika pārveidotas pārraides laikā (pieņemts saskaņā ar S/MIME kanonisko formu).';
$labels['chain_trusted'] = 'Sertifikātu izdevusi uzticama CA ($issuer).';
$labels['chain_untrusted'] = 'Šis serveris neuzticas izdevējam ($issuer).';
$labels['chain_incomplete'] = 'Sertifikātu ķēdi nevar izveidot (izdevējs $issuer nav zināms).';
$labels['chain_expiredpath'] = 'Kādam ķēdes sertifikātam beidzies derīguma termiņš.';
$labels['chain_notyetpath'] = 'Kāds ķēdes sertifikāts vēl nav derīgs.';
$labels['chain_badpurpose'] = 'Sertifikātu ķēde nav derīga e-pasta aizsardzībai.';
$labels['chain_notruststore'] = 'Nav konfigurēta uzticamo CA krātuve - ķēde netika pārbaudīta.';
$labels['cert_expired'] = 'Sertifikāta derīguma termiņš beidzās $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikāta derīguma termiņš beidzās $date (parakstītāja norādītais parakstīšanas laiks: $signed, kad sertifikāts vēl bija derīgs).';
$labels['cert_notyetvalid'] = 'Sertifikāts nav derīgs pirms $date.';
$labels['cert_badpurpose'] = 'Sertifikāts neatļauj e-pasta parakstus (atslēgas lietojums / paplašinātais atslēgas lietojums).';
$labels['cert_smallkey'] = 'Sertifikātā izmantota vāja RSA atslēga (garums bitos: $bits).';
$labels['identity_match'] = 'Sūtītāja adrese atbilst sertifikātam ($email).';
$labels['identity_senderonly'] = 'Adrese galvenē From neatbilst sertifikātam ($email); atbilst tikai galvene Sender.';
$labels['identity_mismatch'] = 'Sertifikāts ($email) NEATBILST sūtītāja adresei ($from).';
$labels['identity_noemail'] = 'Sertifikātā nav e-pasta adreses: sūtītāju nevar apstiprināt.';
$labels['identity_nofrom'] = 'Sūtītāja adresi nevarēja noteikt.';
$labels['identity_legacyemail'] = 'E-pasta adrese ir ņemta no subjekta novecojušā lauka emailAddress.';
$labels['revocation_good'] = 'Atsaukšanas statuss: nav atsaukts (CRL pārbaudīts).';
$labels['revocation_revoked'] = 'Atsaukšanas statuss: ATSAUKTS (datums: $date, iemesls: $reason).';
$labels['revocation_unknown'] = 'Atsaukšanas statuss: nezināms (nevarēja pārbaudīt).';
$labels['revocation_notchecked'] = 'Atsaukšanas statuss: nav pārbaudīts.';
$labels['enc_decrypted'] = 'Vēstule atšifrēta ($cipher).';
$labels['enc_notsigned'] = 'Vēstule nav parakstīta: sūtītāju nevar pārbaudīt.';
$labels['enc_unauthenticated'] = 'Šifrēšana neaizsargā integritāti, un nav derīga paraksta: saturs var būt mainīts.';
$labels['enc_notdecrypted'] = 'Šifrētās daļas pārsūtītā vai jauktā saturā netiek automātiski atšifrētas.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nav pilnībā instalēts (trūkst datubāzes shēmas). Lūdzu, sazinieties ar administratoru.';
$messages['protectionunavailable'] = 'Šai vēstulei ir nepieciešama S/MIME aizsardzība, bet MIME Shield nav pieejams (trūkst datubāzes shēmas, vai arī tā ir novecojusi). Vēstule netika nosūtīta. Lūdzu, sazinieties ar administratoru.';
$messages['ratelimited'] = 'Pārāk daudz mēģinājumu. Lūdzu, uzgaidiet dažas minūtes un mēģiniet vēlreiz.';
$messages['keystoreunavailable'] = 'S/MIME atslēgu krātuve šajā serverī nav konfigurēta (trūkst galvenās atslēgas). Lūdzu, sazinieties ar administratoru.';
$messages['keystorecorrupt'] = 'Kādu no saglabātajām privātajām atslēgām nevarēja atbloķēt (integritātes pārbaude neizdevās). Lūdzu, sazinieties ar administratoru.';
$messages['internalerror'] = 'S/MIME darbība neizdevās. Vēstule netika nosūtīta.';
$messages['tempdirunavailable'] = 'S/MIME nav pieejams: servera pagaidu direktoriju nevar izmantot. Vēstule netika ne nosūtīta, ne apstrādāta. Lūdziet administratoram novērst problēmu ar pagaidu direktoriju.';
$messages['dberror'] = 'Datubāzes kļūda.';
$messages['notfound'] = 'Ieraksts nav atrasts.';
$messages['notloggedin'] = 'Sesija ir beigusies.';
$messages['invalidrequest'] = 'Nederīgs pieprasījums.';
$messages['keyimported'] = 'Sertifikāts un privātā atslēga importēti.';
$messages['keyimportedbound'] = 'Sertifikāts un privātā atslēga importēti. Sertifikāts tika automātiski piešķirts atbilstošajai identitātei.';
$messages['keyimportedboundmulti'] = 'Sertifikāts un privātā atslēga importēti. Sertifikāts tika automātiski piešķirts atbilstošajām identitātēm.';
$messages['keydeleted'] = 'Sertifikāts un privātā atslēga dzēsti.';
$messages['keyexists'] = 'Šis sertifikāts jau ir importēts.';
$messages['certimported'] = 'Sertifikāts importēts.';
$messages['certimporteduntrusted'] = 'Sertifikāts tika saglabāts, bet šis serveris neuzticas tā izdevējam.';
$messages['certupdated'] = 'Sertifikātu ķēde tika atjaunināta.';
$messages['certdeleted'] = 'Sertifikāts dzēsts.';
$messages['certexists'] = 'Šis sertifikāts jau ir saglabāts.';
$messages['certsaved'] = 'Sūtītāja sertifikāts saglabāts.';
$messages['bindingssaved'] = 'Sertifikāta piešķiršana identitātēm saglabāta.';
$messages['preferredsaved'] = 'Saglabāts.';
$messages['fingerprintchanged'] = 'BRĪDINĀJUMS: Jums jau ir cits sertifikāts šai adresei. Sertifikāta nospiedums ir mainījies. Pirms saglabāšanas pārliecinieties, ka jaunais sertifikāts patiešām pieder Jūsu sarakstes partnerim.';
$messages['badpassword'] = 'Nepareiza sertifikāta faila parole.';
$messages['p12legacy'] = 'Šis PKCS#12 fails izmanto novecojušu šifrēšanas algoritmu (RC2, tipisks Windows eksportam "TripleDES-SHA1"), kas netiek atbalstīts. Eksportējiet sertifikātu vēlreiz ar šifrēšanu "AES256-SHA256" (Windows sertifikātu eksporta vednī) vai pārveidojiet to: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fails nav derīgs PKCS#12 fails.';
$messages['p12nokey'] = 'Failā nav privātās atslēgas.';
$messages['importnocert'] = 'Failā nav sertifikāta privātajai atslēgai.';
$messages['keymismatch'] = 'Sertifikāts neatbilst privātajai atslēgai.';
$messages['keyinvalid'] = 'Privāto atslēgu nevarēja nolasīt.';
$messages['keytooweak'] = 'Privātā atslēga ir pārāk vāja (garums bitos: $bits).';
$messages['keyunsupported'] = 'Neatbalstīts atslēgas tips.';
$messages['certinvalid'] = 'Sertifikātu nevarēja nolasīt.';
$messages['certnoemail'] = 'Sertifikātā nav e-pasta adreses.';
$messages['certnoentity'] = 'Failā ir tikai CA sertifikāti. CA sertifikātu importēšana ir paredzēta tikai administratoram.';
$messages['certnotsmime'] = 'Sertifikāts nav izmantojams S/MIME.';
$messages['publiccontainskey'] = 'Failā ir privātā atslēga. Lai importētu savu sertifikātu, izmantojiet sadaļu "S/MIME sertifikāti".';
$messages['importempty'] = 'Neviens fails netika augšupielādēts.';
$messages['importtoolarge'] = 'Fails ir pārāk liels.';
$messages['importtoomany'] = 'Failā ir pārāk daudz sertifikātu.';
$messages['importbadtype'] = 'Neatbalstīts faila tips.';
$messages['toomanykeys'] = 'Sasniegts maksimālais sertifikātu skaits ($max).';
$messages['toomanycerts'] = 'Sasniegts maksimālais kontaktu sertifikātu skaits ($max).';
$messages['warn_cannotsign'] = 'Šo sertifikātu nevar izmantot parakstīšanai.';
$messages['warn_cannotencrypt'] = 'Šo sertifikātu nevar izmantot šifrēšanai.';
$messages['warn_expired'] = 'Šī sertifikāta derīguma termiņš ir beidzies. Tas tiek glabāts vecāku vēstuļu atšifrēšanai, bet to nevar izmantot parakstīšanai.';
$messages['warn_notyetvalid'] = 'Šis sertifikāts vēl nav derīgs.';
$messages['warn_noemail'] = 'Šajā sertifikātā nav e-pasta adreses, un to nevar piešķirt identitātei.';
$messages['savecertrefused'] = 'Sertifikātu var saglabāt tikai no vēstules ar derīgu parakstu, kas atbilst sūtītājam.';
// sending
$messages['signnocert'] = 'Identitātei $email nav piešķirts neviens S/MIME sertifikāts. Vēstule netika nosūtīta.';
$messages['signaddressmismatch'] = 'S/MIME sertifikāts neattiecas uz adresi $email. Vēstule netika nosūtīta.';
$messages['signcertexpired'] = 'Jūsu S/MIME sertifikāta derīguma termiņš beidzās $date. Vēstule netika nosūtīta.';
$messages['signcertnotyet'] = 'Jūsu S/MIME sertifikāts nav derīgs pirms $date. Vēstule netika nosūtīta.';
$messages['signcertusage'] = 'Jūsu sertifikātu nevar izmantot parakstīšanai. Vēstule netika nosūtīta.';
$messages['signnoidentity'] = 'S/MIME pieprasa sūtīt no kādas no Jūsu identitātēm. Vēstule netika nosūtīta.';
$messages['fromidentitymismatch'] = 'Sūtītāja (From) adrese neatbilst izvēlētajai identitātei. Vēstule netika nosūtīta.';
$messages['signfailed'] = 'Parakstīšana neizdevās. Vēstule netika nosūtīta.';
$messages['encryptfailed'] = 'Šifrēšana neizdevās. Vēstule netika nosūtīta.';
$messages['encryptmissingcerts'] = 'Nav derīga sertifikāta: $emails. Vēstule NETIKA nosūtīta.';
$messages['encryptnoself'] = 'Šifrētai vēstulei, kas adresēta tikai Bcc saņēmējiem, ir nepieciešams Jūsu personīgais šifrēšanas sertifikāts. Vēstule netika nosūtīta.';
$messages['norecipients'] = 'Nav saņēmēju.';
$messages['toomanyrecipients'] = 'Pārāk daudz saņēmēju S/MIME šifrēšanai (maksimums: $max).';
$messages['messagetoolarge'] = 'Vēstule ir pārāk liela S/MIME apstrādei.';
$messages['draftnoselfcert'] = 'Melnrakstu nevarēja saglabāt šifrētu: Jums nav personīgā šifrēšanas sertifikāta šai identitātei. Izslēdziet opciju "Šifrēt ar S/MIME" vai importējiet savu sertifikātu.';
$messages['signingdisabled'] = 'Administrators ir atspējojis S/MIME parakstīšanu.';
$messages['encryptiondisabled'] = 'Administrators ir atspējojis S/MIME šifrēšanu.';
$messages['decryptedplaintext'] = 'Šajā vēstulē ir šifrētas vēstules saturs, tāpēc tā jānosūta (un jāsaglabā) šifrēta.';
$labels['decryptedreplywarning'] = 'Šajā vēstulē ir atšifrēts saturs. Šifrēšana viena pati neapliecina tā sākotnējā sūtītāja autentiskumu. Pārbaudiet sākotnējo parakstu un visus saņēmējus, pirms kopīgojat citēto vai pārsūtīto saturu, pat šifrētā atbildē.';
$messages['conflictotherplugin'] = 'Vēstuli jau apstrādāja cits šifrēšanas spraudnis. Vēstule netika nosūtīta.';
$messages['bccsendfailed'] = 'Atsevišķi šifrētas Bcc kopijas piegāde neizdevās. Vēstule netika nosūtīta pārējiem saņēmējiem, taču Bcc kopijas, kas piegādātas pirms kļūmes, jau var būt saņemtas - pirms atkārtotas sūtīšanas pārbaudiet to.';
$messages['bccmainsendfailed'] = 'Atsevišķi šifrētās Bcc kopijas tika piegādātas, bet sūtīšana pārējiem saņēmējiem neizdevās. Nesūtiet vēstuli Bcc saņēmējiem vēlreiz - viņi to jau ir saņēmuši.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Neviena no Jūsu privātajām atslēgām nevar atšifrēt šo vēstuli.';
$messages['decrypt_nokeys'] = 'Jums šajā serverī nav S/MIME privātās atslēgas. Importējiet savu sertifikātu (Iestatījumi > S/MIME sertifikāti).';
$messages['decrypt_failed'] = 'Atšifrēšana neizdevās.';
$messages['unsupportedalgorithm'] = 'Vēstulē izmantots neatbalstīts (vai atspējots novecojis) algoritms.';
$messages['unsupportedcompressed'] = 'Saspiests S/MIME saturs netiek atbalstīts.';
$messages['malformed'] = 'S/MIME struktūra ir bojāta.';
$messages['revocationunavailable'] = 'Atsaukšanas informācija nav pieejama.';
