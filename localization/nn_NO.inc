<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Norwegian (Nynorsk) localization (nn_NO)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-sertifikat';
$labels['mykeystitle'] = 'Dine S/MIME-sertifikat og private nøklar';
$labels['contactcerts'] = 'S/MIME-kontaktar';
$labels['contactcertstitle'] = 'Offentlege S/MIME-sertifikat til korrespondentane dine';
$labels['importtitle'] = 'Importer eit sertifikat';
$labels['importkey'] = 'Importer sertifikat med privat nøkkel';
$labels['importcert'] = 'Importer offentleg sertifikat';
$labels['importkeyintro'] = 'Last opp ei PKCS#12-fil (.p12/.pfx) eller ei PEM-fil som inneheld sertifikatet og den private nøkkelen din.';
$labels['importcertintro'] = 'Last opp det offentlege sertifikatet til ein korrespondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikatfil';
$labels['certfile'] = 'Sertifikatfil';
$labels['p12password'] = 'Passord for fila';
$labels['passwordnotstored'] = 'Passordet vert berre brukt til å opna fila no. Det vert aldri lagra.';
$labels['maxsize'] = 'Største filstorleik: $size';
$labels['import'] = 'Importer';
$labels['keyprops'] = 'Sertifikatdetaljar';
$labels['certprops'] = 'Sertifikatdetaljar';
$labels['keystorednotice'] = 'Den private nøkkelen din er lagra kryptert på tenaren og vert berre brukt på tenaren til å signera og dekryptera meldingar. Nøkkelen vert aldri sendt til nettlesaren din og kan ikkje eksporterast.';
$labels['exportpublic'] = 'Last ned offentleg sertifikat';
$labels['deletekey'] = 'Slett sertifikat og privat nøkkel';
$labels['deletecert'] = 'Slett sertifikat';
$labels['signidentities'] = 'Bruk til signering av meldingar frå';
$labels['signidentitieshint'] = 'Berre identitetar der e-postadressa finst i dette sertifikatet, kan veljast.';
$labels['savebindings'] = 'Lagre';
$labels['unsavedchanges'] = 'Endringane er ikkje lagra enno.';
$labels['unsavedhint'] = 'Viss oppsettet er rett, klikk på Lagre.';
$labels['bind_notusable'] = '(sertifikatet har gått ut, er ikkje gyldig enno eller kan ikkje brukast til signering)';
$labels['bind_wrongaddress'] = '(adressa finst ikkje i sertifikatet)';
$labels['preferredcert'] = 'Sertifikat som vert brukt til kryptering';
$labels['makepreferred'] = 'Bruk dette sertifikatet';
$labels['certsforaddress'] = '$n sertifikat er lagra for denne adressa';
$labels['nokeys'] = 'Ingen sertifikat er importerte enno';
$labels['nocerts'] = 'Ingen kontaktsertifikat er lagra enno';
$labels['error'] = 'Feil';
$labels['replacetitle'] = 'Endring av sertifikat';
$labels['replacebutton'] = 'Lagre nytt sertifikat';
$labels['oldfingerprint'] = 'Lagra sertifikat (SHA-256)';
$labels['newfingerprint'] = 'Nytt sertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signer alle meldingar med S/MIME som standard';
$labels['prefencryptdefault'] = 'Krypter alle meldingar med S/MIME som standard';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Utferdar';
$labels['emailaddress'] = 'E-postadresse';
$labels['serial'] = 'Serienummer';
$labels['fingerprint'] = 'SHA-256-fingeravtrykk';
$labels['validfrom'] = 'Gyldig frå';
$labels['validuntil'] = 'Gyldig til';
$labels['keyusage'] = 'Nøkkelbruk';
$labels['extkeyusage'] = 'Utvida nøkkelbruk';
$labels['keyalgorithm'] = 'Nøkkelalgoritme';
$labels['signaturealg'] = 'Signaturalgoritme';
$labels['chainstatus'] = 'Kjedestatus';
$labels['chain'] = 'Sertifikatkjede';
$labels['usage'] = 'Kan brukast til';
$labels['usage_sign'] = 'signering';
$labels['usage_encrypt'] = 'kryptering';
$labels['trust'] = 'Tillit';
$labels['source'] = 'Kjelde';
$labels['added'] = 'Lagt til';
$labels['digest'] = 'Hashalgoritme';
$labels['signingtime'] = 'Signeringstidspunkt (oppgitt av signeraren)';
$labels['notrestricted'] = 'ikkje avgrensa';
$labels['legacyemailshort'] = 'eldre format: berre emailAddress-feltet i subjektet';
$labels['certdetails'] = 'Sertifikatdetaljar';
$labels['savesendercert'] = 'Lagre avsendarsertifikatet i S/MIME-kontaktar';

