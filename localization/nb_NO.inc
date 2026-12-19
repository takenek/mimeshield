<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Norwegian (Bokmål) localization (nb_NO)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-sertifikater';
$labels['mykeystitle'] = 'Dine S/MIME-sertifikater og private nøkler';
$labels['contactcerts'] = 'S/MIME-kontakter';
$labels['contactcertstitle'] = 'Offentlige S/MIME-sertifikater for korrespondentene dine';
$labels['importtitle'] = 'Importer et sertifikat';
$labels['importkey'] = 'Importer sertifikat med privat nøkkel';
$labels['importcert'] = 'Importer offentlig sertifikat';
$labels['importkeyintro'] = 'Last opp en PKCS#12-fil (.p12/.pfx) eller en PEM-fil som inneholder sertifikatet ditt og den private nøkkelen din.';
$labels['importcertintro'] = 'Last opp det offentlige sertifikatet til en korrespondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikatfil';
$labels['certfile'] = 'Sertifikatfil';
$labels['p12password'] = 'Passord for filen';
$labels['passwordnotstored'] = 'Passordet brukes bare til å åpne filen nå. Det blir aldri lagret.';
$labels['maxsize'] = 'Maksimal filstørrelse: $size';
$labels['import'] = 'Importer';
$labels['keyprops'] = 'Sertifikatdetaljer';
$labels['certprops'] = 'Sertifikatdetaljer';
$labels['keystorednotice'] = 'Den private nøkkelen din lagres kryptert på serveren og brukes bare på serveren til å signere og dekryptere meldinger. Den sendes aldri til nettleseren din og kan ikke eksporteres.';
$labels['exportpublic'] = 'Last ned offentlig sertifikat';
$labels['deletekey'] = 'Slett sertifikat og privat nøkkel';
$labels['deletecert'] = 'Slett sertifikat';
$labels['signidentities'] = 'Bruk til å signere meldinger fra';
$labels['signidentitieshint'] = 'Bare identiteter med en e-postadresse som finnes i dette sertifikatet, kan velges.';
$labels['savebindings'] = 'Lagre';
$labels['unsavedchanges'] = 'Endringene er ikke lagret ennå.';
$labels['unsavedhint'] = 'Hvis konfigurasjonen er riktig, klikker du på Lagre.';
$labels['bind_notusable'] = '(sertifikatet er utløpt, ikke gyldig ennå eller kan ikke brukes til signering)';
$labels['bind_wrongaddress'] = '(adressen finnes ikke i sertifikatet)';
$labels['preferredcert'] = 'Sertifikat som brukes til kryptering';
$labels['makepreferred'] = 'Bruk dette sertifikatet';
$labels['certsforaddress'] = '$n sertifikater lagret for denne adressen';
$labels['nokeys'] = 'Ingen sertifikater er importert ennå';
$labels['nocerts'] = 'Ingen kontaktsertifikater er lagret ennå';
$labels['error'] = 'Feil';
$labels['replacetitle'] = 'Endring av sertifikat';
$labels['replacebutton'] = 'Lagre nytt sertifikat';
$labels['oldfingerprint'] = 'Lagret sertifikat (SHA-256)';
$labels['newfingerprint'] = 'Nytt sertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signer alle meldinger med S/MIME som standard';
$labels['prefencryptdefault'] = 'Krypter alle meldinger med S/MIME som standard';

// certificate fields
$labels['subject'] = 'Emne (Subject)';
$labels['issuer'] = 'Utsteder';
$labels['emailaddress'] = 'E-postadresse';
$labels['serial'] = 'Serienummer';
$labels['fingerprint'] = 'SHA-256-fingeravtrykk';
$labels['validfrom'] = 'Gyldig fra';
$labels['validuntil'] = 'Gyldig til';
$labels['keyusage'] = 'Nøkkelbruk';
$labels['extkeyusage'] = 'Utvidet nøkkelbruk';
$labels['keyalgorithm'] = 'Nøkkelalgoritme';
$labels['signaturealg'] = 'Signaturalgoritme';
$labels['chainstatus'] = 'Kjedestatus';
$labels['chain'] = 'Sertifikatkjede';
$labels['usage'] = 'Kan brukes til';
$labels['usage_sign'] = 'signering';
$labels['usage_encrypt'] = 'kryptering';
$labels['trust'] = 'Tillit';
$labels['source'] = 'Kilde';
$labels['added'] = 'Lagt til';
$labels['digest'] = 'Hashalgoritme';
$labels['signingtime'] = 'Signeringstidspunkt (ifølge signataren)';
$labels['notrestricted'] = 'ikke begrenset';
$labels['legacyemailshort'] = 'foreldet: kun emailAddress i emnet';
$labels['certdetails'] = 'Sertifikatdetaljer';
$labels['savesendercert'] = 'Lagre avsenderens sertifikat i S/MIME-kontakter';

