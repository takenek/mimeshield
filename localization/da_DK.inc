<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Danish localization (da_DK)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-certifikater';
$labels['mykeystitle'] = 'Dine S/MIME-certifikater og private nøgler';
$labels['contactcerts'] = 'S/MIME-kontakter';
$labels['contactcertstitle'] = 'Dine korrespondenters offentlige S/MIME-certifikater';
$labels['importtitle'] = 'Importer et certifikat';
$labels['importkey'] = 'Importer certifikat med privat nøgle';
$labels['importcert'] = 'Importer offentligt certifikat';
$labels['importkeyintro'] = 'Upload en PKCS#12-fil (.p12/.pfx) eller en PEM-fil, der indeholder dit certifikat og din private nøgle.';
$labels['importcertintro'] = 'Upload en korrespondents offentlige certifikat (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Certifikatfil';
$labels['certfile'] = 'Certifikatfil';
$labels['p12password'] = 'Filens adgangskode';
$labels['passwordnotstored'] = 'Adgangskoden bruges kun til at åbne filen nu. Den bliver aldrig gemt.';
$labels['maxsize'] = 'Maksimal filstørrelse: $size';
$labels['import'] = 'Importer';
$labels['keyprops'] = 'Certifikatdetaljer';
$labels['certprops'] = 'Certifikatdetaljer';
$labels['keystorednotice'] = 'Din private nøgle opbevares krypteret på serveren og bruges kun på serveren til at signere og dekryptere beskeder. Den sendes aldrig til din browser og kan ikke eksporteres.';
$labels['exportpublic'] = 'Download offentligt certifikat';
$labels['deletekey'] = 'Slet certifikat og privat nøgle';
$labels['deletecert'] = 'Slet certifikat';
$labels['signidentities'] = 'Brug til at signere beskeder fra';
$labels['signidentitieshint'] = 'Kun identiteter, hvis e-mailadresse findes i dette certifikat, kan vælges.';
$labels['savebindings'] = 'Gem';
$labels['unsavedchanges'] = 'Ændringerne er ikke gemt endnu.';
$labels['unsavedhint'] = 'Hvis konfigurationen er korrekt, skal du klikke på Gem.';
$labels['bind_notusable'] = '(certifikatet er udløbet, er endnu ikke gyldigt eller kan ikke bruges til signering)';
$labels['bind_wrongaddress'] = '(adressen findes ikke i certifikatet)';
$labels['preferredcert'] = 'Certifikat, der bruges til kryptering';
$labels['makepreferred'] = 'Brug dette certifikat';
$labels['certsforaddress'] = '$n certifikater gemt for denne adresse';
$labels['nokeys'] = 'Ingen certifikater importeret endnu';
$labels['nocerts'] = 'Ingen kontaktcertifikater gemt endnu';
$labels['error'] = 'Fejl';
$labels['replacetitle'] = 'Certifikatændring';
$labels['replacebutton'] = 'Gem nyt certifikat';
$labels['oldfingerprint'] = 'Gemt certifikat (SHA-256)';
$labels['newfingerprint'] = 'Nyt certifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Underskriv alle beskeder med S/MIME som standard';
$labels['prefencryptdefault'] = 'Krypter alle beskeder med S/MIME som standard';

// certificate fields
$labels['subject'] = 'Emne';
$labels['issuer'] = 'Udsteder';
$labels['emailaddress'] = 'E-mailadresse';
$labels['serial'] = 'Serienummer';
$labels['fingerprint'] = 'SHA-256-fingeraftryk';
$labels['validfrom'] = 'Gyldig fra';
$labels['validuntil'] = 'Gyldig til';
$labels['keyusage'] = 'Nøglebrug';
$labels['extkeyusage'] = 'Udvidet nøglebrug';
$labels['keyalgorithm'] = 'Nøglealgoritme';
$labels['signaturealg'] = 'Signaturalgoritme';
$labels['chainstatus'] = 'Kædestatus';
$labels['chain'] = 'Certifikatkæde';
$labels['usage'] = 'Kan bruges til';
$labels['usage_sign'] = 'signering';
$labels['usage_encrypt'] = 'kryptering';
$labels['trust'] = 'Tillid';
$labels['source'] = 'Kilde';
$labels['added'] = 'Tilføjet';
$labels['digest'] = 'Hashalgoritme';
$labels['signingtime'] = 'Signeringstidspunkt (angivet af underskriveren)';
$labels['notrestricted'] = 'ikke begrænset';
$labels['legacyemailshort'] = 'forældet: kun emailAddress i emnefeltet';
$labels['certdetails'] = 'Certifikatdetaljer';
$labels['savesendercert'] = 'Gem afsenderens certifikat i S/MIME-kontakter';

