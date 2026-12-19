<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Swedish localization (sv_SE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-certifikat';
$labels['mykeystitle'] = 'Dina S/MIME-certifikat och privata nycklar';
$labels['contactcerts'] = 'S/MIME-kontakter';
$labels['contactcertstitle'] = 'Offentliga S/MIME-certifikat för dina korrespondenter';
$labels['importtitle'] = 'Importera ett certifikat';
$labels['importkey'] = 'Importera certifikat med privat nyckel';
$labels['importcert'] = 'Importera offentligt certifikat';
$labels['importkeyintro'] = 'Ladda upp en PKCS#12-fil (.p12/.pfx) eller en PEM-fil som innehåller ditt certifikat och din privata nyckel.';
$labels['importcertintro'] = 'Ladda upp en korrespondents offentliga certifikat (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Certifikatfil';
$labels['certfile'] = 'Certifikatfil';
$labels['p12password'] = 'Filens lösenord';
$labels['passwordnotstored'] = 'Lösenordet används endast för att öppna filen nu. Det sparas aldrig.';
$labels['maxsize'] = 'Största tillåtna filstorlek: $size';
$labels['import'] = 'Importera';
$labels['keyprops'] = 'Certifikatinformation';
$labels['certprops'] = 'Certifikatinformation';
$labels['keystorednotice'] = 'Din privata nyckel lagras krypterad på servern och används endast på servern för att signera och dekryptera meddelanden. Den skickas aldrig till din webbläsare och kan inte exporteras.';
$labels['exportpublic'] = 'Hämta offentligt certifikat';
$labels['deletekey'] = 'Ta bort certifikat och privat nyckel';
$labels['deletecert'] = 'Ta bort certifikat';
$labels['signidentities'] = 'Använd för att signera meddelanden från';
$labels['signidentitieshint'] = 'Endast identiteter vars mailadress finns i det här certifikatet kan väljas.';
$labels['savebindings'] = 'Spara';
$labels['unsavedchanges'] = 'Ändringarna har inte sparats ännu.';
$labels['unsavedhint'] = 'Om konfigurationen är korrekt klickar du på Spara.';
$labels['bind_notusable'] = '(certifikatet har gått ut, är ännu inte giltigt eller kan inte användas för signering)';
$labels['bind_wrongaddress'] = '(adressen finns inte i certifikatet)';
$labels['preferredcert'] = 'Certifikat som används för kryptering';
$labels['makepreferred'] = 'Använd det här certifikatet';
$labels['certsforaddress'] = '$n certifikat har sparats för den här adressen';
$labels['nokeys'] = 'Inga certifikat har importerats ännu';
$labels['nocerts'] = 'Inga kontaktcertifikat har sparats ännu';
$labels['error'] = 'Fel';
$labels['replacetitle'] = 'Certifikatbyte';
$labels['replacebutton'] = 'Spara nytt certifikat';
$labels['oldfingerprint'] = 'Sparat certifikat (SHA-256)';
$labels['newfingerprint'] = 'Nytt certifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signera alla meddelanden med S/MIME som standard';
$labels['prefencryptdefault'] = 'Kryptera alla meddelanden med S/MIME som standard';

// certificate fields
$labels['subject'] = 'Ämne (Subject)';
$labels['issuer'] = 'Utfärdare';
$labels['emailaddress'] = 'Mailadress';
$labels['serial'] = 'Serienummer';
$labels['fingerprint'] = 'SHA-256-fingeravtryck';
$labels['validfrom'] = 'Giltigt från';
$labels['validuntil'] = 'Giltigt till';
$labels['keyusage'] = 'Nyckelanvändning';
$labels['extkeyusage'] = 'Utökad nyckelanvändning';
$labels['keyalgorithm'] = 'Nyckelalgoritm';
$labels['signaturealg'] = 'Signaturalgoritm';
$labels['chainstatus'] = 'Kedjans status';
$labels['chain'] = 'Certifikatkedja';
$labels['usage'] = 'Kan användas för';
$labels['usage_sign'] = 'signering';
$labels['usage_encrypt'] = 'kryptering';
$labels['trust'] = 'Förtroende';
$labels['source'] = 'Källa';
$labels['added'] = 'Tillagt';
$labels['digest'] = 'Hashalgoritm';
$labels['signingtime'] = 'Signeringstid (enligt undertecknaren)';
$labels['notrestricted'] = 'inte begränsad';
$labels['legacyemailshort'] = 'äldre format: endast emailAddress i Subject';
$labels['certdetails'] = 'Certifikatinformation';
$labels['savesendercert'] = 'Spara avsändarens certifikat i S/MIME-kontakter';

$labels['badge_valid'] = 'giltigt';
$labels['badge_expired'] = 'utgånget';
$labels['badge_notyet'] = 'ännu inte giltigt';
$labels['badge_signing'] = 'signering';
$labels['badge_preferred'] = 'föredraget';
$labels['trust_verified'] = 'kedjan verifierad';
$labels['trust_untrusted'] = 'ej betrodd utfärdare';
$labels['trust_observed'] = 'observerat (ej verifierat)';
$labels['source_import'] = 'importerat av dig';
$labels['source_message'] = 'sparat från ett signerat meddelande';

$labels['chainstatus_trusted'] = 'Betrodd (kedja till ett konfigurerat förtroendeankare)';
$labels['chainstatus_untrusted_root'] = 'Ej betrott rotcertifikat';
$labels['chainstatus_incomplete'] = 'Ofullständig kedja (okänd utfärdare)';
$labels['chainstatus_expired'] = 'Ett certifikat i kedjan har gått ut';
$labels['chainstatus_not_yet_valid'] = 'Ett certifikat i kedjan är ännu inte giltigt';
$labels['chainstatus_bad_purpose'] = 'Kedjan är inte giltig för S/MIME';
$labels['chainstatus_no_trust_store'] = 'Inget förtroendearkiv konfigurerat';
$labels['chainwarn_untrusted_root'] = 'Certifikatet har utfärdats av en certifikatutfärdare (CA) som den här servern inte litar på.';
$labels['chainwarn_incomplete'] = 'Utfärdaren av det här certifikatet är okänd, kedjan kan inte byggas.';
$labels['chainwarn_expired'] = 'Ett certifikat i kedjan har gått ut.';
$labels['chainwarn_not_yet_valid'] = 'Ett certifikat i kedjan är ännu inte giltigt.';
$labels['chainwarn_bad_purpose'] = 'Certifikatkedjan är inte giltig för skydd av e-post.';
$labels['chainwarn_no_trust_store'] = 'Inget förtroendearkiv för CA-certifikat är konfigurerat på den här servern; certifikat kan inte verifieras.';

// compose
$labels['smimeoptions'] = 'S/MIME-alternativ';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signera med S/MIME';
$labels['encrypt'] = 'Kryptera med S/MIME';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'inget certifikat för den här identiteten';
$labels['id_nocert'] = 'inget certifikat för den här identiteten';
$labels['id_mismatch'] = 'certifikatet innehåller inte den här adressen';
$labels['id_expired'] = 'certifikatet gick ut $date';
$labels['id_notyet'] = 'certifikatet är inte giltigt före $date';
$labels['id_usage'] = 'certifikatet kan inte användas för signering';
$labels['expiresat'] = 'giltigt till $date';
$labels['certvalid'] = 'certifikatet är giltigt';
$labels['signingcert'] = 'Certifikat:';
$labels['recipientsstatus'] = 'Mottagarnas certifikat:';
$labels['recipient_ok'] = 'certifikat finns';
$labels['recipient_untrusted'] = 'certifikat finns, utfärdaren är inte betrodd';
$labels['recipient_missing'] = 'inget certifikat';
$labels['recipient_expired'] = 'certifikatet har gått ut';
$labels['recipient_invalid'] = 'certifikatet kan inte användas';
$labels['recipient_checking'] = 'kontrollerar...';
$labels['recipient_revocationunknown'] = 'certifikat finns, återkallelsestatusen kunde inte kontrolleras';
$labels['missingtitle'] = 'Mottagarcertifikat saknas';
$labels['missingintro'] = 'Meddelandet kan inte krypteras för följande mottagare:';
$labels['sendwithoutencrypt'] = 'Meddelandet har INTE skickats. Du kan avbryta och importera de certifikat som saknas, eller uttryckligen välja att skicka det utan kryptering.';
$labels['encryptlocked'] = 'Kryptering krävs av administratören: meddelandet kan endast skickas krypterat.';
$labels['decryptedwarning'] = 'Det citerade eller vidarebefordrade innehållet kommer från ett KRYPTERAT meddelande: om du skickar utan kryptering avslöjas det i klartext.';
$labels['sendunencrypted'] = 'Skicka utan kryptering';
$labels['cancel'] = 'Avbryt';
$labels['bccwarning'] = 'Dolda mottagare (Bcc) kommer att kunna identifieras av de övriga mottagarna via det krypterade meddelandet.';
$labels['forceencryptwarning'] = 'Det ursprungliga meddelandet var krypterat. Om du skickar utan kryptering avslöjas det citerade innehållet.';
$labels['signdisabledidentity'] = 'Den valda identiteten har inget användbart S/MIME-certifikat – signering har stängts av.';
$labels['enigmaconflict'] = 'PGP (Enigma) och S/MIME kan inte användas för samma meddelande.';
$labels['confirmdeletekey'] = 'Vill du ta bort det här certifikatet OCH dess privata nyckel? Meddelanden som krypterats för det här certifikatet (även gamla meddelanden) kan inte längre dekrypteras. Detta kan inte ångras.';
$labels['confirmdeletecert'] = 'Vill du ta bort det här kontaktcertifikatet?';
$labels['confirmreplace'] = 'Du har redan ett annat certifikat för den här adressen. Vill du spara det nya certifikatet och använda det från och med nu?';
$labels['fingerprintold'] = 'Sparat certifikat (SHA-256):';
$labels['fingerprintnew'] = 'Nytt certifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Det här certifikatet är INTE utfärdat av en betrodd certifikatutfärdare. Stäm av fingeravtrycket med avsändaren (t.ex. per telefon) innan du sparar certifikatet: det kommer att användas för att kryptera meddelanden till den här adressen.';
$labels['saving'] = 'Sparar...';
$labels['loading'] = 'Läser in...';
$labels['importkey'] = 'Importera certifikat med privat nyckel';
$labels['importcert'] = 'Importera offentligt certifikat';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Varning';
$labels['severity_error'] = 'Fel';
$labels['badge_ok'] = 'S/MIME: signaturen verifierad (se detaljer nedan)';
$labels['badge_ok_enc'] = 'S/MIME: dekrypterat, signaturen verifierad (se detaljer nedan)';
$labels['badge_warning'] = 'S/MIME: kontrollera detaljerna nedan';
$labels['badge_error'] = 'S/MIME: problem – se detaljerna nedan';
$labels['badge_partial'] = 'S/MIME: endast en del av meddelandet är skyddad';
$labels['badge_none'] = 'Inte signerat med S/MIME';
$labels['status_sig_ok'] = 'S/MIME-signaturen är giltig. Certifikatet är betrott. Avsändaradressen stämmer.';
$labels['badge_norevocation'] = 'S/MIME: signaturen verifierad; återkallelse inte kontrollerad';
$labels['status_sig_norevocation'] = 'S/MIME-signaturen är giltig. Certifikatet är betrott. Avsändaradressen stämmer. Certifikatets återkallelsestatus kontrollerades inte.';
$labels['status_sig_norevocation_enc'] = 'Krypterat meddelande. S/MIME-signaturen är giltig, certifikatet är betrott, avsändaradressen stämmer. Certifikatets återkallelsestatus kontrollerades inte.';
$labels['status_sig_ok_enc'] = 'Krypterat meddelande. S/MIME-signaturen är giltig, certifikatet är betrott, avsändaradressen stämmer.';
$labels['status_sig_untrusted'] = 'Signaturen är kryptografiskt giltig, men det går inte att bekräfta att certifikatkedjan är betrodd.';
$labels['status_sig_untrusted_enc'] = 'Krypterat meddelande. Signaturen är kryptografiskt giltig, men det går inte att bekräfta att certifikatkedjan är betrodd.';
$labels['status_sig_expired'] = 'Signaturen är giltig, men certifikatet har gått ut.';
$labels['status_sig_expired_enc'] = 'Krypterat meddelande. Signaturen är giltig, men certifikatet har gått ut.';
$labels['status_sig_notyet'] = 'Signaturen är giltig, men certifikatet är ännu inte giltigt.';
$labels['status_sig_notyet_enc'] = 'Krypterat meddelande. Signaturen är giltig, men certifikatet är ännu inte giltigt.';
$labels['status_sig_warning'] = 'Signaturen är kryptografiskt giltig, men det finns varningar.';
$labels['status_sig_warning_enc'] = 'Krypterat meddelande. Signaturen är kryptografiskt giltig, men det finns varningar.';
$labels['status_sig_invalid'] = 'S/MIME-signaturen är ogiltig eller så har meddelandet ändrats.';
$labels['status_sig_invalid_enc'] = 'Krypterat meddelande. S/MIME-signaturen är ogiltig eller så har meddelandet ändrats.';
$labels['status_sig_mismatch'] = 'Signeringscertifikatet stämmer inte med avsändaradressen.';
$labels['status_sig_mismatch_enc'] = 'Krypterat meddelande. Signeringscertifikatet stämmer inte med avsändaradressen.';
$labels['status_sig_revoked'] = 'Signeringscertifikatet har återkallats.';
$labels['status_sig_revoked_enc'] = 'Krypterat meddelande. Signeringscertifikatet har återkallats.';
$labels['status_sig_badcert'] = 'Signeringscertifikatet är inte giltigt för digital signering av e-post.';
$labels['status_sig_badcert_enc'] = 'Krypterat meddelande. Signeringscertifikatet är inte giltigt för digital signering av e-post.';
$labels['status_encrypted'] = 'Det här meddelandet var krypterat med S/MIME och har dekrypterats.';
$labels['status_decrypt_failed'] = 'Det här meddelandet är krypterat med S/MIME och kunde inte dekrypteras.';
$labels['status_encrypted_nested'] = 'Det här meddelandet innehåller en krypterad del som inte dekrypterades.';

$labels['sig_cryptovalid'] = 'Signaturen är kryptografiskt giltig (innehållet är oförändrat).';
$labels['sig_modified'] = 'Signaturen stämmer inte med innehållet: meddelandet ändrades efter signeringen.';
$labels['sig_unsupported'] = 'Signaturen använder en algoritm som inte stöds.';
$labels['sig_nosigner'] = 'Undertecknarens certifikat finns inte med i meddelandet.';
$labels['sig_malformed'] = 'S/MIME-strukturen är skadad.';
$labels['sig_notverifiable'] = 'Den signerade delen kunde inte verifieras (den är inbäddad i annat innehåll).';
$labels['sig_toomany'] = 'Det här meddelandet innehåller för många signaturer; den här verifierades inte.';
$labels['sig_multiplesigners'] = 'Meddelandet har $count signaturer; endast den första utvärderas här.';
$labels['enc_weakcipher'] = 'Algoritmen $cipher som användes för att kryptera innehållet är föråldrad.';
$labels['sig_forbiddendigest'] = 'Signaturen använder den osäkra hashalgoritmen $digest och godtas inte.';
$labels['sig_weakdigest'] = 'Signaturen använder den äldre hashalgoritmen $digest.';
$labels['sig_digestunverified'] = 'Signaturalgoritmen kunde inte kontrolleras mot den konfigurerade policyn.';
$labels['sig_partial'] = 'Endast en del av det här meddelandet är signerad; övriga delar är inte skyddade.';
$labels['sig_canonicalized'] = 'Meddelandets radslut konverterades under överföringen (godtas enligt S/MIME:s kanoniska form).';
$labels['chain_trusted'] = 'Certifikatet har utfärdats av en betrodd certifikatutfärdare ($issuer).';
$labels['chain_untrusted'] = 'Utfärdaren ($issuer) är inte betrodd av den här servern.';
$labels['chain_incomplete'] = 'Certifikatkedjan kan inte byggas (utfärdaren $issuer är okänd).';
$labels['chain_expiredpath'] = 'Ett certifikat i kedjan har gått ut.';
$labels['chain_notyetpath'] = 'Ett certifikat i kedjan är ännu inte giltigt.';
$labels['chain_badpurpose'] = 'Certifikatkedjan är inte giltig för skydd av e-post.';
$labels['chain_notruststore'] = 'Inget förtroendearkiv för CA-certifikat är konfigurerat – kedjan kontrollerades inte.';
$labels['cert_expired'] = 'Certifikatet gick ut $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certifikatet gick ut $date (signeringstid enligt undertecknaren: $signed, då det var giltigt).';
$labels['cert_notyetvalid'] = 'Certifikatet är inte giltigt före $date.';
$labels['cert_badpurpose'] = 'Certifikatet tillåter inte digital signering av e-post (nyckelanvändning / utökad nyckelanvändning).';
$labels['cert_smallkey'] = 'Certifikatet använder en svag RSA-nyckel på $bits bitar.';
$labels['identity_match'] = 'Avsändaradressen stämmer med certifikatet ($email).';
$labels['identity_senderonly'] = 'Från-adressen (From) stämmer inte med certifikatet ($email); det gör endast huvudfältet Avsändare (Sender).';
$labels['identity_mismatch'] = 'Certifikatet ($email) stämmer INTE med avsändaradressen ($from).';
$labels['identity_noemail'] = 'Certifikatet innehåller ingen mailadress: avsändaren kan inte bekräftas.';
$labels['identity_nofrom'] = 'Avsändaradressen kunde inte fastställas.';
$labels['identity_legacyemail'] = 'Mailadressen har hämtats från det äldre fältet emailAddress i Subject.';
$labels['revocation_good'] = 'Återkallelsestatus: inte återkallat (CRL kontrollerad).';
$labels['revocation_revoked'] = 'Återkallelsestatus: ÅTERKALLAT $date ($reason).';
$labels['revocation_unknown'] = 'Återkallelsestatus: okänd (kunde inte kontrolleras).';
$labels['revocation_notchecked'] = 'Återkallelsestatus: inte kontrollerad.';
$labels['enc_decrypted'] = 'Dekrypterat ($cipher).';
$labels['enc_notsigned'] = 'Meddelandet är inte signerat: avsändaren kan inte verifieras.';
$labels['enc_unauthenticated'] = 'Krypteringen skyddar inte innehållets integritet och det finns ingen giltig signatur: innehållet kan ha ändrats.';
$labels['enc_notdecrypted'] = 'Krypterade delar i vidarebefordrat eller blandat innehåll dekrypteras inte automatiskt.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield är inte fullständigt installerat (databasschemat saknas). Kontakta administratören.';
$messages['protectionunavailable'] = 'S/MIME-skydd krävs för det här meddelandet, men MIME Shield är inte tillgängligt (databasschemat saknas eller är inaktuellt). Meddelandet skickades inte. Kontakta administratören.';
$messages['ratelimited'] = 'För många försök. Vänta några minuter och försök igen.';
$messages['keystoreunavailable'] = 'S/MIME-nyckellagret är inte konfigurerat på den här servern (huvudnyckeln saknas). Kontakta administratören.';
$messages['keystorecorrupt'] = 'En sparad privat nyckel kunde inte låsas upp (integritetskontrollen misslyckades). Kontakta administratören.';
$messages['internalerror'] = 'S/MIME-åtgärden misslyckades. Meddelandet skickades inte.';
$messages['tempdirunavailable'] = 'S/MIME är inte tillgängligt: serverns tillfälliga katalog kan inte användas. Meddelandet har varken skickats eller behandlats. Be administratören att åtgärda den tillfälliga katalogen.';
$messages['dberror'] = 'Databasfel.';
$messages['notfound'] = 'Objektet hittades inte.';
$messages['notloggedin'] = 'Sessionen har gått ut.';
$messages['invalidrequest'] = 'Ogiltig begäran.';
$messages['keyimported'] = 'Certifikatet och den privata nyckeln har importerats.';
$messages['keyimportedbound'] = 'Certifikatet och den privata nyckeln har importerats. Certifikatet tilldelades automatiskt den matchande identiteten.';
$messages['keyimportedboundmulti'] = 'Certifikatet och den privata nyckeln har importerats. Certifikatet tilldelades automatiskt de matchande identiteterna.';
$messages['keydeleted'] = 'Certifikatet och den privata nyckeln har tagits bort.';
$messages['keyexists'] = 'Det här certifikatet har redan importerats.';
$messages['certimported'] = 'Certifikatet har importerats.';
$messages['certimporteduntrusted'] = 'Certifikatet sparades, men dess utfärdare är inte betrodd av den här servern.';
$messages['certupdated'] = 'Certifikatkedjan har uppdaterats.';
$messages['certdeleted'] = 'Certifikatet har tagits bort.';
$messages['certexists'] = 'Det här certifikatet är redan sparat.';
$messages['certsaved'] = 'Avsändarens certifikat har sparats.';
$messages['bindingssaved'] = 'Certifikatets tilldelning till identiteter har sparats.';
$messages['preferredsaved'] = 'Sparat.';
$messages['fingerprintchanged'] = 'VARNING: Du har redan ett annat certifikat för den här adressen. Certifikatets fingeravtryck har ändrats. Kontrollera att det nya certifikatet verkligen tillhör din korrespondent innan du sparar det.';
$messages['badpassword'] = 'Fel lösenord för certifikatfilen.';
$messages['p12legacy'] = 'Den här PKCS#12-filen använder en föråldrad krypteringsalgoritm (RC2, typisk för Windows-exporten ”TripleDES-SHA1”) som inte stöds. Exportera certifikatet igen med krypteringen ”AES256-SHA256” (guiden för certifikatexport i Windows) eller konvertera det: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Filen är inte en giltig PKCS#12-fil.';
$messages['p12nokey'] = 'Filen innehåller ingen privat nyckel.';
$messages['importnocert'] = 'Filen innehåller inget certifikat för den privata nyckeln.';
$messages['keymismatch'] = 'Certifikatet matchar inte den privata nyckeln.';
$messages['keyinvalid'] = 'Den privata nyckeln kunde inte läsas.';
$messages['keytooweak'] = 'Den privata nyckeln är för svag ($bits bitar).';
$messages['keyunsupported'] = 'Nyckeltypen stöds inte.';
$messages['certinvalid'] = 'Certifikatet kunde inte läsas.';
$messages['certnoemail'] = 'Certifikatet innehåller ingen mailadress.';
$messages['certnoentity'] = 'Filen innehåller endast CA-certifikat. Import av CA-certifikat är förbehållen administratören.';
$messages['certnotsmime'] = 'Certifikatet kan inte användas för S/MIME.';
$messages['publiccontainskey'] = 'Filen innehåller en privat nyckel. Använd ”S/MIME-certifikat” för att importera ditt eget certifikat.';
$messages['importempty'] = 'Ingen fil laddades upp.';
$messages['importtoolarge'] = 'Filen är för stor.';
$messages['importtoomany'] = 'Filen innehåller för många certifikat.';
$messages['importbadtype'] = 'Filtypen stöds inte.';
$messages['toomanykeys'] = 'Högsta tillåtna antal certifikat har uppnåtts ($max).';
$messages['toomanycerts'] = 'Högsta tillåtna antal kontaktcertifikat har uppnåtts ($max).';
$messages['warn_cannotsign'] = 'Det här certifikatet kan inte användas för signering.';
$messages['warn_cannotencrypt'] = 'Det här certifikatet kan inte användas för kryptering.';
$messages['warn_expired'] = 'Det här certifikatet har gått ut. Det behålls för att kunna dekryptera äldre meddelanden, men det kan inte användas för signering.';
$messages['warn_notyetvalid'] = 'Det här certifikatet är ännu inte giltigt.';
$messages['warn_noemail'] = 'Det här certifikatet innehåller ingen mailadress och kan inte tilldelas en identitet.';
$messages['savecertrefused'] = 'Certifikatet kan endast sparas från ett meddelande med en giltig signatur som stämmer med avsändaren.';
// sending
$messages['signnocert'] = 'Inget S/MIME-certifikat är tilldelat identiteten $email. Meddelandet skickades inte.';
$messages['signaddressmismatch'] = 'S/MIME-certifikatet omfattar inte adressen $email. Meddelandet skickades inte.';
$messages['signcertexpired'] = 'Ditt S/MIME-certifikat gick ut $date. Meddelandet skickades inte.';
$messages['signcertnotyet'] = 'Ditt S/MIME-certifikat är inte giltigt före $date. Meddelandet skickades inte.';
$messages['signcertusage'] = 'Ditt certifikat kan inte användas för signering. Meddelandet skickades inte.';
$messages['signnoidentity'] = 'S/MIME kräver att du skickar från en av dina identiteter. Meddelandet skickades inte.';
$messages['fromidentitymismatch'] = 'Från-adressen (From) stämmer inte med den valda identiteten. Meddelandet skickades inte.';
$messages['signfailed'] = 'Signeringen misslyckades. Meddelandet skickades inte.';
$messages['encryptfailed'] = 'Krypteringen misslyckades. Meddelandet skickades inte.';
$messages['encryptmissingcerts'] = 'Inget giltigt certifikat för: $emails. Meddelandet skickades INTE.';
$messages['encryptnoself'] = 'Ett krypterat meddelande som endast har dolda mottagare (Bcc) kräver ditt eget krypteringscertifikat. Meddelandet skickades inte.';
$messages['norecipients'] = 'Inga mottagare.';
$messages['toomanyrecipients'] = 'För många mottagare för S/MIME-kryptering (högst $max).';
$messages['messagetoolarge'] = 'Meddelandet är för stort för S/MIME-behandling.';
$messages['draftnoselfcert'] = 'Utkastet kunde inte sparas krypterat: du har inget eget krypteringscertifikat för den här identiteten. Avmarkera ”Kryptera med S/MIME” eller importera ditt certifikat.';
$messages['signingdisabled'] = 'S/MIME-signering har inaktiverats av administratören.';
$messages['encryptiondisabled'] = 'S/MIME-kryptering har inaktiverats av administratören.';
$messages['decryptedplaintext'] = 'Det här meddelandet har innehåll från ett krypterat meddelande och måste skickas (och sparas) krypterat.';
$labels['decryptedreplywarning'] = 'I det här meddelandet finns dekrypterat innehåll. Enbart kryptering autentiserar inte den ursprungliga avsändaren. Verifiera den ursprungliga signaturen och alla mottagare innan du delar citerat eller vidarebefordrat innehåll, även i ett krypterat svar.';
$messages['conflictotherplugin'] = 'Meddelandet har redan behandlats av ett annat krypteringstillägg. Meddelandet skickades inte.';
$messages['bccsendfailed'] = 'Leveransen av en separat krypterad kopia till en dold mottagare (Bcc) misslyckades. Meddelandet skickades inte till de övriga mottagarna, men dolda kopior som levererades före felet kan redan ha kommit fram – kontrollera innan du skickar igen.';
$messages['bccmainsendfailed'] = 'De separat krypterade kopiorna till dolda mottagare (Bcc) levererades, men sändningen till de övriga mottagarna misslyckades. Skicka inte meddelandet till de dolda mottagarna (Bcc) igen – de har redan fått det.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ingen av dina privata nycklar kan dekryptera det här meddelandet.';
$messages['decrypt_nokeys'] = 'Du har ingen privat S/MIME-nyckel på den här servern. Importera ditt certifikat (Inställningar > S/MIME-certifikat).';
$messages['decrypt_failed'] = 'Dekrypteringen misslyckades.';
$messages['unsupportedalgorithm'] = 'Meddelandet använder en algoritm som inte stöds (eller en äldre algoritm som har inaktiverats).';
$messages['unsupportedcompressed'] = 'Komprimerat S/MIME-innehåll stöds inte.';
$messages['malformed'] = 'S/MIME-strukturen är skadad.';
$messages['revocationunavailable'] = 'Information om återkallelse är inte tillgänglig.';