$labels['badge_valid'] = 'gyldig';
$labels['badge_expired'] = 'utgått';
$labels['badge_notyet'] = 'ikkje gyldig enno';
$labels['badge_signing'] = 'signering';
$labels['badge_preferred'] = 'føretrekt';
$labels['trust_verified'] = 'kjede verifisert';
$labels['trust_untrusted'] = 'utferdar ikkje klarert';
$labels['trust_observed'] = 'observert (ikkje verifisert)';
$labels['source_import'] = 'importert av deg';
$labels['source_message'] = 'lagra frå ei signert melding';

$labels['chainstatus_trusted'] = 'Klarert (kjede til eit konfigurert tillitsanker)';
$labels['chainstatus_untrusted_root'] = 'Rotsertifikatet er ikkje klarert';
$labels['chainstatus_incomplete'] = 'Ufullstendig kjede (ukjend utferdar)';
$labels['chainstatus_expired'] = 'Eit sertifikat i kjeda har gått ut';
$labels['chainstatus_not_yet_valid'] = 'Eit sertifikat i kjeda er ikkje gyldig enno';
$labels['chainstatus_bad_purpose'] = 'Kjeda er ikkje gyldig for S/MIME';
$labels['chainstatus_no_trust_store'] = 'Ikkje noko tillitslager konfigurert';
$labels['chainwarn_untrusted_root'] = 'Sertifikatet er utferda av ein sertifiseringsinstans (CA) som ikkje er klarert av denne tenaren.';
$labels['chainwarn_incomplete'] = 'Utferdaren av dette sertifikatet er ukjend, så kjeda kan ikkje byggjast.';
$labels['chainwarn_expired'] = 'Eit sertifikat i kjeda har gått ut.';
$labels['chainwarn_not_yet_valid'] = 'Eit sertifikat i kjeda er ikkje gyldig enno.';
$labels['chainwarn_bad_purpose'] = 'Sertifikatkjeda er ikkje gyldig for vern av e-post.';
$labels['chainwarn_no_trust_store'] = 'Det er ikkje konfigurert noko CA-tillitslager på denne tenaren; sertifikat kan ikkje verifiserast.';