$labels['badge_valid'] = 'gyldig';
$labels['badge_expired'] = 'utløpt';
$labels['badge_notyet'] = 'ikke gyldig ennå';
$labels['badge_signing'] = 'signering';
$labels['badge_preferred'] = 'foretrukket';
$labels['trust_verified'] = 'kjede verifisert';
$labels['trust_untrusted'] = 'utsteder ikke klarert';
$labels['trust_observed'] = 'observert (ikke verifisert)';
$labels['source_import'] = 'importert av deg';
$labels['source_message'] = 'lagret fra en signert melding';

$labels['chainstatus_trusted'] = 'Klarert (kjede til et konfigurert tillitsanker)';
$labels['chainstatus_untrusted_root'] = 'Rotsertifikatet er ikke klarert';
$labels['chainstatus_incomplete'] = 'Ufullstendig kjede (ukjent utsteder)';
$labels['chainstatus_expired'] = 'Et sertifikat i kjeden er utløpt';
$labels['chainstatus_not_yet_valid'] = 'Et sertifikat i kjeden er ikke gyldig ennå';
$labels['chainstatus_bad_purpose'] = 'Kjeden er ikke gyldig for S/MIME';
$labels['chainstatus_no_trust_store'] = 'Det er ikke konfigurert noe tillitslager';
$labels['chainwarn_untrusted_root'] = 'Sertifikatet er utstedt av en CA som denne serveren ikke klarerer.';
$labels['chainwarn_incomplete'] = 'Utstederen av dette sertifikatet er ukjent, så kjeden kan ikke bygges.';
$labels['chainwarn_expired'] = 'Et sertifikat i kjeden er utløpt.';
$labels['chainwarn_not_yet_valid'] = 'Et sertifikat i kjeden er ikke gyldig ennå.';
$labels['chainwarn_bad_purpose'] = 'Sertifikatkjeden er ikke gyldig for e-postbeskyttelse.';
$labels['chainwarn_no_trust_store'] = 'Det er ikke konfigurert noe CA-tillitslager på denne serveren; sertifikater kan ikke verifiseres.';