$labels['badge_valid'] = 'gyldigt';
$labels['badge_expired'] = 'udløbet';
$labels['badge_notyet'] = 'endnu ikke gyldigt';
$labels['badge_signing'] = 'signering';
$labels['badge_preferred'] = 'foretrukket';
$labels['trust_verified'] = 'kæde verificeret';
$labels['trust_untrusted'] = 'ikke-betroet udsteder';
$labels['trust_observed'] = 'observeret (ikke verificeret)';
$labels['source_import'] = 'importeret af dig';
$labels['source_message'] = 'gemt fra en signeret besked';

$labels['chainstatus_trusted'] = 'Betroet (kæde til et konfigureret tillidsanker)';
$labels['chainstatus_untrusted_root'] = 'Ikke-betroet rodcertifikat';
$labels['chainstatus_incomplete'] = 'Ufuldstændig kæde (ukendt udsteder)';
$labels['chainstatus_expired'] = 'Et certifikat i kæden er udløbet';
$labels['chainstatus_not_yet_valid'] = 'Et certifikat i kæden er endnu ikke gyldigt';
$labels['chainstatus_bad_purpose'] = 'Kæden er ikke gyldig til S/MIME';
$labels['chainstatus_no_trust_store'] = 'Intet tillidslager konfigureret';
$labels['chainwarn_untrusted_root'] = 'Certifikatet er udstedt af en CA, som denne server ikke har tillid til.';
$labels['chainwarn_incomplete'] = 'Udstederen af dette certifikat er ukendt, og kæden kan ikke opbygges.';
$labels['chainwarn_expired'] = 'Et certifikat i kæden er udløbet.';
$labels['chainwarn_not_yet_valid'] = 'Et certifikat i kæden er endnu ikke gyldigt.';
$labels['chainwarn_bad_purpose'] = 'Certifikatkæden er ikke gyldig til e-mailbeskyttelse.';
$labels['chainwarn_no_trust_store'] = 'Der er ikke konfigureret noget CA-tillidslager på denne server; certifikater kan ikke verificeres.';