// compose
$labels['smimeoptions'] = 'S/MIME-innstillingar';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signer med S/MIME';
$labels['encrypt'] = 'Krypter med S/MIME';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'ikkje noko sertifikat for denne identiteten';
$labels['id_nocert'] = 'ikkje noko sertifikat for denne identiteten';
$labels['id_mismatch'] = 'sertifikatet inneheld ikkje denne adressa';
$labels['id_expired'] = 'sertifikatet gjekk ut $date';
$labels['id_notyet'] = 'sertifikatet er ikkje gyldig før $date';
$labels['id_usage'] = 'sertifikatet kan ikkje brukast til signering';
$labels['expiresat'] = 'gyldig til $date';
$labels['certvalid'] = 'sertifikatet er gyldig';
$labels['signingcert'] = 'Sertifikat:';
$labels['recipientsstatus'] = 'Mottakarsertifikat:';
$labels['recipient_ok'] = 'sertifikat tilgjengeleg';
$labels['recipient_untrusted'] = 'sertifikat tilgjengeleg, utferdaren er ikkje klarert';
$labels['recipient_missing'] = 'ikkje noko sertifikat';
$labels['recipient_expired'] = 'sertifikatet har gått ut';
$labels['recipient_invalid'] = 'sertifikatet kan ikkje brukast';
$labels['recipient_checking'] = 'sjekkar …';
$labels['recipient_revocationunknown'] = 'sertifikat tilgjengeleg, men tilbakekallingsstatusen kunne ikkje kontrollerast';
$labels['missingtitle'] = 'Manglande mottakarsertifikat';
$labels['missingintro'] = 'Meldinga kan ikkje krypterast for desse mottakarane:';
$labels['sendwithoutencrypt'] = 'Meldinga er IKKJE sendt. Du kan avbryta og importera dei manglande sertifikata, eller uttrykkjeleg velja å senda ho utan kryptering.';
$labels['encryptlocked'] = 'Administratoren krev kryptering: Meldinga kan berre sendast kryptert.';
$labels['decryptedwarning'] = 'Det siterte eller vidaresende innhaldet kjem frå ei KRYPTERT melding: Sender du utan kryptering, vert det avslørt i klartekst.';
$labels['sendunencrypted'] = 'Send utan kryptering';
$labels['cancel'] = 'Avbryt';
$labels['bccwarning'] = 'Mottakarar av blindkopi (Bcc) vil kunna identifiserast av dei andre mottakarane gjennom den krypterte meldinga.';
$labels['forceencryptwarning'] = 'Den opphavlege meldinga var kryptert. Sender du utan kryptering, vert det siterte innhaldet avslørt.';
$labels['signdisabledidentity'] = 'Den valde identiteten har ikkje noko brukbart S/MIME-sertifikat – signering vart slått av.';
$labels['enigmaconflict'] = 'PGP (Enigma) og S/MIME kan ikkje brukast for same melding.';
$labels['confirmdeletekey'] = 'Vil du sletta dette sertifikatet OG den private nøkkelen? Meldingar som er krypterte for dette sertifikatet (også gamle meldingar), kan ikkje lenger dekrypterast. Dette kan ikkje angrast.';
$labels['confirmdeletecert'] = 'Vil du sletta dette kontaktsertifikatet?';
$labels['confirmreplace'] = 'Du har allereie eit anna sertifikat for denne adressa. Vil du lagra det nye sertifikatet og bruka det frå no av?';
$labels['fingerprintold'] = 'Lagra sertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Nytt sertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Dette sertifikatet er IKKJE utferda av ein klarert sertifiseringsinstans. Samanlikn fingeravtrykket med det avsendaren oppgjev (t.d. over telefon) før du lagrar sertifikatet: Meldingar til denne adressa vil verta krypterte for dette sertifikatet.';
$labels['saving'] = 'Lagrar …';
$labels['loading'] = 'Hentar …';
$labels['importkey'] = 'Importer sertifikat med privat nøkkel';
$labels['importcert'] = 'Importer offentleg sertifikat';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Åtvaring';
$labels['severity_error'] = 'Feil';
$labels['badge_ok'] = 'S/MIME: Signaturen er verifisert (sjå detaljane nedanfor)';
$labels['badge_ok_enc'] = 'S/MIME: dekryptert, signaturen er verifisert (sjå detaljane nedanfor)';
$labels['badge_warning'] = 'S/MIME: Sjå detaljane nedanfor';
$labels['badge_error'] = 'S/MIME: problem – sjå detaljane nedanfor';
$labels['badge_partial'] = 'S/MIME: Berre ein del av denne meldinga er verna';
$labels['badge_none'] = 'Ikkje signert med S/MIME';
$labels['status_sig_ok'] = 'S/MIME-signaturen er gyldig. Sertifikatet er klarert. Avsendaradressa stemmer.';
$labels['badge_norevocation'] = 'S/MIME: Signaturen er verifisert; tilbakekalling er ikkje kontrollert';
$labels['status_sig_norevocation'] = 'S/MIME-signaturen er gyldig. Sertifikatet er klarert. Avsendaradressa stemmer. Det vart ikkje kontrollert om sertifikatet er tilbakekalla.';
$labels['status_sig_norevocation_enc'] = 'Kryptert melding. S/MIME-signaturen er gyldig, sertifikatet er klarert, avsendaradressa stemmer. Det vart ikkje kontrollert om sertifikatet er tilbakekalla.';
$labels['status_sig_ok_enc'] = 'Kryptert melding. S/MIME-signaturen er gyldig, sertifikatet er klarert, avsendaradressa stemmer.';
$labels['status_sig_untrusted'] = 'Signaturen er kryptografisk gyldig, men det kan ikkje stadfestast at sertifikatkjeda er klarert.';
$labels['status_sig_untrusted_enc'] = 'Kryptert melding. Signaturen er kryptografisk gyldig, men det kan ikkje stadfestast at sertifikatkjeda er klarert.';
$labels['status_sig_expired'] = 'Signaturen er gyldig, men sertifikatet har gått ut.';
$labels['status_sig_expired_enc'] = 'Kryptert melding. Signaturen er gyldig, men sertifikatet har gått ut.';
$labels['status_sig_notyet'] = 'Signaturen er gyldig, men sertifikatet er ikkje gyldig enno.';
$labels['status_sig_notyet_enc'] = 'Kryptert melding. Signaturen er gyldig, men sertifikatet er ikkje gyldig enno.';
$labels['status_sig_warning'] = 'Signaturen er kryptografisk gyldig, med åtvaringar.';
$labels['status_sig_warning_enc'] = 'Kryptert melding. Signaturen er kryptografisk gyldig, med åtvaringar.';
$labels['status_sig_invalid'] = 'S/MIME-signaturen er ugyldig, eller meldinga er endra.';
$labels['status_sig_invalid_enc'] = 'Kryptert melding. S/MIME-signaturen er ugyldig, eller meldinga er endra.';
$labels['status_sig_mismatch'] = 'Signeringssertifikatet stemmer ikkje med avsendaradressa.';
$labels['status_sig_mismatch_enc'] = 'Kryptert melding. Signeringssertifikatet stemmer ikkje med avsendaradressa.';
$labels['status_sig_revoked'] = 'Signeringssertifikatet er tilbakekalla.';
$labels['status_sig_revoked_enc'] = 'Kryptert melding. Signeringssertifikatet er tilbakekalla.';
$labels['status_sig_badcert'] = 'Signeringssertifikatet er ikkje gyldig for e-postsignaturar.';
$labels['status_sig_badcert_enc'] = 'Kryptert melding. Signeringssertifikatet er ikkje gyldig for e-postsignaturar.';
$labels['status_encrypted'] = 'Denne meldinga var kryptert med S/MIME og er dekryptert.';
$labels['status_decrypt_failed'] = 'Denne meldinga er kryptert med S/MIME og kunne ikkje dekrypterast.';
$labels['status_encrypted_nested'] = 'Denne meldinga inneheld ein kryptert del som ikkje vart dekryptert.';

