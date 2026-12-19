<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Dutch (Belgium) localization (nl_BE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-certificaten';
$labels['mykeystitle'] = 'Uw S/MIME-certificaten en privésleutels';
$labels['contactcerts'] = 'S/MIME-contacten';
$labels['contactcertstitle'] = 'Publieke S/MIME-certificaten van uw correspondenten';
$labels['importtitle'] = 'Een certificaat importeren';
$labels['importkey'] = 'Certificaat met privésleutel importeren';
$labels['importcert'] = 'Publiek certificaat importeren';
$labels['importkeyintro'] = 'Upload een PKCS#12-bestand (.p12/.pfx) of een PEM-bestand met uw certificaat en privésleutel.';
$labels['importcertintro'] = 'Upload het publieke certificaat van een correspondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Certificaatbestand';
$labels['certfile'] = 'Certificaatbestand';
$labels['p12password'] = 'Wachtwoord van het bestand';
$labels['passwordnotstored'] = 'Het wachtwoord wordt alleen gebruikt om het bestand nu te openen. Het wordt nooit opgeslagen.';
$labels['maxsize'] = 'Maximale bestandsgrootte: $size';
$labels['import'] = 'Importeren';
$labels['keyprops'] = 'Certificaatgegevens';
$labels['certprops'] = 'Certificaatgegevens';
$labels['keystorednotice'] = 'Uw privésleutel wordt versleuteld op de server opgeslagen en wordt alleen op de server gebruikt om berichten te ondertekenen en te ontsleutelen. Hij wordt nooit naar uw browser verzonden en kan niet worden geëxporteerd.';
$labels['exportpublic'] = 'Publiek certificaat downloaden';
$labels['deletekey'] = 'Certificaat en privésleutel verwijderen';
$labels['deletecert'] = 'Certificaat verwijderen';
$labels['signidentities'] = 'Gebruiken voor het ondertekenen van berichten van';
$labels['signidentitieshint'] = 'Alleen identiteiten waarvan het e-mailadres in dit certificaat staat, kunnen worden geselecteerd.';
$labels['savebindings'] = 'Opslaan';
$labels['unsavedchanges'] = 'De wijzigingen zijn nog niet opgeslagen.';
$labels['unsavedhint'] = 'Als de configuratie juist is, klik dan op Opslaan.';
$labels['bind_notusable'] = '(certificaat verlopen, nog niet geldig of niet bruikbaar voor ondertekening)';
$labels['bind_wrongaddress'] = '(adres niet in certificaat)';
$labels['preferredcert'] = 'Certificaat gebruikt voor versleuteling';
$labels['makepreferred'] = 'Dit certificaat gebruiken';
$labels['certsforaddress'] = '$n certificaten opgeslagen voor dit adres';
$labels['nokeys'] = 'Nog geen certificaten geïmporteerd';
$labels['nocerts'] = 'Nog geen contactcertificaten opgeslagen';
$labels['error'] = 'Fout';
$labels['replacetitle'] = 'Certificaatwijziging';
$labels['replacebutton'] = 'Nieuw certificaat opslaan';
$labels['oldfingerprint'] = 'Opgeslagen certificaat (SHA-256)';
$labels['newfingerprint'] = 'Nieuw certificaat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Alle berichten standaard met S/MIME ondertekenen';
$labels['prefencryptdefault'] = 'Alle berichten standaard met S/MIME versleutelen';

// certificate fields
$labels['subject'] = 'Onderwerp';
$labels['issuer'] = 'Uitgever';
$labels['emailaddress'] = 'E-mailadres';
$labels['serial'] = 'Serienummer';
$labels['fingerprint'] = 'SHA-256-vingerafdruk';
$labels['validfrom'] = 'Geldig vanaf';
$labels['validuntil'] = 'Geldig tot';
$labels['keyusage'] = 'Sleutelgebruik';
$labels['extkeyusage'] = 'Uitgebreid sleutelgebruik';
$labels['keyalgorithm'] = 'Sleutelalgoritme';
$labels['signaturealg'] = 'Handtekeningalgoritme';
$labels['chainstatus'] = 'Status van de keten';
$labels['chain'] = 'Certificaatketen';
$labels['usage'] = 'Bruikbaar voor';
$labels['usage_sign'] = 'ondertekening';
$labels['usage_encrypt'] = 'versleuteling';
$labels['trust'] = 'Vertrouwen';
$labels['source'] = 'Bron';
$labels['added'] = 'Toegevoegd';
$labels['digest'] = 'Hashalgoritme';
$labels['signingtime'] = 'Ondertekeningstijdstip (volgens de ondertekenaar)';
$labels['notrestricted'] = 'niet beperkt';
$labels['legacyemailshort'] = 'verouderd: alleen emailAddress in het onderwerp';
$labels['certdetails'] = 'Certificaatgegevens';
$labels['savesendercert'] = 'Certificaat van de afzender opslaan in S/MIME-contacten';

$labels['badge_valid'] = 'geldig';
$labels['badge_expired'] = 'verlopen';
$labels['badge_notyet'] = 'nog niet geldig';
$labels['badge_signing'] = 'ondertekening';
$labels['badge_preferred'] = 'voorkeur';
$labels['trust_verified'] = 'keten geverifieerd';
$labels['trust_untrusted'] = 'niet-vertrouwde uitgever';
$labels['trust_observed'] = 'waargenomen (niet geverifieerd)';
$labels['source_import'] = 'door u geïmporteerd';
$labels['source_message'] = 'opgeslagen uit een ondertekend bericht';

$labels['chainstatus_trusted'] = 'Vertrouwd (keten naar een geconfigureerd vertrouwensanker)';
$labels['chainstatus_untrusted_root'] = 'Niet-vertrouwd rootcertificaat';
$labels['chainstatus_incomplete'] = 'Keten onvolledig (uitgever onbekend)';
$labels['chainstatus_expired'] = 'Een certificaat in de keten is verlopen';
$labels['chainstatus_not_yet_valid'] = 'Een certificaat in de keten is nog niet geldig';
$labels['chainstatus_bad_purpose'] = 'Keten niet geldig voor S/MIME';
$labels['chainstatus_no_trust_store'] = 'Geen vertrouwensopslag geconfigureerd';
$labels['chainwarn_untrusted_root'] = 'Het certificaat is uitgegeven door een CA die niet door deze server wordt vertrouwd.';
$labels['chainwarn_incomplete'] = 'De uitgever van dit certificaat is onbekend; de keten kan niet worden opgebouwd.';
$labels['chainwarn_expired'] = 'Een certificaat in de keten is verlopen.';
$labels['chainwarn_not_yet_valid'] = 'Een certificaat in de keten is nog niet geldig.';
$labels['chainwarn_bad_purpose'] = 'De certificaatketen is niet geldig voor e-mailbeveiliging.';
$labels['chainwarn_no_trust_store'] = 'Op deze server is geen CA-vertrouwensopslag geconfigureerd; certificaten kunnen niet worden geverifieerd.';

// compose
$labels['smimeoptions'] = 'S/MIME-opties';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Ondertekenen met S/MIME';
$labels['encrypt'] = 'Versleutelen met S/MIME';
$labels['status'] = 'S/MIME-status';
$labels['nocertificate'] = 'geen certificaat voor deze identiteit';
$labels['id_nocert'] = 'geen certificaat voor deze identiteit';
$labels['id_mismatch'] = 'het certificaat bevat dit adres niet';
$labels['id_expired'] = 'certificaat verlopen op $date';
$labels['id_notyet'] = 'certificaat niet geldig vóór $date';
$labels['id_usage'] = 'certificaat niet bruikbaar voor ondertekening';
$labels['expiresat'] = 'geldig tot $date';
$labels['certvalid'] = 'certificaat geldig';
$labels['signingcert'] = 'Certificaat:';
$labels['recipientsstatus'] = 'Certificaten van ontvangers:';
$labels['recipient_ok'] = 'certificaat beschikbaar';
$labels['recipient_untrusted'] = 'certificaat beschikbaar, uitgever niet vertrouwd';
$labels['recipient_missing'] = 'geen certificaat';
$labels['recipient_expired'] = 'certificaat verlopen';
$labels['recipient_invalid'] = 'certificaat niet bruikbaar';
$labels['recipient_checking'] = 'controleren...';
$labels['recipient_revocationunknown'] = 'certificaat beschikbaar, intrekkingsstatus kon niet worden gecontroleerd';
$labels['missingtitle'] = 'Ontbrekende certificaten van ontvangers';
$labels['missingintro'] = 'Het bericht kan niet worden versleuteld voor deze ontvangers:';
$labels['sendwithoutencrypt'] = 'Het bericht is NIET verzonden. U kunt annuleren en de ontbrekende certificaten importeren, of het bericht uitdrukkelijk zonder versleuteling versturen.';
$labels['encryptlocked'] = 'Versleuteling is verplicht gesteld door de beheerder: het bericht kan alleen versleuteld worden verzonden.';
$labels['decryptedwarning'] = 'De geciteerde of doorgestuurde inhoud komt uit een VERSLEUTELD bericht: als u uw bericht zonder versleuteling verstuurt, wordt deze inhoud als leesbare tekst prijsgegeven.';
$labels['sendunencrypted'] = 'Zonder versleuteling versturen';
$labels['cancel'] = 'Annuleren';
$labels['bccwarning'] = 'Bcc-ontvangers zullen via het versleutelde bericht identificeerbaar zijn voor de andere ontvangers.';
$labels['forceencryptwarning'] = 'Het oorspronkelijke bericht was versleuteld. Als u uw bericht zonder versleuteling verstuurt, wordt de geciteerde inhoud prijsgegeven.';
$labels['signdisabledidentity'] = 'De geselecteerde identiteit heeft geen bruikbaar S/MIME-certificaat - ondertekening is uitgeschakeld.';
$labels['enigmaconflict'] = 'PGP (Enigma) en S/MIME kunnen niet voor hetzelfde bericht worden gebruikt.';
$labels['confirmdeletekey'] = 'Dit certificaat EN de bijbehorende privésleutel verwijderen? Berichten die voor dit certificaat zijn versleuteld (ook oude berichten), kunnen dan niet meer worden ontsleuteld. Dit kan niet ongedaan worden gemaakt.';
$labels['confirmdeletecert'] = 'Dit contactcertificaat verwijderen?';
$labels['confirmreplace'] = 'U heeft al een ander certificaat voor dit adres. Het nieuwe certificaat opslaan en vanaf nu gebruiken?';
$labels['fingerprintold'] = 'Opgeslagen certificaat (SHA-256):';
$labels['fingerprintnew'] = 'Nieuw certificaat (SHA-256):';
$labels['confirmuntrusted'] = 'Dit certificaat is NIET uitgegeven door een vertrouwde certificeringsinstantie. Vergelijk de vingerafdruk met de waarde die de afzender u doorgeeft (bv. telefonisch) voordat u het opslaat: berichten aan dit adres zullen voor dit certificaat worden versleuteld.';
$labels['saving'] = 'Opslaan...';
$labels['loading'] = 'Laden...';
$labels['importkey'] = 'Certificaat met privésleutel importeren';
$labels['importcert'] = 'Publiek certificaat importeren';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Waarschuwing';
$labels['severity_error'] = 'Fout';
$labels['badge_ok'] = 'S/MIME: handtekening geverifieerd (details hieronder)';
$labels['badge_ok_enc'] = 'S/MIME: ontsleuteld, handtekening geverifieerd (details hieronder)';
$labels['badge_warning'] = 'S/MIME: controleer de details hieronder';
$labels['badge_error'] = 'S/MIME: probleem - zie de details hieronder';
$labels['badge_partial'] = 'S/MIME: slechts een deel van dit bericht is beveiligd';
$labels['badge_none'] = 'Niet ondertekend met S/MIME';
$labels['status_sig_ok'] = 'S/MIME-handtekening geldig. Certificaat vertrouwd. Afzenderadres komt overeen.';
$labels['badge_norevocation'] = 'S/MIME: handtekening geverifieerd; intrekking niet gecontroleerd';
$labels['status_sig_norevocation'] = 'S/MIME-handtekening geldig. Certificaat vertrouwd. Afzenderadres komt overeen. Intrekking van het certificaat is niet gecontroleerd.';
$labels['status_sig_norevocation_enc'] = 'Versleuteld bericht. S/MIME-handtekening geldig, certificaat vertrouwd, afzenderadres komt overeen. Intrekking van het certificaat is niet gecontroleerd.';
$labels['status_sig_ok_enc'] = 'Versleuteld bericht. S/MIME-handtekening geldig, certificaat vertrouwd, afzenderadres komt overeen.';
$labels['status_sig_untrusted'] = 'Handtekening cryptografisch geldig, maar de certificaatketen kan niet als vertrouwd worden bevestigd.';
$labels['status_sig_untrusted_enc'] = 'Versleuteld bericht. Handtekening cryptografisch geldig, maar de certificaatketen kan niet als vertrouwd worden bevestigd.';
$labels['status_sig_expired'] = 'Handtekening geldig, maar het certificaat is verlopen.';
$labels['status_sig_expired_enc'] = 'Versleuteld bericht. Handtekening geldig, maar het certificaat is verlopen.';
$labels['status_sig_notyet'] = 'Handtekening geldig, maar het certificaat is nog niet geldig.';
$labels['status_sig_notyet_enc'] = 'Versleuteld bericht. Handtekening geldig, maar het certificaat is nog niet geldig.';
$labels['status_sig_warning'] = 'Handtekening cryptografisch geldig, met waarschuwingen.';
$labels['status_sig_warning_enc'] = 'Versleuteld bericht. Handtekening cryptografisch geldig, met waarschuwingen.';
$labels['status_sig_invalid'] = 'De S/MIME-handtekening is ongeldig of het bericht is gewijzigd.';
$labels['status_sig_invalid_enc'] = 'Versleuteld bericht. De S/MIME-handtekening is ongeldig of het bericht is gewijzigd.';
$labels['status_sig_mismatch'] = 'Het ondertekeningscertificaat komt niet overeen met het afzenderadres.';
$labels['status_sig_mismatch_enc'] = 'Versleuteld bericht. Het ondertekeningscertificaat komt niet overeen met het afzenderadres.';
$labels['status_sig_revoked'] = 'Het ondertekeningscertificaat is ingetrokken.';
$labels['status_sig_revoked_enc'] = 'Versleuteld bericht. Het ondertekeningscertificaat is ingetrokken.';
$labels['status_sig_badcert'] = 'Het ondertekeningscertificaat is niet geldig voor het digitaal ondertekenen van e-mailberichten.';
$labels['status_sig_badcert_enc'] = 'Versleuteld bericht. Het ondertekeningscertificaat is niet geldig voor het digitaal ondertekenen van e-mailberichten.';
$labels['status_encrypted'] = 'Dit bericht was versleuteld met S/MIME en is ontsleuteld.';
$labels['status_decrypt_failed'] = 'Dit bericht is versleuteld met S/MIME en kon niet worden ontsleuteld.';
$labels['status_encrypted_nested'] = 'Dit bericht bevat een versleuteld deel dat niet is ontsleuteld.';

$labels['sig_cryptovalid'] = 'De handtekening is cryptografisch geldig (inhoud ongewijzigd).';
$labels['sig_modified'] = 'De handtekening komt niet overeen met de inhoud: het bericht is na het ondertekenen gewijzigd.';
$labels['sig_unsupported'] = 'De handtekening gebruikt een niet-ondersteund algoritme.';
$labels['sig_nosigner'] = 'Het certificaat van de ondertekenaar is niet in het bericht opgenomen.';
$labels['sig_malformed'] = 'De S/MIME-structuur is beschadigd.';
$labels['sig_notverifiable'] = 'Het ondertekende deel kon niet worden geverifieerd (genest in andere inhoud).';
$labels['sig_toomany'] = 'Dit bericht bevat te veel handtekeningen; deze handtekening is niet geverifieerd.';
$labels['sig_multiplesigners'] = 'Het bericht bevat $count handtekeningen; alleen de eerste wordt hier beoordeeld.';
$labels['enc_weakcipher'] = 'De inhoud is met het verouderde algoritme $cipher versleuteld.';
$labels['sig_forbiddendigest'] = 'De handtekening gebruikt het onveilige hashalgoritme $digest en wordt niet aanvaard.';
$labels['sig_weakdigest'] = 'De handtekening gebruikt het verouderde hashalgoritme $digest.';
$labels['sig_digestunverified'] = 'Het handtekeningalgoritme kon niet worden getoetst aan het geconfigureerde beleid.';
$labels['sig_partial'] = 'Slechts een deel van dit bericht is ondertekend; andere delen zijn niet beveiligd.';
$labels['sig_canonicalized'] = 'De regeleinden van het bericht zijn onderweg omgezet (aanvaard volgens de canonieke S/MIME-vorm).';
$labels['chain_trusted'] = 'Certificaat uitgegeven door een vertrouwde CA ($issuer).';
$labels['chain_untrusted'] = 'De uitgever ($issuer) wordt niet vertrouwd door deze server.';
$labels['chain_incomplete'] = 'De certificaatketen kan niet worden opgebouwd (uitgever $issuer onbekend).';
$labels['chain_expiredpath'] = 'Een certificaat in de keten is verlopen.';
$labels['chain_notyetpath'] = 'Een certificaat in de keten is nog niet geldig.';
$labels['chain_badpurpose'] = 'De certificaatketen is niet geldig voor e-mailbeveiliging.';
$labels['chain_notruststore'] = 'Geen CA-vertrouwensopslag geconfigureerd - de keten is niet gecontroleerd.';
$labels['cert_expired'] = 'Het certificaat is verlopen op $date.';
$labels['cert_expired_signedwhilevalid'] = 'Het certificaat is verlopen op $date (ondertekeningstijdstip volgens de ondertekenaar: $signed, toen het nog geldig was).';
$labels['cert_notyetvalid'] = 'Het certificaat is niet geldig vóór $date.';
$labels['cert_badpurpose'] = 'Het certificaat staat het digitaal ondertekenen van e-mailberichten niet toe (sleutelgebruik / uitgebreid sleutelgebruik).';
$labels['cert_smallkey'] = 'Het certificaat gebruikt een zwakke RSA-sleutel van $bits bits.';
$labels['identity_match'] = 'Het afzenderadres komt overeen met het certificaat ($email).';
$labels['identity_senderonly'] = 'Het adres in het veld Van (From) komt niet overeen met het certificaat ($email); alleen het adres in het veld Afzender (Sender) wel.';
$labels['identity_mismatch'] = 'Het certificaat ($email) komt NIET overeen met het afzenderadres ($from).';
$labels['identity_noemail'] = 'Het certificaat bevat geen e-mailadres: de afzender kan niet worden bevestigd.';
$labels['identity_nofrom'] = 'Het afzenderadres kon niet worden bepaald.';
$labels['identity_legacyemail'] = 'Het e-mailadres is overgenomen uit het verouderde attribuut emailAddress in het veld Onderwerp van het certificaat.';
$labels['revocation_good'] = 'Intrekkingsstatus: niet ingetrokken (CRL gecontroleerd).';
$labels['revocation_revoked'] = 'Intrekkingsstatus: INGETROKKEN op $date ($reason).';
$labels['revocation_unknown'] = 'Intrekkingsstatus: onbekend (kon niet worden gecontroleerd).';
$labels['revocation_notchecked'] = 'Intrekkingsstatus: niet gecontroleerd.';
$labels['enc_decrypted'] = 'Ontsleuteld ($cipher).';
$labels['enc_notsigned'] = 'Het bericht is niet ondertekend: de afzender kan niet worden geverifieerd.';
$labels['enc_unauthenticated'] = 'De versleuteling beschermt de integriteit niet en er is geen geldige handtekening: de inhoud kan gewijzigd zijn.';
$labels['enc_notdecrypted'] = 'Versleutelde delen in doorgestuurde of gemengde inhoud worden niet automatisch ontsleuteld.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield is niet volledig geïnstalleerd (databaseschema ontbreekt). Neem contact op met uw beheerder.';
$messages['protectionunavailable'] = 'S/MIME-beveiliging is vereist voor dit bericht, maar MIME Shield is niet beschikbaar (databaseschema ontbreekt of is verouderd). Het bericht is niet verzonden. Neem contact op met uw beheerder.';
$messages['ratelimited'] = 'Te veel pogingen. Wacht enkele minuten en probeer het opnieuw.';
$messages['keystoreunavailable'] = 'De S/MIME-sleutelopslag is niet geconfigureerd op deze server (hoofdsleutel ontbreekt). Neem contact op met uw beheerder.';
$messages['keystorecorrupt'] = 'Een opgeslagen privésleutel kon niet worden ontgrendeld (integriteitscontrole mislukt). Neem contact op met uw beheerder.';
$messages['internalerror'] = 'S/MIME-bewerking mislukt. Het bericht is niet verzonden.';
$messages['tempdirunavailable'] = 'S/MIME is niet beschikbaar: de tijdelijke map van de server kan niet worden gebruikt. Het bericht is niet verzonden of verwerkt. Vraag uw beheerder om de tijdelijke map te herstellen.';
$messages['dberror'] = 'Databasefout.';
$messages['notfound'] = 'Item niet gevonden.';
$messages['notloggedin'] = 'Sessie verlopen.';
$messages['invalidrequest'] = 'Ongeldig verzoek.';
$messages['keyimported'] = 'Certificaat en privésleutel geïmporteerd.';
$messages['keyimportedbound'] = 'Certificaat en privésleutel geïmporteerd. Het certificaat is automatisch toegewezen aan de overeenkomende identiteit.';
$messages['keyimportedboundmulti'] = 'Certificaat en privésleutel geïmporteerd. Het certificaat is automatisch toegewezen aan de overeenkomende identiteiten.';
$messages['keydeleted'] = 'Certificaat en privésleutel verwijderd.';
$messages['keyexists'] = 'Dit certificaat is al geïmporteerd.';
$messages['certimported'] = 'Certificaat geïmporteerd.';
$messages['certimporteduntrusted'] = 'Het certificaat is opgeslagen, maar de uitgever ervan wordt niet vertrouwd door deze server.';
$messages['certupdated'] = 'De certificaatketen is bijgewerkt.';
$messages['certdeleted'] = 'Certificaat verwijderd.';
$messages['certexists'] = 'Dit certificaat is al opgeslagen.';
$messages['certsaved'] = 'Certificaat van de afzender opgeslagen.';
$messages['bindingssaved'] = 'Toewijzing van het certificaat aan identiteiten opgeslagen.';
$messages['preferredsaved'] = 'Opgeslagen.';
$messages['fingerprintchanged'] = 'WAARSCHUWING: u heeft al een ander certificaat voor dit adres. De vingerafdruk van het certificaat is gewijzigd. Zorg ervoor dat het nieuwe certificaat echt van uw correspondent is voordat u het opslaat.';
$messages['badpassword'] = 'Verkeerd wachtwoord voor het certificaatbestand.';
$messages['p12legacy'] = 'Dit PKCS#12-bestand gebruikt een verouderd versleutelingsalgoritme (RC2, typisch voor de Windows-export "TripleDES-SHA1") dat niet wordt ondersteund. Exporteer het certificaat opnieuw met de versleutelingsoptie "AES256-SHA256" in de Windows-wizard "Certificaat exporteren" of converteer het bestand: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Het bestand is geen geldig PKCS#12-bestand.';
$messages['p12nokey'] = 'Het bestand bevat geen privésleutel.';
$messages['importnocert'] = 'Het bestand bevat geen certificaat bij de privésleutel.';
$messages['keymismatch'] = 'Het certificaat komt niet overeen met de privésleutel.';
$messages['keyinvalid'] = 'De privésleutel kon niet worden gelezen.';
$messages['keytooweak'] = 'De privésleutel is te zwak ($bits bits).';
$messages['keyunsupported'] = 'Niet-ondersteund sleuteltype.';
$messages['certinvalid'] = 'Het certificaat kon niet worden gelezen.';
$messages['certnoemail'] = 'Het certificaat bevat geen e-mailadres.';
$messages['certnoentity'] = 'Het bestand bevat alleen CA-certificaten. Het importeren van CA-certificaten is voorbehouden aan de beheerder.';
$messages['certnotsmime'] = 'Het certificaat is niet bruikbaar voor S/MIME.';
$messages['publiccontainskey'] = 'Het bestand bevat een privésleutel. Gebruik "S/MIME-certificaten" om uw eigen certificaat te importeren.';
$messages['importempty'] = 'Er is geen bestand geüpload.';
$messages['importtoolarge'] = 'Het bestand is te groot.';
$messages['importtoomany'] = 'Het bestand bevat te veel certificaten.';
$messages['importbadtype'] = 'Niet-ondersteund bestandstype.';
$messages['toomanykeys'] = 'Maximumaantal certificaten bereikt ($max).';
$messages['toomanycerts'] = 'Maximumaantal contactcertificaten bereikt ($max).';
$messages['warn_cannotsign'] = 'Dit certificaat kan niet worden gebruikt voor ondertekening.';
$messages['warn_cannotencrypt'] = 'Dit certificaat kan niet worden gebruikt voor versleuteling.';
$messages['warn_expired'] = 'Dit certificaat is verlopen. Het wordt bewaard om oudere berichten te ontsleutelen, maar kan niet worden gebruikt voor ondertekening.';
$messages['warn_notyetvalid'] = 'Dit certificaat is nog niet geldig.';
$messages['warn_noemail'] = 'Dit certificaat bevat geen e-mailadres en kan niet aan een identiteit worden toegewezen.';
$messages['savecertrefused'] = 'Het certificaat kan alleen worden opgeslagen uit een bericht met een geldige handtekening die overeenkomt met de afzender.';
// sending
$messages['signnocert'] = 'Er is geen S/MIME-certificaat toegewezen aan de identiteit $email. Het bericht is niet verzonden.';
$messages['signaddressmismatch'] = 'Het S/MIME-certificaat dekt het adres $email niet. Het bericht is niet verzonden.';
$messages['signcertexpired'] = 'Uw S/MIME-certificaat is verlopen op $date. Het bericht is niet verzonden.';
$messages['signcertnotyet'] = 'Uw S/MIME-certificaat is niet geldig vóór $date. Het bericht is niet verzonden.';
$messages['signcertusage'] = 'Uw certificaat kan niet worden gebruikt voor ondertekening. Het bericht is niet verzonden.';
$messages['signnoidentity'] = 'Voor S/MIME moet u een van uw identiteiten als afzender gebruiken. Het bericht is niet verzonden.';
$messages['fromidentitymismatch'] = 'Het Van-adres komt niet overeen met de geselecteerde identiteit. Het bericht is niet verzonden.';
$messages['signfailed'] = 'Ondertekenen mislukt. Het bericht is niet verzonden.';
$messages['encryptfailed'] = 'Versleutelen mislukt. Het bericht is niet verzonden.';
$messages['encryptmissingcerts'] = 'Geen geldig certificaat voor: $emails. Het bericht is NIET verzonden.';
$messages['encryptnoself'] = 'Een versleuteld bericht dat alleen aan Bcc-ontvangers is gericht, vereist uw eigen versleutelingscertificaat. Het bericht is niet verzonden.';
$messages['norecipients'] = 'Geen ontvangers.';
$messages['toomanyrecipients'] = 'Te veel ontvangers voor S/MIME-versleuteling (maximaal $max).';
$messages['messagetoolarge'] = 'Het bericht is te groot voor S/MIME-verwerking.';
$messages['draftnoselfcert'] = 'Het concept kon niet versleuteld worden opgeslagen: u heeft geen eigen versleutelingscertificaat voor deze identiteit. Schakel "Versleutelen met S/MIME" uit of importeer uw certificaat.';
$messages['signingdisabled'] = 'S/MIME-ondertekening is uitgeschakeld door de beheerder.';
$messages['encryptiondisabled'] = 'S/MIME-versleuteling is uitgeschakeld door de beheerder.';
$messages['decryptedplaintext'] = 'Dit bericht bevat inhoud van een versleuteld bericht en moet versleuteld worden verzonden (en opgeslagen).';
$labels['decryptedreplywarning'] = 'Dit bericht bevat ontsleutelde inhoud. Versleuteling alleen authenticeert de oorspronkelijke afzender niet. Verifieer de oorspronkelijke handtekening en alle ontvangers voordat u geciteerde of doorgestuurde inhoud deelt, ook in een versleuteld antwoord.';
$messages['conflictotherplugin'] = 'Het bericht is al verwerkt door een andere versleutelingsplug-in. Het bericht is niet verzonden.';
$messages['bccsendfailed'] = 'De bezorging van een afzonderlijk versleutelde Bcc-kopie is mislukt. Het bericht is niet naar de andere ontvangers verzonden, maar Bcc-kopieën die vóór de fout zijn bezorgd, kunnen al zijn aangekomen. Controleer dit voordat u het bericht opnieuw verstuurt.';
$messages['bccmainsendfailed'] = 'De afzonderlijk versleutelde Bcc-kopieën zijn bezorgd, maar het verzenden naar de andere ontvangers is mislukt. Verstuur het bericht niet opnieuw naar de Bcc-ontvangers - zij hebben het al.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Geen van uw privésleutels kan dit bericht ontsleutelen.';
$messages['decrypt_nokeys'] = 'U heeft geen S/MIME-privésleutel op deze server. Importeer uw certificaat (Instellingen > S/MIME-certificaten).';
$messages['decrypt_failed'] = 'Ontsleutelen mislukt.';
$messages['unsupportedalgorithm'] = 'Het bericht gebruikt een niet-ondersteund (of verouderd en uitgeschakeld) algoritme.';
$messages['unsupportedcompressed'] = 'Gecomprimeerde S/MIME-inhoud wordt niet ondersteund.';
$messages['malformed'] = 'De S/MIME-structuur is beschadigd.';
$messages['revocationunavailable'] = 'Intrekkingsgegevens niet beschikbaar.';