// compose
$labels['smimeoptions'] = 'S/MIME-indstillinger';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Underskriv med S/MIME';
$labels['encrypt'] = 'Krypter med S/MIME';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'intet certifikat til denne identitet';
$labels['id_nocert'] = 'intet certifikat til denne identitet';
$labels['id_mismatch'] = 'certifikatet indeholder ikke denne adresse';
$labels['id_expired'] = 'certifikatet udløb $date';
$labels['id_notyet'] = 'certifikatet er ikke gyldigt før $date';
$labels['id_usage'] = 'certifikatet kan ikke bruges til signering';
$labels['expiresat'] = 'gyldigt til $date';
$labels['certvalid'] = 'certifikatet er gyldigt';
$labels['signingcert'] = 'Certifikat:';
$labels['recipientsstatus'] = 'Modtagercertifikater:';
$labels['recipient_ok'] = 'certifikat tilgængeligt';
$labels['recipient_untrusted'] = 'certifikat tilgængeligt, udsteder ikke betroet';
$labels['recipient_missing'] = 'intet certifikat';
$labels['recipient_expired'] = 'certifikat udløbet';
$labels['recipient_invalid'] = 'certifikat kan ikke bruges';
$labels['recipient_checking'] = 'kontrollerer...';
$labels['recipient_revocationunknown'] = 'certifikat tilgængeligt, tilbagekaldelsesstatus kunne ikke kontrolleres';
$labels['missingtitle'] = 'Manglende modtagercertifikater';
$labels['missingintro'] = 'Beskeden kan ikke krypteres til disse modtagere:';
$labels['sendwithoutencrypt'] = 'Beskeden er IKKE blevet sendt. Du kan annullere og importere de manglende certifikater eller udtrykkeligt vælge at sende den uden kryptering.';
$labels['encryptlocked'] = 'Kryptering er påkrævet af administratoren: Beskeden kan kun sendes krypteret.';
$labels['decryptedwarning'] = 'Det citerede eller videresendte indhold stammer fra en KRYPTERET besked: Hvis du sender uden kryptering, afsløres det i klartekst.';
$labels['sendunencrypted'] = 'Send uden kryptering';
$labels['cancel'] = 'Annuller';
$labels['bccwarning'] = 'Bcc-modtagere vil kunne identificeres af de andre modtagere via den krypterede besked.';
$labels['forceencryptwarning'] = 'Den oprindelige besked var krypteret. Hvis du sender uden kryptering, afsløres det citerede indhold.';
$labels['signdisabledidentity'] = 'Den valgte identitet har intet brugbart S/MIME-certifikat – signering er slået fra.';
$labels['enigmaconflict'] = 'PGP (Enigma) og S/MIME kan ikke bruges til den samme besked.';
$labels['confirmdeletekey'] = 'Vil du slette dette certifikat OG dets private nøgle? Beskeder, der er krypteret til dette certifikat (også gamle beskeder), kan ikke længere dekrypteres. Dette kan ikke fortrydes.';
$labels['confirmdeletecert'] = 'Vil du slette dette kontaktcertifikat?';
$labels['confirmreplace'] = 'Du har allerede et andet certifikat for denne adresse. Vil du gemme det nye certifikat og bruge det fremover?';
$labels['fingerprintold'] = 'Gemt certifikat (SHA-256):';
$labels['fingerprintnew'] = 'Nyt certifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Dette certifikat er IKKE udstedt af en betroet certificeringsmyndighed. Sammenlign dets fingeraftryk med det, som afsenderen oplyser (f.eks. pr. telefon), før du gemmer certifikatet: Beskeder til denne adresse vil blive krypteret til dette certifikat.';
$labels['saving'] = 'Gemmer...';
$labels['loading'] = 'Indlæser...';
$labels['importkey'] = 'Importer certifikat med privat nøgle';
$labels['importcert'] = 'Importer offentligt certifikat';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Advarsel';
$labels['severity_error'] = 'Fejl';
$labels['badge_ok'] = 'S/MIME: Signaturen er verificeret (detaljer nedenfor)';
$labels['badge_ok_enc'] = 'S/MIME: dekrypteret, signaturen er verificeret (detaljer nedenfor)';
$labels['badge_warning'] = 'S/MIME: Kontroller detaljerne nedenfor';
$labels['badge_error'] = 'S/MIME: problem – se detaljerne nedenfor';
$labels['badge_partial'] = 'S/MIME: Kun en del af denne besked er beskyttet';
$labels['badge_none'] = 'Ikke signeret med S/MIME';
$labels['status_sig_ok'] = 'S/MIME-signaturen er gyldig. Certifikatet er betroet. Afsenderadressen stemmer overens.';
$labels['badge_norevocation'] = 'S/MIME: Signaturen er verificeret; tilbagekaldelse er ikke kontrolleret';
$labels['status_sig_norevocation'] = 'S/MIME-signaturen er gyldig. Certifikatet er betroet. Afsenderadressen stemmer overens. Det blev ikke kontrolleret, om certifikatet er tilbagekaldt.';
$labels['status_sig_norevocation_enc'] = 'Krypteret besked. S/MIME-signaturen er gyldig, certifikatet er betroet, afsenderadressen stemmer overens. Det blev ikke kontrolleret, om certifikatet er tilbagekaldt.';
$labels['status_sig_ok_enc'] = 'Krypteret besked. S/MIME-signaturen er gyldig, certifikatet er betroet, afsenderadressen stemmer overens.';
$labels['status_sig_untrusted'] = 'Signaturen er kryptografisk gyldig, men certifikatkæden kan ikke bekræftes som betroet.';
$labels['status_sig_untrusted_enc'] = 'Krypteret besked. Signaturen er kryptografisk gyldig, men certifikatkæden kan ikke bekræftes som betroet.';
$labels['status_sig_expired'] = 'Signaturen er gyldig, men certifikatet er udløbet.';
$labels['status_sig_expired_enc'] = 'Krypteret besked. Signaturen er gyldig, men certifikatet er udløbet.';
$labels['status_sig_notyet'] = 'Signaturen er gyldig, men certifikatet er endnu ikke gyldigt.';
$labels['status_sig_notyet_enc'] = 'Krypteret besked. Signaturen er gyldig, men certifikatet er endnu ikke gyldigt.';
$labels['status_sig_warning'] = 'Signaturen er kryptografisk gyldig, men med advarsler.';
$labels['status_sig_warning_enc'] = 'Krypteret besked. Signaturen er kryptografisk gyldig, men med advarsler.';
$labels['status_sig_invalid'] = 'S/MIME-signaturen er ugyldig, eller beskeden er blevet ændret.';
$labels['status_sig_invalid_enc'] = 'Krypteret besked. S/MIME-signaturen er ugyldig, eller beskeden er blevet ændret.';
$labels['status_sig_mismatch'] = 'Signeringscertifikatet stemmer ikke overens med afsenderadressen.';
$labels['status_sig_mismatch_enc'] = 'Krypteret besked. Signeringscertifikatet stemmer ikke overens med afsenderadressen.';
$labels['status_sig_revoked'] = 'Signeringscertifikatet er blevet tilbagekaldt.';
$labels['status_sig_revoked_enc'] = 'Krypteret besked. Signeringscertifikatet er blevet tilbagekaldt.';
$labels['status_sig_badcert'] = 'Signeringscertifikatet er ikke gyldigt til e-mailsignaturer.';
$labels['status_sig_badcert_enc'] = 'Krypteret besked. Signeringscertifikatet er ikke gyldigt til e-mailsignaturer.';
$labels['status_encrypted'] = 'Denne besked var krypteret med S/MIME og er blevet dekrypteret.';
$labels['status_decrypt_failed'] = 'Denne besked er krypteret med S/MIME og kunne ikke dekrypteres.';
$labels['status_encrypted_nested'] = 'Denne besked indeholder en krypteret del, som ikke blev dekrypteret.';