// compose
$labels['smimeoptions'] = 'S/MIME-alternativer';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signer med S/MIME';
$labels['encrypt'] = 'Krypter med S/MIME';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'ikke noe sertifikat for denne identiteten';
$labels['id_nocert'] = 'ikke noe sertifikat for denne identiteten';
$labels['id_mismatch'] = 'sertifikatet inneholder ikke denne adressen';
$labels['id_expired'] = 'sertifikatet utløp $date';
$labels['id_notyet'] = 'sertifikatet er ikke gyldig før $date';
$labels['id_usage'] = 'sertifikatet kan ikke brukes til signering';
$labels['expiresat'] = 'gyldig til $date';
$labels['certvalid'] = 'sertifikatet er gyldig';
$labels['signingcert'] = 'Sertifikat:';
$labels['recipientsstatus'] = 'Mottakersertifikater:';
$labels['recipient_ok'] = 'sertifikat tilgjengelig';
$labels['recipient_untrusted'] = 'sertifikat tilgjengelig, utsteder ikke klarert';
$labels['recipient_missing'] = 'ikke noe sertifikat';
$labels['recipient_expired'] = 'sertifikatet er utløpt';
$labels['recipient_invalid'] = 'sertifikatet kan ikke brukes';
$labels['recipient_checking'] = 'kontrollerer...';
$labels['recipient_revocationunknown'] = 'sertifikat tilgjengelig, tilbakekallingsstatus kunne ikke kontrolleres';
$labels['missingtitle'] = 'Manglende mottakersertifikater';
$labels['missingintro'] = 'Meldingen kan ikke krypteres for disse mottakerne:';
$labels['sendwithoutencrypt'] = 'Meldingen er IKKE sendt. Du kan avbryte og importere de manglende sertifikatene, eller du kan uttrykkelig velge å sende den uten kryptering.';
$labels['encryptlocked'] = 'Administratoren krever kryptering: Meldingen kan bare sendes kryptert.';
$labels['decryptedwarning'] = 'Det siterte eller videresendte innholdet kommer fra en KRYPTERT melding. Sender du uten kryptering, blir innholdet avslørt i klartekst.';
$labels['sendunencrypted'] = 'Send uten kryptering';
$labels['cancel'] = 'Avbryt';
$labels['bccwarning'] = 'Blindkopimottakere vil kunne identifiseres av de andre mottakerne gjennom den krypterte meldingen.';
$labels['forceencryptwarning'] = 'Den opprinnelige meldingen var kryptert. Sender du uten kryptering, blir det siterte innholdet avslørt.';
$labels['signdisabledidentity'] = 'Den valgte identiteten har ikke noe brukbart S/MIME-sertifikat - signering ble slått av.';
$labels['enigmaconflict'] = 'PGP (Enigma) og S/MIME kan ikke brukes for samme melding.';
$labels['confirmdeletekey'] = 'Vil du slette dette sertifikatet OG den tilhørende private nøkkelen? Meldinger som er kryptert for dette sertifikatet (også gamle meldinger), kan ikke lenger dekrypteres. Dette kan ikke angres.';
$labels['confirmdeletecert'] = 'Vil du slette dette kontaktsertifikatet?';
$labels['confirmreplace'] = 'Du har allerede et annet sertifikat for denne adressen. Vil du lagre det nye sertifikatet og bruke det fra nå av?';
$labels['fingerprintold'] = 'Lagret sertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Nytt sertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Dette sertifikatet er IKKE utstedt av en klarert sertifiseringsinstans. Sammenlign fingeravtrykket med det avsenderen oppgir (f.eks. per telefon) før du lagrer sertifikatet: Meldinger til denne adressen vil bli kryptert for dette sertifikatet.';
$labels['saving'] = 'Lagrer...';
$labels['loading'] = 'Laster...';
$labels['importkey'] = 'Importer sertifikat med privat nøkkel';
$labels['importcert'] = 'Importer offentlig sertifikat';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Advarsel';
$labels['severity_error'] = 'Feil';
$labels['badge_ok'] = 'S/MIME: signatur verifisert (detaljer nedenfor)';
$labels['badge_ok_enc'] = 'S/MIME: dekryptert, signatur verifisert (detaljer nedenfor)';
$labels['badge_warning'] = 'S/MIME: Kontroller detaljene nedenfor';
$labels['badge_error'] = 'S/MIME: problem - se detaljene nedenfor';
$labels['badge_partial'] = 'S/MIME: Bare en del av denne meldingen er beskyttet';
$labels['badge_none'] = 'Ikke signert med S/MIME';
$labels['status_sig_ok'] = 'S/MIME-signaturen er gyldig. Sertifikatet er klarert. Avsenderadressen samsvarer.';
$labels['badge_norevocation'] = 'S/MIME: signatur verifisert; tilbakekalling ikke kontrollert';
$labels['status_sig_norevocation'] = 'S/MIME-signaturen er gyldig. Sertifikatet er klarert. Avsenderadressen samsvarer. Det ble ikke kontrollert om sertifikatet er tilbakekalt.';
$labels['status_sig_norevocation_enc'] = 'Kryptert melding. S/MIME-signaturen er gyldig, sertifikatet er klarert, avsenderadressen samsvarer. Det ble ikke kontrollert om sertifikatet er tilbakekalt.';
$labels['status_sig_ok_enc'] = 'Kryptert melding. S/MIME-signaturen er gyldig, sertifikatet er klarert, avsenderadressen samsvarer.';
$labels['status_sig_untrusted'] = 'Signaturen er kryptografisk gyldig, men det kan ikke bekreftes at sertifikatkjeden er klarert.';
$labels['status_sig_untrusted_enc'] = 'Kryptert melding. Signaturen er kryptografisk gyldig, men det kan ikke bekreftes at sertifikatkjeden er klarert.';
$labels['status_sig_expired'] = 'Signaturen er gyldig, men sertifikatet er utløpt.';
$labels['status_sig_expired_enc'] = 'Kryptert melding. Signaturen er gyldig, men sertifikatet er utløpt.';
$labels['status_sig_notyet'] = 'Signaturen er gyldig, men sertifikatet er ikke gyldig ennå.';
$labels['status_sig_notyet_enc'] = 'Kryptert melding. Signaturen er gyldig, men sertifikatet er ikke gyldig ennå.';
$labels['status_sig_warning'] = 'Signaturen er kryptografisk gyldig, med advarsler.';
$labels['status_sig_warning_enc'] = 'Kryptert melding. Signaturen er kryptografisk gyldig, med advarsler.';
$labels['status_sig_invalid'] = 'S/MIME-signaturen er ugyldig, eller meldingen er endret.';
$labels['status_sig_invalid_enc'] = 'Kryptert melding. S/MIME-signaturen er ugyldig, eller meldingen er endret.';
$labels['status_sig_mismatch'] = 'Signeringssertifikatet samsvarer ikke med avsenderadressen.';
$labels['status_sig_mismatch_enc'] = 'Kryptert melding. Signeringssertifikatet samsvarer ikke med avsenderadressen.';
$labels['status_sig_revoked'] = 'Signeringssertifikatet er tilbakekalt.';
$labels['status_sig_revoked_enc'] = 'Kryptert melding. Signeringssertifikatet er tilbakekalt.';
$labels['status_sig_badcert'] = 'Signeringssertifikatet er ikke gyldig for e-postsignaturer.';
$labels['status_sig_badcert_enc'] = 'Kryptert melding. Signeringssertifikatet er ikke gyldig for e-postsignaturer.';
$labels['status_encrypted'] = 'Denne meldingen var kryptert med S/MIME og er dekryptert.';
$labels['status_decrypt_failed'] = 'Denne meldingen er kryptert med S/MIME og kunne ikke dekrypteres.';
$labels['status_encrypted_nested'] = 'Denne meldingen inneholder en kryptert del som ikke ble dekryptert.';

