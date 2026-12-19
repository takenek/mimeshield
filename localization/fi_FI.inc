<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Finnish localization (fi_FI)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-varmenteet';
$labels['mykeystitle'] = 'Omat S/MIME-varmenteesi ja yksityiset avaimesi';
$labels['contactcerts'] = 'S/MIME-yhteystiedot';
$labels['contactcertstitle'] = 'Kirjeenvaihtokumppaniesi julkiset S/MIME-varmenteet';
$labels['importtitle'] = 'Tuo varmenne';
$labels['importkey'] = 'Tuo varmenne ja yksityinen avain';
$labels['importcert'] = 'Tuo julkinen varmenne';
$labels['importkeyintro'] = 'Lataa palvelimelle PKCS#12-tiedosto (.p12/.pfx) tai PEM-tiedosto, joka sisältää varmenteesi ja yksityisen avaimesi.';
$labels['importcertintro'] = 'Lataa palvelimelle kirjeenvaihtokumppanin julkinen varmenne (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Varmennetiedosto';
$labels['certfile'] = 'Varmennetiedosto';
$labels['p12password'] = 'Tiedoston salasana';
$labels['passwordnotstored'] = 'Salasanaa käytetään vain tiedoston avaamiseen tällä kertaa. Sitä ei koskaan tallenneta.';
$labels['maxsize'] = 'Tiedoston enimmäiskoko: $size';
$labels['import'] = 'Tuo';
$labels['keyprops'] = 'Varmenteen tiedot';
$labels['certprops'] = 'Varmenteen tiedot';
$labels['keystorednotice'] = 'Yksityinen avaimesi tallennetaan palvelimelle salattuna, ja sitä käytetään vain palvelimella viestien allekirjoittamiseen ja salauksen purkamiseen. Sitä ei koskaan lähetetä selaimeesi, eikä sitä voi viedä.';
$labels['exportpublic'] = 'Lataa julkinen varmenne';
$labels['deletekey'] = 'Poista varmenne ja yksityinen avain';
$labels['deletecert'] = 'Poista varmenne';
$labels['signidentities'] = 'Käytä seuraavista identiteeteistä lähetettävien viestien allekirjoittamiseen';
$labels['signidentitieshint'] = 'Valittavissa ovat vain identiteetit, joiden sähköpostiosoite sisältyy tähän varmenteeseen.';
$labels['savebindings'] = 'Tallenna';
$labels['unsavedchanges'] = 'Muutoksia ei ole vielä tallennettu.';
$labels['unsavedhint'] = 'Jos määritys on oikein, napsauta Tallenna.';
$labels['bind_notusable'] = '(varmenne on vanhentunut, ei ole vielä voimassa tai ei sovellu allekirjoittamiseen)';
$labels['bind_wrongaddress'] = '(osoite ei ole varmenteessa)';
$labels['preferredcert'] = 'Salaukseen käytettävä varmenne';
$labels['makepreferred'] = 'Käytä tätä varmennetta';
$labels['certsforaddress'] = 'Tälle osoitteelle tallennettuja varmenteita: $n';
$labels['nokeys'] = 'Varmenteita ei ole vielä tuotu';
$labels['nocerts'] = 'Yhteystietojen varmenteita ei ole vielä tallennettu';
$labels['error'] = 'Virhe';
$labels['replacetitle'] = 'Varmenteen muutos';
$labels['replacebutton'] = 'Tallenna uusi varmenne';
$labels['oldfingerprint'] = 'Tallennettu varmenne (SHA-256)';
$labels['newfingerprint'] = 'Uusi varmenne (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Allekirjoita kaikki viestit oletuksena S/MIME:llä';
$labels['prefencryptdefault'] = 'Salaa kaikki viestit oletuksena S/MIME:llä';