$labels['sig_cryptovalid'] = 'Signaturen er kryptografisk gyldig (indholdet er uændret).';
$labels['sig_modified'] = 'Signaturen stemmer ikke overens med indholdet: Beskeden er blevet ændret efter signeringen.';
$labels['sig_unsupported'] = 'Signaturen bruger en algoritme, der ikke understøttes.';
$labels['sig_nosigner'] = 'Underskriverens certifikat er ikke inkluderet i beskeden.';
$labels['sig_malformed'] = 'S/MIME-strukturen er beskadiget.';
$labels['sig_notverifiable'] = 'Den signerede del kunne ikke verificeres (indlejret i andet indhold).';
$labels['sig_toomany'] = 'Denne besked indeholder for mange signaturer; denne signatur blev ikke verificeret.';
$labels['sig_multiplesigners'] = 'Beskeden indeholder $count signaturer; kun den første vurderes her.';
$labels['enc_weakcipher'] = 'Indholdet blev krypteret med den forældede algoritme $cipher.';
$labels['sig_forbiddendigest'] = 'Signaturen bruger den usikre hashalgoritme $digest og accepteres ikke.';
$labels['sig_weakdigest'] = 'Signaturen bruger den forældede hashalgoritme $digest.';
$labels['sig_digestunverified'] = 'Signaturalgoritmen kunne ikke kontrolleres i forhold til den konfigurerede politik.';
$labels['sig_partial'] = 'Kun en del af denne besked er signeret; andre dele er ikke beskyttet.';
$labels['sig_canonicalized'] = 'Beskedens linjeskift blev konverteret under overførslen (accepteret i henhold til den kanoniske S/MIME-form).';
$labels['chain_trusted'] = 'Certifikatet er udstedt af en betroet CA ($issuer).';
$labels['chain_untrusted'] = 'Denne server har ikke tillid til udstederen ($issuer).';
$labels['chain_incomplete'] = 'Certifikatkæden kan ikke opbygges (udstederen $issuer er ukendt).';
$labels['chain_expiredpath'] = 'Et certifikat i kæden er udløbet.';
$labels['chain_notyetpath'] = 'Et certifikat i kæden er endnu ikke gyldigt.';
$labels['chain_badpurpose'] = 'Certifikatkæden er ikke gyldig til e-mailbeskyttelse.';
$labels['chain_notruststore'] = 'Intet CA-tillidslager konfigureret – kæden blev ikke kontrolleret.';
$labels['cert_expired'] = 'Certifikatet udløb $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certifikatet udløb $date (signeringstidspunkt angivet af underskriveren: $signed, mens certifikatet var gyldigt).';
$labels['cert_notyetvalid'] = 'Certifikatet er ikke gyldigt før $date.';
$labels['cert_badpurpose'] = 'Certifikatet tillader ikke e-mailsignaturer (nøglebrug / udvidet nøglebrug).';
$labels['cert_smallkey'] = 'Certifikatet bruger en svag RSA-nøgle på $bits bit.';
$labels['identity_match'] = 'Afsenderadressen stemmer overens med certifikatet ($email).';
$labels['identity_senderonly'] = 'From-adressen stemmer ikke overens med certifikatet ($email); det gør kun adressen i Sender-feltet.';
$labels['identity_mismatch'] = 'Certifikatet ($email) stemmer IKKE overens med afsenderadressen ($from).';
$labels['identity_noemail'] = 'Certifikatet indeholder ingen e-mailadresse: Afsenderen kan ikke bekræftes.';
$labels['identity_nofrom'] = 'Afsenderadressen kunne ikke fastslås.';
$labels['identity_legacyemail'] = 'E-mailadressen er hentet fra det forældede felt emailAddress i certifikatets emne.';
$labels['revocation_good'] = 'Tilbagekaldelsesstatus: ikke tilbagekaldt (CRL kontrolleret).';
$labels['revocation_revoked'] = 'Tilbagekaldelsesstatus: TILBAGEKALDT (dato: $date, årsag: $reason).';
$labels['revocation_unknown'] = 'Tilbagekaldelsesstatus: ukendt (kunne ikke kontrolleres).';
$labels['revocation_notchecked'] = 'Tilbagekaldelsesstatus: ikke kontrolleret.';
$labels['enc_decrypted'] = 'Dekrypteret ($cipher).';
$labels['enc_notsigned'] = 'Beskeden er ikke signeret: Afsenderen kan ikke verificeres.';
$labels['enc_unauthenticated'] = 'Krypteringen beskytter ikke integriteten, og der er ingen gyldig signatur: Indholdet kan være blevet ændret.';
$labels['enc_notdecrypted'] = 'Krypterede dele i videresendt eller blandet indhold dekrypteres ikke automatisk.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield er ikke fuldstændigt installeret (databaseskemaet mangler). Kontakt venligst din administrator.';
$messages['protectionunavailable'] = 'S/MIME-beskyttelse er påkrævet for denne besked, men MIME Shield er ikke tilgængelig (databaseskemaet mangler eller er forældet). Beskeden blev ikke sendt. Kontakt venligst din administrator.';
$messages['ratelimited'] = 'For mange forsøg. Vent venligst et par minutter, og prøv igen.';
$messages['keystoreunavailable'] = 'S/MIME-nøglelageret er ikke konfigureret på denne server (hovednøglen mangler). Kontakt venligst din administrator.';
$messages['keystorecorrupt'] = 'En gemt privat nøgle kunne ikke låses op (integritetskontrollen mislykkedes). Kontakt venligst din administrator.';
$messages['internalerror'] = 'S/MIME-handlingen mislykkedes. Beskeden blev ikke sendt.';
$messages['tempdirunavailable'] = 'S/MIME er ikke tilgængelig: Serverens midlertidige mappe kan ikke bruges. Beskeden blev ikke sendt eller behandlet. Bed venligst din administrator om at løse problemet med den midlertidige mappe.';
$messages['dberror'] = 'Databasefejl.';
$messages['notfound'] = 'Elementet blev ikke fundet.';
$messages['notloggedin'] = 'Sessionen er udløbet.';
$messages['invalidrequest'] = 'Ugyldig forespørgsel.';
$messages['keyimported'] = 'Certifikat og privat nøgle importeret.';
$messages['keyimportedbound'] = 'Certifikat og privat nøgle importeret. Certifikatet blev automatisk tildelt den matchende identitet.';
$messages['keyimportedboundmulti'] = 'Certifikat og privat nøgle importeret. Certifikatet blev automatisk tildelt de matchende identiteter.';
$messages['keydeleted'] = 'Certifikat og privat nøgle slettet.';
$messages['keyexists'] = 'Dette certifikat er allerede importeret.';
$messages['certimported'] = 'Certifikat importeret.';
$messages['certimporteduntrusted'] = 'Certifikatet blev gemt, men denne server har ikke tillid til dets udsteder.';
$messages['certupdated'] = 'Certifikatkæden blev opdateret.';
$messages['certdeleted'] = 'Certifikat slettet.';
$messages['certexists'] = 'Dette certifikat er allerede gemt.';
$messages['certsaved'] = 'Afsenderens certifikat er gemt.';
$messages['bindingssaved'] = 'Tildelingen af certifikatet til identiteter er gemt.';
$messages['preferredsaved'] = 'Gemt.';
$messages['fingerprintchanged'] = 'ADVARSEL: Du har allerede et andet certifikat for denne adresse. Certifikatets fingeraftryk er ændret. Sørg for, at det nye certifikat virkelig tilhører din korrespondent, før du gemmer det.';
$messages['badpassword'] = 'Forkert adgangskode til certifikatfilen.';
$messages['p12legacy'] = 'Denne PKCS#12-fil bruger en forældet krypteringsalgoritme (RC2, typisk for Windows-eksporten "TripleDES-SHA1"), som ikke understøttes. Eksporter certifikatet igen med krypteringen "AES256-SHA256" (Windows-guiden til eksport af certifikater), eller konverter det: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Filen er ikke en gyldig PKCS#12-fil.';
$messages['p12nokey'] = 'Filen indeholder ingen privat nøgle.';
$messages['importnocert'] = 'Filen indeholder intet certifikat til den private nøgle.';
$messages['keymismatch'] = 'Certifikatet passer ikke til den private nøgle.';
$messages['keyinvalid'] = 'Den private nøgle kunne ikke læses.';
$messages['keytooweak'] = 'Den private nøgle er for svag ($bits bit).';
$messages['keyunsupported'] = 'Nøgletypen understøttes ikke.';
$messages['certinvalid'] = 'Certifikatet kunne ikke læses.';
$messages['certnoemail'] = 'Certifikatet indeholder ingen e-mailadresse.';
$messages['certnoentity'] = 'Filen indeholder kun CA-certifikater. Import af CA-certifikater er forbeholdt administratoren.';
$messages['certnotsmime'] = 'Certifikatet kan ikke bruges til S/MIME.';
$messages['publiccontainskey'] = 'Filen indeholder en privat nøgle. Brug "S/MIME-certifikater" til at importere dit eget certifikat.';
$messages['importempty'] = 'Der blev ikke uploadet nogen fil.';
$messages['importtoolarge'] = 'Filen er for stor.';
$messages['importtoomany'] = 'Filen indeholder for mange certifikater.';
$messages['importbadtype'] = 'Filtypen understøttes ikke.';
$messages['toomanykeys'] = 'Det maksimale antal certifikater er nået ($max).';
$messages['toomanycerts'] = 'Det maksimale antal kontaktcertifikater er nået ($max).';
$messages['warn_cannotsign'] = 'Dette certifikat kan ikke bruges til signering.';
$messages['warn_cannotencrypt'] = 'Dette certifikat kan ikke bruges til kryptering.';
$messages['warn_expired'] = 'Dette certifikat er udløbet. Det beholdes til dekryptering af ældre beskeder, men det kan ikke bruges til signering.';
$messages['warn_notyetvalid'] = 'Dette certifikat er endnu ikke gyldigt.';
$messages['warn_noemail'] = 'Dette certifikat indeholder ingen e-mailadresse og kan ikke tildeles en identitet.';
$messages['savecertrefused'] = 'Certifikatet kan kun gemmes fra en besked med en gyldig signatur, der stemmer overens med afsenderen.';
// sending
$messages['signnocert'] = 'Der er ikke tildelt noget S/MIME-certifikat til identiteten $email. Beskeden blev ikke sendt.';
$messages['signaddressmismatch'] = 'S/MIME-certifikatet dækker ikke adressen $email. Beskeden blev ikke sendt.';
$messages['signcertexpired'] = 'Dit S/MIME-certifikat udløb $date. Beskeden blev ikke sendt.';
$messages['signcertnotyet'] = 'Dit S/MIME-certifikat er ikke gyldigt før $date. Beskeden blev ikke sendt.';
$messages['signcertusage'] = 'Dit certifikat kan ikke bruges til signering. Beskeden blev ikke sendt.';
$messages['signnoidentity'] = 'S/MIME kræver, at du sender fra en af dine identiteter. Beskeden blev ikke sendt.';
$messages['fromidentitymismatch'] = 'Afsenderadressen stemmer ikke overens med den valgte identitet. Beskeden blev ikke sendt.';
$messages['signfailed'] = 'Signering mislykkedes. Beskeden blev ikke sendt.';
$messages['encryptfailed'] = 'Kryptering mislykkedes. Beskeden blev ikke sendt.';
$messages['encryptmissingcerts'] = 'Intet gyldigt certifikat for: $emails. Beskeden blev IKKE sendt.';
$messages['encryptnoself'] = 'En krypteret besked udelukkende til Bcc-modtagere kræver dit eget krypteringscertifikat. Beskeden blev ikke sendt.';
$messages['norecipients'] = 'Ingen modtagere.';
$messages['toomanyrecipients'] = 'For mange modtagere til S/MIME-kryptering (maksimalt $max).';
$messages['messagetoolarge'] = 'Beskeden er for stor til S/MIME-behandling.';
$messages['draftnoselfcert'] = 'Kladden kunne ikke gemmes krypteret: Du har intet eget krypteringscertifikat til denne identitet. Slå "Krypter med S/MIME" fra, eller importer dit certifikat.';
$messages['signingdisabled'] = 'S/MIME-signering er deaktiveret af administratoren.';
$messages['encryptiondisabled'] = 'S/MIME-kryptering er deaktiveret af administratoren.';
$messages['decryptedplaintext'] = 'Denne besked rummer indhold fra en krypteret besked og skal sendes (og gemmes) krypteret.';
$labels['decryptedreplywarning'] = 'Denne besked rummer dekrypteret indhold. Kryptering alene bekræfter ikke den oprindelige afsenders ægthed. Verificer den oprindelige signatur og alle modtagere, før du deler citeret eller videresendt indhold, også i et krypteret svar.';
$messages['conflictotherplugin'] = 'Beskeden er allerede blevet behandlet af en anden krypteringsudvidelse. Beskeden blev ikke sendt.';
$messages['bccsendfailed'] = 'Levering af en separat krypteret Bcc-kopi mislykkedes. Beskeden blev ikke sendt til de øvrige modtagere, men Bcc-kopier, der blev leveret før fejlen, kan allerede være nået frem – kontroller det, før du sender igen.';
$messages['bccmainsendfailed'] = 'De separat krypterede Bcc-kopier blev leveret, men afsendelsen til de øvrige modtagere mislykkedes. Send ikke beskeden til Bcc-modtagerne igen – de har den allerede.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ingen af dine private nøgler kan dekryptere denne besked.';
$messages['decrypt_nokeys'] = 'Du har ingen privat S/MIME-nøgle på denne server. Importer dit certifikat (Indstillinger > S/MIME-certifikater).';
$messages['decrypt_failed'] = 'Dekryptering mislykkedes.';
$messages['unsupportedalgorithm'] = 'Beskeden bruger en algoritme, der ikke understøttes (eller en deaktiveret forældet algoritme).';
$messages['unsupportedcompressed'] = 'Komprimeret S/MIME-indhold understøttes ikke.';
$messages['malformed'] = 'S/MIME-strukturen er beskadiget.';
$messages['revocationunavailable'] = 'Oplysninger om tilbagekaldelse er ikke tilgængelige.';