$labels['sig_cryptovalid'] = 'Signaturen er kryptografisk gyldig (innholdet er uendret).';
$labels['sig_modified'] = 'Signaturen samsvarer ikke med innholdet: Meldingen ble endret etter signering.';
$labels['sig_unsupported'] = 'Signaturen bruker en algoritme som ikke støttes.';
$labels['sig_nosigner'] = 'Signatarens sertifikat er ikke inkludert i meldingen.';
$labels['sig_malformed'] = 'S/MIME-strukturen er skadet.';
$labels['sig_notverifiable'] = 'Den signerte delen kunne ikke verifiseres (nestet inne i annet innhold).';
$labels['sig_toomany'] = 'Denne meldingen inneholder for mange signaturer; denne signaturen ble ikke verifisert.';
$labels['sig_multiplesigners'] = 'Meldingen har $count signaturer; bare den første vurderes her.';
$labels['enc_weakcipher'] = 'Algoritmen $cipher som ble brukt til å kryptere innholdet, er utdatert.';
$labels['sig_forbiddendigest'] = 'Signaturen bruker den usikre hashalgoritmen $digest og godtas ikke.';
$labels['sig_weakdigest'] = 'Signaturen bruker den foreldede hashalgoritmen $digest.';
$labels['sig_digestunverified'] = 'Signaturalgoritmen kunne ikke kontrolleres mot de konfigurerte retningslinjene.';
$labels['sig_partial'] = 'Bare en del av denne meldingen er signert; andre deler er ikke beskyttet.';
$labels['sig_canonicalized'] = 'Linjeskiftene i meldingen ble konvertert under overføringen (godtatt i henhold til kanonisk S/MIME-form).';
$labels['chain_trusted'] = 'Sertifikatet er utstedt av en klarert CA ($issuer).';
$labels['chain_untrusted'] = 'Utstederen ($issuer) er ikke klarert av denne serveren.';
$labels['chain_incomplete'] = 'Sertifikatkjeden kan ikke bygges (utstederen $issuer er ukjent).';
$labels['chain_expiredpath'] = 'Et sertifikat i kjeden er utløpt.';
$labels['chain_notyetpath'] = 'Et sertifikat i kjeden er ikke gyldig ennå.';
$labels['chain_badpurpose'] = 'Sertifikatkjeden er ikke gyldig for e-postbeskyttelse.';
$labels['chain_notruststore'] = 'Det er ikke konfigurert noe CA-tillitslager - kjeden ble ikke kontrollert.';
$labels['cert_expired'] = 'Sertifikatet utløp $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikatet utløp $date (signeringstidspunkt ifølge signataren: $signed, mens det var gyldig).';
$labels['cert_notyetvalid'] = 'Sertifikatet er ikke gyldig før $date.';
$labels['cert_badpurpose'] = 'Sertifikatet tillater ikke e-postsignaturer (nøkkelbruk / utvidet nøkkelbruk).';
$labels['cert_smallkey'] = 'Sertifikatet bruker en svak RSA-nøkkel på $bits bit.';
$labels['identity_match'] = 'Avsenderadressen samsvarer med sertifikatet ($email).';
$labels['identity_senderonly'] = 'Avsenderadressen (From) samsvarer ikke med sertifikatet ($email); det gjør bare Sender-feltet.';
$labels['identity_mismatch'] = 'Sertifikatet ($email) samsvarer IKKE med avsenderadressen ($from).';
$labels['identity_noemail'] = 'Sertifikatet inneholder ingen e-postadresse: Avsenderen kan ikke bekreftes.';
$labels['identity_nofrom'] = 'Avsenderadressen kunne ikke fastslås.';
$labels['identity_legacyemail'] = 'E-postadressen er hentet fra det foreldede feltet emailAddress i sertifikatets emne (Subject).';
$labels['revocation_good'] = 'Tilbakekallingsstatus: ikke tilbakekalt (CRL kontrollert).';
$labels['revocation_revoked'] = 'Tilbakekallingsstatus: TILBAKEKALT (dato: $date, årsak: $reason).';
$labels['revocation_unknown'] = 'Tilbakekallingsstatus: ukjent (kunne ikke kontrolleres).';
$labels['revocation_notchecked'] = 'Tilbakekallingsstatus: ikke kontrollert.';
$labels['enc_decrypted'] = 'Dekryptert ($cipher).';
$labels['enc_notsigned'] = 'Meldingen er ikke signert: Avsenderen kan ikke verifiseres.';
$labels['enc_unauthenticated'] = 'Krypteringen beskytter ikke integriteten, og det finnes ingen gyldig signatur: Innholdet kan ha blitt endret.';
$labels['enc_notdecrypted'] = 'Krypterte deler i videresendt eller blandet innhold dekrypteres ikke automatisk.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield er ikke fullstendig installert (databaseskjemaet mangler). Kontakt administratoren.';
$messages['protectionunavailable'] = 'Denne meldingen krever S/MIME-beskyttelse, men MIME Shield er ikke tilgjengelig (databaseskjemaet mangler eller er utdatert). Meldingen ble ikke sendt. Kontakt administratoren.';
$messages['ratelimited'] = 'For mange forsøk. Vent noen minutter og prøv igjen.';
$messages['keystoreunavailable'] = 'S/MIME-nøkkellageret er ikke konfigurert på denne serveren (hovednøkkelen mangler). Kontakt administratoren.';
$messages['keystorecorrupt'] = 'En lagret privat nøkkel kunne ikke låses opp (integritetskontrollen mislyktes). Kontakt administratoren.';
$messages['internalerror'] = 'S/MIME-operasjonen mislyktes. Meldingen ble ikke sendt.';
$messages['tempdirunavailable'] = 'S/MIME er ikke tilgjengelig: Serverens midlertidige mappe kan ikke brukes. Meldingen ble ikke sendt eller behandlet. Be administratoren om å løse problemet med den midlertidige mappen.';
$messages['dberror'] = 'Databasefeil.';
$messages['notfound'] = 'Elementet ble ikke funnet.';
$messages['notloggedin'] = 'Økten er utløpt.';
$messages['invalidrequest'] = 'Ugyldig forespørsel.';
$messages['keyimported'] = 'Sertifikatet og den private nøkkelen er importert.';
$messages['keyimportedbound'] = 'Sertifikatet og den private nøkkelen er importert. Sertifikatet ble automatisk tilordnet den samsvarende identiteten.';
$messages['keyimportedboundmulti'] = 'Sertifikatet og den private nøkkelen er importert. Sertifikatet ble automatisk tilordnet de samsvarende identitetene.';
$messages['keydeleted'] = 'Sertifikatet og den private nøkkelen er slettet.';
$messages['keyexists'] = 'Dette sertifikatet er allerede importert.';
$messages['certimported'] = 'Sertifikatet er importert.';
$messages['certimporteduntrusted'] = 'Sertifikatet ble lagret, men utstederen er ikke klarert av denne serveren.';
$messages['certupdated'] = 'Sertifikatkjeden ble oppdatert.';
$messages['certdeleted'] = 'Sertifikatet er slettet.';
$messages['certexists'] = 'Dette sertifikatet er allerede lagret.';
$messages['certsaved'] = 'Avsenderens sertifikat er lagret.';
$messages['bindingssaved'] = 'Tilordningen av sertifikatet til identiteter er lagret.';
$messages['preferredsaved'] = 'Lagret.';
$messages['fingerprintchanged'] = 'ADVARSEL: Du har allerede et annet sertifikat for denne adressen. Sertifikatets fingeravtrykk er endret. Forsikre deg om at det nye sertifikatet virkelig tilhører korrespondenten din før du lagrer det.';
$messages['badpassword'] = 'Feil passord for sertifikatfilen.';
$messages['p12legacy'] = 'Denne PKCS#12-filen bruker en utdatert krypteringsalgoritme (RC2, typisk for Windows-eksporten «TripleDES-SHA1») som ikke støttes. Eksporter sertifikatet på nytt med krypteringen «AES256-SHA256» (veiviseren for sertifikateksport i Windows), eller konverter det: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Filen er ikke en gyldig PKCS#12-fil.';
$messages['p12nokey'] = 'Filen inneholder ingen privat nøkkel.';
$messages['importnocert'] = 'Filen inneholder ikke noe sertifikat for den private nøkkelen.';
$messages['keymismatch'] = 'Sertifikatet samsvarer ikke med den private nøkkelen.';
$messages['keyinvalid'] = 'Den private nøkkelen kunne ikke leses.';
$messages['keytooweak'] = 'Den private nøkkelen er for svak ($bits bit).';
$messages['keyunsupported'] = 'Nøkkeltypen støttes ikke.';
$messages['certinvalid'] = 'Sertifikatet kunne ikke leses.';
$messages['certnoemail'] = 'Sertifikatet inneholder ingen e-postadresse.';
$messages['certnoentity'] = 'Filen inneholder bare CA-sertifikater. Import av CA-sertifikater er forbeholdt administratoren.';
$messages['certnotsmime'] = 'Sertifikatet kan ikke brukes til S/MIME.';
$messages['publiccontainskey'] = 'Filen inneholder en privat nøkkel. Bruk «S/MIME-sertifikater» for å importere ditt eget sertifikat.';
$messages['importempty'] = 'Ingen fil ble lastet opp.';
$messages['importtoolarge'] = 'Filen er for stor.';
$messages['importtoomany'] = 'Filen inneholder for mange sertifikater.';
$messages['importbadtype'] = 'Filtypen støttes ikke.';
$messages['toomanykeys'] = 'Maksimalt antall sertifikater er nådd ($max).';
$messages['toomanycerts'] = 'Maksimalt antall kontaktsertifikater er nådd ($max).';
$messages['warn_cannotsign'] = 'Dette sertifikatet kan ikke brukes til signering.';
$messages['warn_cannotencrypt'] = 'Dette sertifikatet kan ikke brukes til kryptering.';
$messages['warn_expired'] = 'Dette sertifikatet er utløpt. Det beholdes for å dekryptere eldre meldinger, men kan ikke brukes til signering.';
$messages['warn_notyetvalid'] = 'Dette sertifikatet er ikke gyldig ennå.';
$messages['warn_noemail'] = 'Dette sertifikatet inneholder ingen e-postadresse og kan ikke tilordnes en identitet.';
$messages['savecertrefused'] = 'Sertifikatet kan bare lagres fra en melding med en gyldig signatur som samsvarer med avsenderen.';
// sending
$messages['signnocert'] = 'Det er ikke tilordnet noe S/MIME-sertifikat til identiteten $email. Meldingen ble ikke sendt.';
$messages['signaddressmismatch'] = 'S/MIME-sertifikatet dekker ikke adressen $email. Meldingen ble ikke sendt.';
$messages['signcertexpired'] = 'S/MIME-sertifikatet ditt utløp $date. Meldingen ble ikke sendt.';
$messages['signcertnotyet'] = 'S/MIME-sertifikatet ditt er ikke gyldig før $date. Meldingen ble ikke sendt.';
$messages['signcertusage'] = 'Sertifikatet ditt kan ikke brukes til signering. Meldingen ble ikke sendt.';
$messages['signnoidentity'] = 'S/MIME krever at du sender fra en av identitetene dine. Meldingen ble ikke sendt.';
$messages['fromidentitymismatch'] = 'Avsenderadressen (From) samsvarer ikke med den valgte identiteten. Meldingen ble ikke sendt.';
$messages['signfailed'] = 'Signeringen mislyktes. Meldingen ble ikke sendt.';
$messages['encryptfailed'] = 'Krypteringen mislyktes. Meldingen ble ikke sendt.';
$messages['encryptmissingcerts'] = 'Ikke noe gyldig sertifikat for: $emails. Meldingen ble IKKE sendt.';
$messages['encryptnoself'] = 'En kryptert melding som bare går til blindkopimottakere, krever ditt eget krypteringssertifikat. Meldingen ble ikke sendt.';
$messages['norecipients'] = 'Ingen mottakere.';
$messages['toomanyrecipients'] = 'For mange mottakere for S/MIME-kryptering (maks. $max).';
$messages['messagetoolarge'] = 'Meldingen er for stor for S/MIME-behandling.';
$messages['draftnoselfcert'] = 'Kladden kunne ikke lagres kryptert: Du har ikke noe eget krypteringssertifikat for denne identiteten. Slå av «Krypter med S/MIME» eller importer sertifikatet ditt.';
$messages['signingdisabled'] = 'S/MIME-signering er deaktivert av administratoren.';
$messages['encryptiondisabled'] = 'S/MIME-kryptering er deaktivert av administratoren.';
$messages['decryptedplaintext'] = 'Denne meldingen inneholder innhold fra en kryptert melding og må sendes (og lagres) kryptert.';
$labels['decryptedreplywarning'] = 'Denne meldingen inneholder dekryptert innhold. Kryptering alene autentiserer ikke den opprinnelige avsenderen. Verifiser den opprinnelige signaturen og alle mottakere før du deler sitert eller videresendt innhold, selv i et kryptert svar.';
$messages['conflictotherplugin'] = 'Meldingen er allerede behandlet av et annet krypteringstillegg. Meldingen ble ikke sendt.';
$messages['bccsendfailed'] = 'Levering av en separat kryptert blindkopi mislyktes. Meldingen ble ikke sendt til de andre mottakerne, men blindkopier som ble levert før feilen, kan allerede ha kommet frem - kontroller dette før du sender på nytt.';
$messages['bccmainsendfailed'] = 'De separat krypterte blindkopiene ble levert, men sendingen til de andre mottakerne mislyktes. Ikke send meldingen til blindkopimottakerne på nytt - de har den allerede.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ingen av de private nøklene dine kan dekryptere denne meldingen.';
$messages['decrypt_nokeys'] = 'Du har ingen privat S/MIME-nøkkel på denne serveren. Importer sertifikatet ditt (Innstillinger > S/MIME-sertifikater).';
$messages['decrypt_failed'] = 'Dekrypteringen mislyktes.';
$messages['unsupportedalgorithm'] = 'Meldingen bruker en algoritme som ikke støttes (eller en deaktivert, foreldet algoritme).';
$messages['unsupportedcompressed'] = 'Komprimert S/MIME-innhold støttes ikke.';
$messages['malformed'] = 'S/MIME-strukturen er skadet.';
$messages['revocationunavailable'] = 'Tilbakekallingsinformasjon er ikke tilgjengelig.';