// certificate fields
$labels['subject'] = 'Kohde';
$labels['issuer'] = 'Myöntäjä';
$labels['emailaddress'] = 'Sähköpostiosoite';
$labels['serial'] = 'Sarjanumero';
$labels['fingerprint'] = 'SHA-256-sormenjälki';
$labels['validfrom'] = 'Voimassa alkaen';
$labels['validuntil'] = 'Voimassa asti';
$labels['keyusage'] = 'Avaimen käyttö';
$labels['extkeyusage'] = 'Laajennettu avaimen käyttö';
$labels['keyalgorithm'] = 'Avaimen algoritmi';
$labels['signaturealg'] = 'Allekirjoitusalgoritmi';
$labels['chainstatus'] = 'Ketjun tila';
$labels['chain'] = 'Varmenneketju';
$labels['usage'] = 'Käyttötarkoitus';
$labels['usage_sign'] = 'allekirjoitus';
$labels['usage_encrypt'] = 'salaus';
$labels['trust'] = 'Luottamus';
$labels['source'] = 'Lähde';
$labels['added'] = 'Lisätty';
$labels['digest'] = 'Tiivistealgoritmi';
$labels['signingtime'] = 'Allekirjoitusaika (allekirjoittajan ilmoittama)';
$labels['notrestricted'] = 'ei rajoitettu';
$labels['legacyemailshort'] = 'vanha tapa: vain kohteen emailAddress-kenttä';
$labels['certdetails'] = 'Varmenteen tiedot';
$labels['savesendercert'] = 'Tallenna lähettäjän varmenne S/MIME-yhteystietoihin';

$labels['badge_valid'] = 'voimassa';
$labels['badge_expired'] = 'vanhentunut';
$labels['badge_notyet'] = 'ei vielä voimassa';
$labels['badge_signing'] = 'allekirjoitus';
$labels['badge_preferred'] = 'ensisijainen';
$labels['trust_verified'] = 'ketju vahvistettu';
$labels['trust_untrusted'] = 'ei-luotettu myöntäjä';
$labels['trust_observed'] = 'havaittu (ei vahvistettu)';
$labels['source_import'] = 'itse tuotu';
$labels['source_message'] = 'tallennettu allekirjoitetusta viestistä';

$labels['chainstatus_trusted'] = 'Luotettu (ketju määritettyyn luottamusankkuriin)';
$labels['chainstatus_untrusted_root'] = 'Juurivarmenne ei ole luotettu';
$labels['chainstatus_incomplete'] = 'Ketju on puutteellinen (myöntäjä tuntematon)';
$labels['chainstatus_expired'] = 'Ketjussa oleva varmenne on vanhentunut';
$labels['chainstatus_not_yet_valid'] = 'Ketjussa oleva varmenne ei ole vielä voimassa';
$labels['chainstatus_bad_purpose'] = 'Ketju ei kelpaa S/MIME-käyttöön';
$labels['chainstatus_no_trust_store'] = 'Luotettujen varmentajien säilöä ei ole määritetty';
$labels['chainwarn_untrusted_root'] = 'Varmenteen on myöntänyt varmentaja (CA), johon tämä palvelin ei luota.';
$labels['chainwarn_incomplete'] = 'Tämän varmenteen myöntäjä on tuntematon, joten ketjua ei voida muodostaa.';
$labels['chainwarn_expired'] = 'Ketjussa oleva varmenne on vanhentunut.';
$labels['chainwarn_not_yet_valid'] = 'Ketjussa oleva varmenne ei ole vielä voimassa.';
$labels['chainwarn_bad_purpose'] = 'Varmenneketju ei kelpaa sähköpostin suojaukseen.';
$labels['chainwarn_no_trust_store'] = 'Tälle palvelimelle ei ole määritetty luotettujen varmentajien (CA) säilöä; varmenteita ei voida vahvistaa.';