$labels['sig_cryptovalid'] = 'Signaturen er kryptografisk gyldig (innhaldet er uendra).';
$labels['sig_modified'] = 'Signaturen stemmer ikkje med innhaldet: Meldinga vart endra etter signeringa.';
$labels['sig_unsupported'] = 'Signaturen brukar ein algoritme som ikkje er støtta.';
$labels['sig_nosigner'] = 'Sertifikatet til signeraren er ikkje med i meldinga.';
$labels['sig_malformed'] = 'S/MIME-strukturen er skadd.';
$labels['sig_notverifiable'] = 'Den signerte delen kunne ikkje verifiserast (ligg inni anna innhald).';
$labels['sig_toomany'] = 'Denne meldinga inneheld for mange signaturar; denne signaturen vart ikkje verifisert.';
$labels['sig_multiplesigners'] = 'Meldinga har $count signaturar; berre den første vert vurdert her.';
$labels['enc_weakcipher'] = 'Den utdaterte algoritmen $cipher vart brukt til å kryptera innhaldet.';
$labels['sig_forbiddendigest'] = 'Signaturen brukar den usikre hashalgoritmen $digest og vert ikkje godteken.';
$labels['sig_weakdigest'] = 'Signaturen brukar den eldre hashalgoritmen $digest.';
$labels['sig_digestunverified'] = 'Signaturalgoritmen kunne ikkje kontrollerast mot den konfigurerte policyen.';
$labels['sig_partial'] = 'Berre ein del av denne meldinga er signert; andre delar er ikkje verna.';
$labels['sig_canonicalized'] = 'Linjeskifta i meldinga vart konverterte under overføringa (godteke i samsvar med kanonisk S/MIME-form).';
$labels['chain_trusted'] = 'Sertifikatet er utferda av ein klarert sertifiseringsinstans ($issuer).';
$labels['chain_untrusted'] = 'Utferdaren ($issuer) er ikkje klarert av denne tenaren.';
$labels['chain_incomplete'] = 'Sertifikatkjeda kan ikkje byggjast (utferdaren $issuer er ukjend).';
$labels['chain_expiredpath'] = 'Eit sertifikat i kjeda har gått ut.';
$labels['chain_notyetpath'] = 'Eit sertifikat i kjeda er ikkje gyldig enno.';
$labels['chain_badpurpose'] = 'Sertifikatkjeda er ikkje gyldig for vern av e-post.';
$labels['chain_notruststore'] = 'Ikkje noko CA-tillitslager er konfigurert – kjeda vart ikkje kontrollert.';
$labels['cert_expired'] = 'Sertifikatet gjekk ut $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikatet gjekk ut $date (signeringstidspunkt oppgitt av signeraren: $signed, medan det var gyldig).';
$labels['cert_notyetvalid'] = 'Sertifikatet er ikkje gyldig før $date.';
$labels['cert_badpurpose'] = 'Sertifikatet tillèt ikkje e-postsignaturar (nøkkelbruk / utvida nøkkelbruk).';
$labels['cert_smallkey'] = 'Sertifikatet brukar ein svak RSA-nøkkel på $bits bit.';
$labels['identity_match'] = 'Avsendaradressa stemmer med sertifikatet ($email).';
$labels['identity_senderonly'] = 'Adressa i feltet «Frå» (From) stemmer ikkje med sertifikatet ($email); berre adressa i feltet «Avsendar» (Sender) gjer det.';
$labels['identity_mismatch'] = 'Sertifikatet ($email) stemmer IKKJE med avsendaradressa ($from).';
$labels['identity_noemail'] = 'Sertifikatet inneheld inga e-postadresse: Avsendaren kan ikkje stadfestast.';
$labels['identity_nofrom'] = 'Avsendaradressa kunne ikkje fastsetjast.';
$labels['identity_legacyemail'] = 'E-postadressa er henta frå det eldre emailAddress-feltet i subjektet.';
$labels['revocation_good'] = 'Tilbakekallingsstatus: ikkje tilbakekalla (CRL kontrollert).';
$labels['revocation_revoked'] = 'Tilbakekallingsstatus: TILBAKEKALLA $date ($reason).';
$labels['revocation_unknown'] = 'Tilbakekallingsstatus: ukjend (kunne ikkje kontrollerast).';
$labels['revocation_notchecked'] = 'Tilbakekallingsstatus: ikkje kontrollert.';
$labels['enc_decrypted'] = 'Dekryptert ($cipher).';
$labels['enc_notsigned'] = 'Meldinga er ikkje signert: Avsendaren kan ikkje verifiserast.';
$labels['enc_unauthenticated'] = 'Krypteringa vernar ikkje integriteten, og det finst ingen gyldig signatur: Innhaldet kan ha vorte endra.';
$labels['enc_notdecrypted'] = 'Krypterte delar inni vidaresendt eller blanda innhald vert ikkje dekrypterte automatisk.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield er ikkje fullstendig installert (databaseskjemaet manglar). Kontakt administratoren din.';
$messages['protectionunavailable'] = 'S/MIME-vern er påkravd for denne meldinga, men MIME Shield er ikkje tilgjengeleg (databaseskjemaet manglar eller er utdatert). Meldinga vart ikkje sendt. Kontakt administratoren din.';
$messages['ratelimited'] = 'For mange forsøk. Vent nokre minutt og prøv igjen.';
$messages['keystoreunavailable'] = 'S/MIME-nøkkellageret er ikkje konfigurert på denne tenaren (hovudnøkkelen manglar). Kontakt administratoren din.';
$messages['keystorecorrupt'] = 'Ein lagra privat nøkkel kunne ikkje låsast opp (integritetskontrollen feila). Kontakt administratoren din.';
$messages['internalerror'] = 'S/MIME-operasjonen feila. Meldinga vart ikkje sendt.';
$messages['tempdirunavailable'] = 'S/MIME er ikkje tilgjengeleg: Den mellombelse mappa på tenaren kan ikkje brukast. Meldinga vart ikkje sendt eller handsama. Be administratoren din om å retta opp feilen med den mellombelse mappa.';
$messages['dberror'] = 'Databasefeil.';
$messages['notfound'] = 'Fann ikkje elementet.';
$messages['notloggedin'] = 'Økta har gått ut.';
$messages['invalidrequest'] = 'Ugyldig førespurnad.';
$messages['keyimported'] = 'Sertifikatet og den private nøkkelen er importerte.';
$messages['keyimportedbound'] = 'Sertifikatet og den private nøkkelen er importerte. Sertifikatet vart automatisk tilordna den samsvarande identiteten.';
$messages['keyimportedboundmulti'] = 'Sertifikatet og den private nøkkelen er importerte. Sertifikatet vart automatisk tilordna dei samsvarande identitetane.';
$messages['keydeleted'] = 'Sertifikatet og den private nøkkelen er sletta.';
$messages['keyexists'] = 'Dette sertifikatet er allereie importert.';
$messages['certimported'] = 'Sertifikatet er importert.';
$messages['certimporteduntrusted'] = 'Sertifikatet vart lagra, men utferdaren er ikkje klarert av denne tenaren.';
$messages['certupdated'] = 'Sertifikatkjeda vart oppdatert.';
$messages['certdeleted'] = 'Sertifikatet er sletta.';
$messages['certexists'] = 'Dette sertifikatet er allereie lagra.';
$messages['certsaved'] = 'Avsendarsertifikatet er lagra.';
$messages['bindingssaved'] = 'Tilordninga av sertifikatet til identitetar er lagra.';
$messages['preferredsaved'] = 'Lagra.';
$messages['fingerprintchanged'] = 'ÅTVARING: Du har allereie eit anna sertifikat for denne adressa. Fingeravtrykket til sertifikatet er endra. Kontroller at det nye sertifikatet verkeleg høyrer til korrespondenten din før du lagrar det.';
$messages['badpassword'] = 'Feil passord for sertifikatfila.';
$messages['p12legacy'] = 'Denne PKCS#12-fila brukar ein utdatert krypteringsalgoritme (RC2, typisk for Windows-eksporten «TripleDES-SHA1») som ikkje er støtta. Eksporter sertifikatet på nytt med krypteringa «AES256-SHA256» (vegvisaren for sertifikateksport i Windows), eller konverter det: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fila er ikkje ei gyldig PKCS#12-fil.';
$messages['p12nokey'] = 'Fila inneheld ingen privat nøkkel.';
$messages['importnocert'] = 'Fila inneheld ikkje noko sertifikat for den private nøkkelen.';
$messages['keymismatch'] = 'Sertifikatet samsvarar ikkje med den private nøkkelen.';
$messages['keyinvalid'] = 'Den private nøkkelen kunne ikkje lesast.';
$messages['keytooweak'] = 'Den private nøkkelen er for svak ($bits bit).';
$messages['keyunsupported'] = 'Nøkkeltypen er ikkje støtta.';
$messages['certinvalid'] = 'Sertifikatet kunne ikkje lesast.';
$messages['certnoemail'] = 'Sertifikatet inneheld inga e-postadresse.';
$messages['certnoentity'] = 'Fila inneheld berre CA-sertifikat. Import av CA-sertifikat er reservert for administratoren.';
$messages['certnotsmime'] = 'Sertifikatet kan ikkje brukast til S/MIME.';
$messages['publiccontainskey'] = 'Fila inneheld ein privat nøkkel. Bruk «S/MIME-sertifikat» for å importera ditt eige sertifikat.';
$messages['importempty'] = 'Inga fil vart lasta opp.';
$messages['importtoolarge'] = 'Fila er for stor.';
$messages['importtoomany'] = 'Fila inneheld for mange sertifikat.';
$messages['importbadtype'] = 'Filtypen er ikkje støtta.';
$messages['toomanykeys'] = 'Største tal på sertifikat er nådd ($max).';
$messages['toomanycerts'] = 'Største tal på kontaktsertifikat er nådd ($max).';
$messages['warn_cannotsign'] = 'Dette sertifikatet kan ikkje brukast til signering.';
$messages['warn_cannotencrypt'] = 'Dette sertifikatet kan ikkje brukast til kryptering.';
$messages['warn_expired'] = 'Dette sertifikatet har gått ut. Det vert teke vare på for å dekryptera eldre meldingar, men det kan ikkje brukast til signering.';
$messages['warn_notyetvalid'] = 'Dette sertifikatet er ikkje gyldig enno.';
$messages['warn_noemail'] = 'Dette sertifikatet inneheld inga e-postadresse og kan ikkje tilordnast ein identitet.';
$messages['savecertrefused'] = 'Sertifikatet kan berre lagrast frå ei melding med ein gyldig signatur som samsvarar med avsendaren.';
// sending
$messages['signnocert'] = 'Ikkje noko S/MIME-sertifikat er tilordna identiteten $email. Meldinga vart ikkje sendt.';
$messages['signaddressmismatch'] = 'S/MIME-sertifikatet dekkjer ikkje adressa $email. Meldinga vart ikkje sendt.';
$messages['signcertexpired'] = 'S/MIME-sertifikatet ditt gjekk ut $date. Meldinga vart ikkje sendt.';
$messages['signcertnotyet'] = 'S/MIME-sertifikatet ditt er ikkje gyldig før $date. Meldinga vart ikkje sendt.';
$messages['signcertusage'] = 'Sertifikatet ditt kan ikkje brukast til signering. Meldinga vart ikkje sendt.';
$messages['signnoidentity'] = 'S/MIME krev at du sender frå ein av identitetane dine. Meldinga vart ikkje sendt.';
$messages['fromidentitymismatch'] = 'Adressa i feltet «Frå» (From) stemmer ikkje med den valde identiteten. Meldinga vart ikkje sendt.';
$messages['signfailed'] = 'Signeringa feila. Meldinga vart ikkje sendt.';
$messages['encryptfailed'] = 'Krypteringa feila. Meldinga vart ikkje sendt.';
$messages['encryptmissingcerts'] = 'Ikkje noko gyldig sertifikat for: $emails. Meldinga vart IKKJE sendt.';
$messages['encryptnoself'] = 'Ei kryptert melding berre til mottakarar av blindkopi (Bcc) krev ditt eige krypteringssertifikat. Meldinga vart ikkje sendt.';
$messages['norecipients'] = 'Ingen mottakarar.';
$messages['toomanyrecipients'] = 'For mange mottakarar for S/MIME-kryptering (maks. $max).';
$messages['messagetoolarge'] = 'Meldinga er for stor for S/MIME-handsaming.';
$messages['draftnoselfcert'] = 'Kladden kunne ikkje lagrast kryptert: Du har ikkje noko eige krypteringssertifikat for denne identiteten. Slå av «Krypter med S/MIME» eller importer sertifikatet ditt.';
$messages['signingdisabled'] = 'Administratoren har slått av S/MIME-signering.';
$messages['encryptiondisabled'] = 'Administratoren har slått av S/MIME-kryptering.';
$messages['decryptedplaintext'] = 'Denne meldinga inneheld innhald frå ei kryptert melding og må sendast (og lagrast) kryptert.';
$labels['decryptedreplywarning'] = 'Denne meldinga inneheld dekryptert innhald. Kryptering åleine stadfestar ikkje kven den opphavlege avsendaren er. Kontroller den opphavlege signaturen og alle mottakarane før du deler sitert eller vidaresendt innhald, også i eit kryptert svar.';
$messages['conflictotherplugin'] = 'Meldinga er allereie handsama av eit anna krypteringstillegg. Meldinga vart ikkje sendt.';
$messages['bccsendfailed'] = 'Levering av ein separat kryptert blindkopi (Bcc) feila. Meldinga vart ikkje sendt til dei andre mottakarane, men blindkopiar som vart leverte før feilen, kan alt ha kome fram – sjekk før du sender på nytt.';
$messages['bccmainsendfailed'] = 'Dei separat krypterte blindkopiane (Bcc) vart leverte, men sendinga til dei andre mottakarane feila. Ikkje send meldinga til mottakarane av blindkopi på nytt – dei har ho allereie.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ingen av dei private nøklane dine kan dekryptera denne meldinga.';
$messages['decrypt_nokeys'] = 'Du har ingen privat S/MIME-nøkkel på denne tenaren. Importer sertifikatet ditt (Personlege innstillingar > S/MIME-sertifikat).';
$messages['decrypt_failed'] = 'Dekrypteringa feila.';
$messages['unsupportedalgorithm'] = 'Meldinga brukar ein algoritme som ikkje er støtta (eller ein eldre algoritme som er slått av).';
$messages['unsupportedcompressed'] = 'Komprimert S/MIME-innhald er ikkje støtta.';
$messages['malformed'] = 'S/MIME-strukturen er skadd.';
$messages['revocationunavailable'] = 'Informasjon om tilbakekalling er ikkje tilgjengeleg.';