// compose
$labels['smimeoptions'] = 'S/MIME-valinnat';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Allekirjoita S/MIME:llä';
$labels['encrypt'] = 'Salaa S/MIME:llä';
$labels['status'] = 'S/MIME-tila';
$labels['nocertificate'] = 'tälle identiteetille ei ole varmennetta';
$labels['id_nocert'] = 'tälle identiteetille ei ole varmennetta';
$labels['id_mismatch'] = 'varmenne ei sisällä tätä osoitetta';
$labels['id_expired'] = 'varmenne vanheni $date';
$labels['id_notyet'] = 'varmenne on voimassa vasta $date alkaen';
$labels['id_usage'] = 'varmenne ei sovellu allekirjoittamiseen';
$labels['expiresat'] = 'voimassa $date asti';
$labels['certvalid'] = 'varmenne voimassa';
$labels['signingcert'] = 'Varmenne:';
$labels['recipientsstatus'] = 'Vastaanottajien varmenteet:';
$labels['recipient_ok'] = 'varmenne saatavilla';
$labels['recipient_untrusted'] = 'varmenne saatavilla, myöntäjä ei ole luotettu';
$labels['recipient_missing'] = 'ei varmennetta';
$labels['recipient_expired'] = 'varmenne ei ole voimassa';
$labels['recipient_invalid'] = 'varmenne ei ole käyttökelpoinen';
$labels['recipient_checking'] = 'tarkistetaan...';
$labels['recipient_revocationunknown'] = 'varmenne saatavilla, kumoamistilaa ei voitu tarkistaa';
$labels['missingtitle'] = 'Vastaanottajien varmenteita puuttuu';
$labels['missingintro'] = 'Viestiä ei voida salata seuraaville vastaanottajille:';
$labels['sendwithoutencrypt'] = 'Viestiä EI ole lähetetty. Voit peruuttaa ja tuoda puuttuvat varmenteet tai nimenomaisesti lähettää viestin ilman salausta.';
$labels['encryptlocked'] = 'Ylläpitäjä vaatii salauksen: viestin voi lähettää vain salattuna.';
$labels['decryptedwarning'] = 'Lainattu tai välitetty sisältö on peräisin SALATUSTA viestistä: lähettäminen ilman salausta paljastaa sen selväkielisenä.';
$labels['sendunencrypted'] = 'Lähetä ilman salausta';
$labels['cancel'] = 'Peruuta';
$labels['bccwarning'] = 'Muut vastaanottajat voivat tunnistaa piilokopion vastaanottajat salatun viestin perusteella.';
$labels['forceencryptwarning'] = 'Alkuperäinen viesti oli salattu. Lähettäminen ilman salausta paljastaa lainatun sisällön.';
$labels['signdisabledidentity'] = 'Valitulla identiteetillä ei ole käyttökelpoista S/MIME-varmennetta – allekirjoitus poistettiin käytöstä.';
$labels['enigmaconflict'] = 'PGP:tä (Enigma) ja S/MIME:ä ei voi käyttää samassa viestissä.';
$labels['confirmdeletekey'] = 'Poistetaanko tämä varmenne JA sen yksityinen avain? Tällä varmenteella salattujen viestien (myös vanhojen) salausta ei voi enää purkaa. Toimintoa ei voi kumota.';
$labels['confirmdeletecert'] = 'Poistetaanko tämä yhteystiedon varmenne?';
$labels['confirmreplace'] = 'Sinulla on jo eri varmenne tälle osoitteelle. Tallennetaanko uusi varmenne ja käytetäänkö sitä tästä lähtien?';
$labels['fingerprintold'] = 'Tallennettu varmenne (SHA-256):';
$labels['fingerprintnew'] = 'Uusi varmenne (SHA-256):';
$labels['confirmuntrusted'] = 'Tätä varmennetta EI ole myöntänyt luotettu varmentaja. Vertaa ennen tallentamista varmenteen sormenjälkeä lähettäjän ilmoittamaan sormenjälkeen (esim. puhelimitse): tähän osoitteeseen lähetettävät viestit salataan tällä varmenteella.';
$labels['saving'] = 'Tallennetaan...';
$labels['loading'] = 'Ladataan...';
$labels['importkey'] = 'Tuo varmenne ja yksityinen avain';
$labels['importcert'] = 'Tuo julkinen varmenne';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Varoitus';
$labels['severity_error'] = 'Virhe';
$labels['badge_ok'] = 'S/MIME: allekirjoitus vahvistettu (tiedot alla)';
$labels['badge_ok_enc'] = 'S/MIME: salaus purettu, allekirjoitus vahvistettu (tiedot alla)';
$labels['badge_warning'] = 'S/MIME: tarkista alla olevat tiedot';
$labels['badge_error'] = 'S/MIME: ongelma – katso tiedot alta';
$labels['badge_partial'] = 'S/MIME: vain osa tästä viestistä on suojattu';
$labels['badge_none'] = 'Ei allekirjoitettu S/MIME:llä';
$labels['status_sig_ok'] = 'S/MIME-allekirjoitus kelvollinen. Varmenne luotettu. Lähettäjän osoite täsmää.';
$labels['badge_norevocation'] = 'S/MIME: allekirjoitus vahvistettu; kumoamista ei tarkistettu';
$labels['status_sig_norevocation'] = 'S/MIME-allekirjoitus kelvollinen. Varmenne luotettu. Lähettäjän osoite täsmää. Varmenteen kumoamista ei tarkistettu.';
$labels['status_sig_norevocation_enc'] = 'Salattu viesti. S/MIME-allekirjoitus kelvollinen, varmenne luotettu, lähettäjän osoite täsmää. Varmenteen kumoamista ei tarkistettu.';
$labels['status_sig_ok_enc'] = 'Salattu viesti. S/MIME-allekirjoitus kelvollinen, varmenne luotettu, lähettäjän osoite täsmää.';
$labels['status_sig_untrusted'] = 'Allekirjoitus on kryptografisesti kelvollinen, mutta varmenneketjun luotettavuutta ei voida vahvistaa.';
$labels['status_sig_untrusted_enc'] = 'Salattu viesti. Allekirjoitus on kryptografisesti kelvollinen, mutta varmenneketjun luotettavuutta ei voida vahvistaa.';
$labels['status_sig_expired'] = 'Allekirjoitus kelvollinen, mutta varmenne on vanhentunut.';
$labels['status_sig_expired_enc'] = 'Salattu viesti. Allekirjoitus kelvollinen, mutta varmenne on vanhentunut.';
$labels['status_sig_notyet'] = 'Allekirjoitus kelvollinen, mutta varmenne ei ole vielä voimassa.';
$labels['status_sig_notyet_enc'] = 'Salattu viesti. Allekirjoitus kelvollinen, mutta varmenne ei ole vielä voimassa.';
$labels['status_sig_warning'] = 'Allekirjoitus kryptografisesti kelvollinen, varoituksin.';
$labels['status_sig_warning_enc'] = 'Salattu viesti. Allekirjoitus kryptografisesti kelvollinen, varoituksin.';
$labels['status_sig_invalid'] = 'S/MIME-allekirjoitus on virheellinen tai viestiä on muutettu.';
$labels['status_sig_invalid_enc'] = 'Salattu viesti. S/MIME-allekirjoitus on virheellinen tai viestiä on muutettu.';
$labels['status_sig_mismatch'] = 'Allekirjoittajan varmenne ei vastaa lähettäjän osoitetta.';
$labels['status_sig_mismatch_enc'] = 'Salattu viesti. Allekirjoittajan varmenne ei vastaa lähettäjän osoitetta.';
$labels['status_sig_revoked'] = 'Allekirjoittajan varmenne on kumottu.';
$labels['status_sig_revoked_enc'] = 'Salattu viesti. Allekirjoittajan varmenne on kumottu.';
$labels['status_sig_badcert'] = 'Allekirjoittajan varmenne ei kelpaa sähköpostiviestien allekirjoittamiseen.';
$labels['status_sig_badcert_enc'] = 'Salattu viesti. Allekirjoittajan varmenne ei kelpaa sähköpostiviestien allekirjoittamiseen.';
$labels['status_encrypted'] = 'Tämä viesti oli salattu S/MIME:llä, ja sen salaus on purettu.';
$labels['status_decrypt_failed'] = 'Tämä viesti on salattu S/MIME:llä, eikä sen salausta voitu purkaa.';
$labels['status_encrypted_nested'] = 'Tämä viesti sisältää salatun osan, jonka salausta ei purettu.';

$labels['sig_cryptovalid'] = 'Allekirjoitus on kryptografisesti kelvollinen (sisältö muuttumaton).';
$labels['sig_modified'] = 'Allekirjoitus ei vastaa sisältöä: viestiä on muutettu allekirjoittamisen jälkeen.';
$labels['sig_unsupported'] = 'Allekirjoitus käyttää algoritmia, jota ei tueta.';
$labels['sig_nosigner'] = 'Allekirjoittajan varmenne ei sisälly viestiin.';
$labels['sig_malformed'] = 'S/MIME-rakenne on vioittunut.';
$labels['sig_notverifiable'] = 'Allekirjoitettua osaa ei voitu vahvistaa (se on upotettu muun sisällön sisään).';
$labels['sig_toomany'] = 'Tämä viesti sisältää liian monta allekirjoitusta; tätä allekirjoitusta ei vahvistettu.';
$labels['sig_multiplesigners'] = 'Viestissä on $count allekirjoitusta; tässä arvioidaan vain ensimmäinen.';
$labels['enc_weakcipher'] = 'Sisällön salausalgoritmi $cipher on vanhentunut.';
$labels['sig_forbiddendigest'] = 'Allekirjoitusta ei hyväksytä, koska siinä käytetään turvatonta tiivistealgoritmia $digest.';
$labels['sig_weakdigest'] = 'Allekirjoitus käyttää vanhaa tiivistealgoritmia $digest.';
$labels['sig_digestunverified'] = 'Allekirjoitusalgoritmia ei voitu tarkistaa määritettyä käytäntöä vasten.';
$labels['sig_partial'] = 'Vain osa tästä viestistä on allekirjoitettu; muut osat eivät ole suojattuja.';
$labels['sig_canonicalized'] = 'Viestin rivinvaihdot muunnettiin siirron aikana (hyväksytty S/MIME:n kanonisen muodon mukaisesti).';
$labels['chain_trusted'] = 'Varmenteen on myöntänyt luotettu varmentaja ($issuer).';
$labels['chain_untrusted'] = 'Tämä palvelin ei luota myöntäjään ($issuer).';
$labels['chain_incomplete'] = 'Varmenneketjua ei voida muodostaa (myöntäjä $issuer on tuntematon).';
$labels['chain_expiredpath'] = 'Ketjussa oleva varmenne on vanhentunut.';
$labels['chain_notyetpath'] = 'Ketjussa oleva varmenne ei ole vielä voimassa.';
$labels['chain_badpurpose'] = 'Varmenneketju ei kelpaa sähköpostin suojaukseen.';
$labels['chain_notruststore'] = 'Luotettujen varmentajien (CA) säilöä ei ole määritetty – ketjua ei tarkistettu.';
$labels['cert_expired'] = 'Varmenne vanheni $date.';
$labels['cert_expired_signedwhilevalid'] = 'Varmenne vanheni $date (allekirjoittajan ilmoittama allekirjoitusaika: $signed, jolloin varmenne oli voimassa).';
$labels['cert_notyetvalid'] = 'Varmenne on voimassa vasta $date alkaen.';
$labels['cert_badpurpose'] = 'Varmenne ei salli sähköpostiviestien allekirjoittamista (avaimen käyttö / laajennettu avaimen käyttö).';
$labels['cert_smallkey'] = 'Varmenne käyttää heikkoa $bits-bittistä RSA-avainta.';
$labels['identity_match'] = 'Lähettäjän osoite vastaa varmennetta ($email).';
$labels['identity_senderonly'] = 'From-osoite ei vastaa varmennetta ($email); vain Sender-otsake vastaa.';
$labels['identity_mismatch'] = 'Varmenne ($email) EI vastaa lähettäjän osoitetta ($from).';
$labels['identity_noemail'] = 'Varmenne ei sisällä sähköpostiosoitetta: lähettäjää ei voida vahvistaa.';
$labels['identity_nofrom'] = 'Lähettäjän osoitetta ei voitu määrittää.';
$labels['identity_legacyemail'] = 'Sähköpostiosoite on otettu kohteen vanhasta emailAddress-kentästä.';
$labels['revocation_good'] = 'Kumoamistila: ei kumottu (CRL tarkistettu).';
$labels['revocation_revoked'] = 'Kumoamistila: KUMOTTU (päivämäärä: $date, syy: $reason).';
$labels['revocation_unknown'] = 'Kumoamistila: tuntematon (tarkistus ei onnistunut).';
$labels['revocation_notchecked'] = 'Kumoamistila: ei tarkistettu.';
$labels['enc_decrypted'] = 'Salaus purettu ($cipher).';
$labels['enc_notsigned'] = 'Viestiä ei ole allekirjoitettu: lähettäjää ei voida vahvistaa.';
$labels['enc_unauthenticated'] = 'Salaus ei suojaa eheyttä, eikä viestissä ole kelvollista allekirjoitusta: sisältöä on voitu muuttaa.';
$labels['enc_notdecrypted'] = 'Välitetyssä tai sekamuotoisessa sisällössä olevien salattujen osien salausta ei pureta automaattisesti.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield -liitännäistä ei ole asennettu kokonaan (tietokantaskeema puuttuu). Ota yhteys ylläpitäjään.';
$messages['protectionunavailable'] = 'Tämä viesti vaatii S/MIME-suojauksen, mutta MIME Shield ei ole käytettävissä (tietokantaskeema puuttuu tai on vanhentunut). Viestiä ei lähetetty. Ota yhteys ylläpitäjään.';
$messages['ratelimited'] = 'Liian monta yritystä. Odota muutama minuutti ja yritä uudelleen.';
$messages['keystoreunavailable'] = 'S/MIME-avainsäilöä ei ole määritetty tälle palvelimelle (pääavain puuttuu). Ota yhteys ylläpitäjään.';
$messages['keystorecorrupt'] = 'Tallennetun yksityisen avaimen lukitusta ei voitu avata (eheystarkistus epäonnistui). Ota yhteys ylläpitäjään.';
$messages['internalerror'] = 'S/MIME-toiminto epäonnistui. Viestiä ei lähetetty.';
$messages['tempdirunavailable'] = 'S/MIME ei ole käytettävissä: palvelimen väliaikaishakemistoa ei voida käyttää. Viestiä ei lähetetty eikä käsitelty. Pyydä ylläpitäjää korjaamaan väliaikaishakemisto.';
$messages['dberror'] = 'Tietokantavirhe.';
$messages['notfound'] = 'Kohdetta ei löytynyt.';
$messages['notloggedin'] = 'Istunto on vanhentunut.';
$messages['invalidrequest'] = 'Virheellinen pyyntö.';
$messages['keyimported'] = 'Varmenne ja yksityinen avain tuotu.';
$messages['keyimportedbound'] = 'Varmenne ja yksityinen avain tuotu. Varmenne liitettiin automaattisesti vastaavaan identiteettiin.';
$messages['keyimportedboundmulti'] = 'Varmenne ja yksityinen avain tuotu. Varmenne liitettiin automaattisesti vastaaviin identiteetteihin.';
$messages['keydeleted'] = 'Varmenne ja yksityinen avain poistettu.';
$messages['keyexists'] = 'Tämä varmenne on jo tuotu.';
$messages['certimported'] = 'Varmenne tuotu.';
$messages['certimporteduntrusted'] = 'Varmenne tallennettiin, mutta tämä palvelin ei luota sen myöntäjään.';
$messages['certupdated'] = 'Varmenneketju päivitettiin.';
$messages['certdeleted'] = 'Varmenne poistettu.';
$messages['certexists'] = 'Tämä varmenne on jo tallennettu.';
$messages['certsaved'] = 'Lähettäjän varmenne tallennettu.';
$messages['bindingssaved'] = 'Varmenteen liitokset identiteetteihin tallennettu.';
$messages['preferredsaved'] = 'Tallennettu.';
$messages['fingerprintchanged'] = 'VAROITUS: Sinulla on jo eri varmenne tälle osoitteelle. Varmenteen sormenjälki on muuttunut. Varmista ennen tallentamista, että uusi varmenne todella kuuluu kirjeenvaihtokumppanillesi.';
$messages['badpassword'] = 'Väärä varmennetiedoston salasana.';
$messages['p12legacy'] = 'Tämä PKCS#12-tiedosto käyttää vanhentunutta salausalgoritmia (RC2, tyypillinen Windowsin "TripleDES-SHA1"-viennille), jota ei tueta. Vie varmenne uudelleen käyttäen "AES256-SHA256"-salausta (Windowsin varmenteen vientitoiminto) tai muunna se: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Tiedosto ei ole kelvollinen PKCS#12-tiedosto.';
$messages['p12nokey'] = 'Tiedosto ei sisällä yksityistä avainta.';
$messages['importnocert'] = 'Tiedosto ei sisällä varmennetta yksityiselle avaimelle.';
$messages['keymismatch'] = 'Varmenne ei vastaa yksityistä avainta.';
$messages['keyinvalid'] = 'Yksityistä avainta ei voitu lukea.';
$messages['keytooweak'] = 'Yksityinen avain on liian heikko ($bits bittiä).';
$messages['keyunsupported'] = 'Avaintyyppiä ei tueta.';
$messages['certinvalid'] = 'Varmennetta ei voitu lukea.';
$messages['certnoemail'] = 'Varmenne ei sisällä sähköpostiosoitetta.';
$messages['certnoentity'] = 'Tiedosto sisältää vain CA-varmenteita. CA-varmenteiden tuominen on varattu ylläpitäjälle.';
$messages['certnotsmime'] = 'Varmenne ei sovellu S/MIME-käyttöön.';
$messages['publiccontainskey'] = 'Tiedosto sisältää yksityisen avaimen. Tuo oma varmenteesi kohdassa "S/MIME-varmenteet".';
$messages['importempty'] = 'Tiedostoa ei ladattu palvelimelle.';
$messages['importtoolarge'] = 'Tiedosto on liian suuri.';
$messages['importtoomany'] = 'Tiedosto sisältää liian monta varmennetta.';
$messages['importbadtype'] = 'Tiedostotyyppiä ei tueta.';
$messages['toomanykeys'] = 'Varmenteiden enimmäismäärä ($max) on saavutettu.';
$messages['toomanycerts'] = 'Yhteystietojen varmenteiden enimmäismäärä ($max) on saavutettu.';
$messages['warn_cannotsign'] = 'Tätä varmennetta ei voi käyttää allekirjoittamiseen.';
$messages['warn_cannotencrypt'] = 'Tätä varmennetta ei voi käyttää salaamiseen.';
$messages['warn_expired'] = 'Tämä varmenne on vanhentunut. Se säilytetään vanhempien viestien salauksen purkamista varten, mutta sitä ei voi käyttää allekirjoittamiseen.';
$messages['warn_notyetvalid'] = 'Tämä varmenne ei ole vielä voimassa.';
$messages['warn_noemail'] = 'Tämä varmenne ei sisällä sähköpostiosoitetta, eikä sitä voi liittää identiteettiin.';
$messages['savecertrefused'] = 'Varmenteen voi tallentaa vain viestistä, jossa on lähettäjää vastaava kelvollinen allekirjoitus.';
// sending
$messages['signnocert'] = 'Identiteettiin $email ei ole liitetty S/MIME-varmennetta. Viestiä ei lähetetty.';
$messages['signaddressmismatch'] = 'S/MIME-varmenne ei kata osoitetta $email. Viestiä ei lähetetty.';
$messages['signcertexpired'] = 'S/MIME-varmenteesi vanheni $date. Viestiä ei lähetetty.';
$messages['signcertnotyet'] = 'S/MIME-varmenteesi on voimassa vasta $date alkaen. Viestiä ei lähetetty.';
$messages['signcertusage'] = 'Varmennettasi ei voi käyttää allekirjoittamiseen. Viestiä ei lähetetty.';
$messages['signnoidentity'] = 'S/MIME edellyttää, että viesti lähetetään jostakin identiteetistäsi. Viestiä ei lähetetty.';
$messages['fromidentitymismatch'] = 'Lähettäjän osoite ei vastaa valittua identiteettiä. Viestiä ei lähetetty.';
$messages['signfailed'] = 'Allekirjoittaminen epäonnistui. Viestiä ei lähetetty.';
$messages['encryptfailed'] = 'Salaaminen epäonnistui. Viestiä ei lähetetty.';
$messages['encryptmissingcerts'] = 'Ei kelvollista varmennetta vastaanottajille: $emails. Viestiä EI lähetetty.';
$messages['encryptnoself'] = 'Vain piilokopion vastaanottajille lähetettävä salattu viesti edellyttää omaa salausvarmennettasi. Viestiä ei lähetetty.';
$messages['norecipients'] = 'Ei vastaanottajia.';
$messages['toomanyrecipients'] = 'Liian monta vastaanottajaa S/MIME-salaukseen (enintään $max).';
$messages['messagetoolarge'] = 'Viesti on liian suuri S/MIME-käsittelyyn.';
$messages['draftnoselfcert'] = 'Luonnosta ei voitu tallentaa salattuna: sinulla ei ole omaa salausvarmennetta tälle identiteetille. Poista "Salaa S/MIME:llä" käytöstä tai tuo varmenteesi.';
$messages['signingdisabled'] = 'Ylläpitäjä on poistanut S/MIME-allekirjoituksen käytöstä.';
$messages['encryptiondisabled'] = 'Ylläpitäjä on poistanut S/MIME-salauksen käytöstä.';
$messages['decryptedplaintext'] = 'Viesti on lähetettävä (ja tallennettava) salattuna, koska siinä on sisältöä salatusta viestistä.';
$labels['decryptedreplywarning'] = 'Tässä viestissä on sisältöä, jonka salaus on purettu. Pelkkä salaus ei todenna alkuperäistä lähettäjää. Tarkista alkuperäinen allekirjoitus ja kaikki vastaanottajat, ennen kuin jaat lainattua tai välitettyä sisältöä, myös salatussa vastauksessa.';
$messages['conflictotherplugin'] = 'Toinen salausliitännäinen on jo käsitellyt viestin. Viestiä ei lähetetty.';
$messages['bccsendfailed'] = 'Erikseen salatun piilokopion toimitus epäonnistui. Viestiä ei lähetetty muille vastaanottajille, mutta ennen virhettä toimitetut piilokopiot ovat voineet jo mennä perille. Tarkista tilanne, ennen kuin lähetät uudelleen.';
$messages['bccmainsendfailed'] = 'Erikseen salatut piilokopiot toimitettiin, mutta lähetys muille vastaanottajille epäonnistui. Älä lähetä viestiä uudelleen piilokopion vastaanottajille – he ovat jo saaneet sen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Millään yksityisellä avaimellasi ei voi purkaa tämän viestin salausta.';
$messages['decrypt_nokeys'] = 'Sinulla ei ole tällä palvelimella yksityistä S/MIME-avainta. Tuo varmenteesi (Asetukset > S/MIME-varmenteet).';
$messages['decrypt_failed'] = 'Salauksen purkaminen epäonnistui.';
$messages['unsupportedalgorithm'] = 'Viesti käyttää algoritmia, jota ei tueta (tai vanhaa algoritmia, joka on poistettu käytöstä).';
$messages['unsupportedcompressed'] = 'Pakattua S/MIME-sisältöä ei tueta.';
$messages['malformed'] = 'S/MIME-rakenne on vioittunut.';
$messages['revocationunavailable'] = 'Kumoamistietoja ei ole saatavilla.';
