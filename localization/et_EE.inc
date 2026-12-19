<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Estonian localization (et_EE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME sertifikaadid';
$labels['mykeystitle'] = 'Sinu S/MIME sertifikaadid ja salavõtmed';
$labels['contactcerts'] = 'S/MIME kontaktid';
$labels['contactcertstitle'] = 'Sinu kirjavahetuspartnerite avalikud S/MIME sertifikaadid';
$labels['importtitle'] = 'Impordi sertifikaat';
$labels['importkey'] = 'Impordi sertifikaat koos salavõtmega';
$labels['importcert'] = 'Impordi avalik sertifikaat';
$labels['importkeyintro'] = 'Laadi üles PKCS#12-fail (.p12/.pfx) või PEM-fail, mis sisaldab sinu sertifikaati ja salavõtit.';
$labels['importcertintro'] = 'Laadi üles kirjavahetuspartneri avalik sertifikaat (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Sertifikaadifail';
$labels['certfile'] = 'Sertifikaadifail';
$labels['p12password'] = 'Faili parool';
$labels['passwordnotstored'] = 'Parooli kasutatakse ainult faili ühekordseks avamiseks. Seda ei salvestata kunagi.';
$labels['maxsize'] = 'Faili maksimaalne suurus: $size';
$labels['import'] = 'Impordi';
$labels['keyprops'] = 'Sertifikaadi andmed';
$labels['certprops'] = 'Sertifikaadi andmed';
$labels['keystorednotice'] = 'Sinu salavõtit hoitakse serveris krüpteeritult ja seda kasutatakse ainult serveris kirjade allkirjastamiseks ja dekrüpteerimiseks. Seda ei saadeta kunagi sinu veebilehitsejasse ja seda ei saa eksportida.';
$labels['exportpublic'] = 'Laadi alla avalik sertifikaat';
$labels['deletekey'] = 'Kustuta sertifikaat ja salavõti';
$labels['deletecert'] = 'Kustuta sertifikaat';
$labels['signidentities'] = 'Kasuta järgmiste identiteetide kirjade allkirjastamiseks';
$labels['signidentitieshint'] = 'Valida saab ainult identiteete, mille e-posti aadress sisaldub selles sertifikaadis.';
$labels['savebindings'] = 'Salvesta';
$labels['unsavedchanges'] = 'Muudatusi pole veel salvestatud.';
$labels['unsavedhint'] = 'Kui seadistus on õige, klõpsa nuppu Salvesta.';
$labels['bind_notusable'] = '(sertifikaat on aegunud, pole veel kehtiv või ei sobi allkirjastamiseks)';
$labels['bind_wrongaddress'] = '(aadressi pole sertifikaadis)';
$labels['preferredcert'] = 'Krüpteerimiseks kasutatav sertifikaat';
$labels['makepreferred'] = 'Kasuta seda sertifikaati';
$labels['certsforaddress'] = 'Selle aadressi jaoks salvestatud sertifikaate: $n';
$labels['nokeys'] = 'Sertifikaate pole veel imporditud';
$labels['nocerts'] = 'Kontaktide sertifikaate pole veel salvestatud';
$labels['error'] = 'Viga';
$labels['replacetitle'] = 'Sertifikaadi muutus';
$labels['replacebutton'] = 'Salvesta uus sertifikaat';
$labels['oldfingerprint'] = 'Salvestatud sertifikaat (SHA-256)';
$labels['newfingerprint'] = 'Uus sertifikaat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Allkirjasta vaikimisi kõik kirjad S/MIME-ga';
$labels['prefencryptdefault'] = 'Krüpteeri vaikimisi kõik kirjad S/MIME-ga';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Väljaandja';
$labels['emailaddress'] = 'E-posti aadress';
$labels['serial'] = 'Seerianumber';
$labels['fingerprint'] = 'Sõrmejälg (SHA-256)';
$labels['validfrom'] = 'Kehtiv alates';
$labels['validuntil'] = 'Kehtiv kuni';
$labels['keyusage'] = 'Võtme kasutus';
$labels['extkeyusage'] = 'Võtme laiendatud kasutus';
$labels['keyalgorithm'] = 'Võtme algoritm';
$labels['signaturealg'] = 'Allkirja algoritm';
$labels['chainstatus'] = 'Ahela olek';
$labels['chain'] = 'Sertifikaadiahel';
$labels['usage'] = 'Kasutusala';
$labels['usage_sign'] = 'allkirjastamine';
$labels['usage_encrypt'] = 'krüpteerimine';
$labels['trust'] = 'Usaldus';
$labels['source'] = 'Allikas';
$labels['added'] = 'Lisatud';
$labels['digest'] = 'Räsialgoritm';
$labels['signingtime'] = 'Allkirjastamise aeg (allkirjastaja väitel)';
$labels['notrestricted'] = 'piiramata';
$labels['legacyemailshort'] = 'vananenud: ainult subjekti väli emailAddress';
$labels['certdetails'] = 'Sertifikaadi andmed';
$labels['savesendercert'] = 'Salvesta saatja sertifikaat S/MIME kontaktidesse';

$labels['badge_valid'] = 'kehtiv';
$labels['badge_expired'] = 'aegunud';
$labels['badge_notyet'] = 'pole veel kehtiv';
$labels['badge_signing'] = 'allkirjastamine';
$labels['badge_preferred'] = 'eelistatud';
$labels['trust_verified'] = 'ahel kontrollitud';
$labels['trust_untrusted'] = 'väljaandja pole usaldatud';
$labels['trust_observed'] = 'täheldatud (kontrollimata)';
$labels['source_import'] = 'sinu imporditud';
$labels['source_message'] = 'salvestatud allkirjastatud kirjast';

$labels['chainstatus_trusted'] = 'Usaldatud (ahel viib seadistatud usaldusankruni)';
$labels['chainstatus_untrusted_root'] = 'Juursertifikaat pole usaldatud';
$labels['chainstatus_incomplete'] = 'Ahel on puudulik (väljaandja teadmata)';
$labels['chainstatus_expired'] = 'Ahelas olev sertifikaat on aegunud';
$labels['chainstatus_not_yet_valid'] = 'Ahelas olev sertifikaat pole veel kehtiv';
$labels['chainstatus_bad_purpose'] = 'Ahel ei kehti S/MIME jaoks';
$labels['chainstatus_no_trust_store'] = 'Usaldushoidla pole seadistatud';
$labels['chainwarn_untrusted_root'] = 'Sertifikaadi andis välja sertifitseerimiskeskus (CA), mida see server ei usalda.';
$labels['chainwarn_incomplete'] = 'Selle sertifikaadi väljaandja on teadmata, ahelat ei saa koostada.';
$labels['chainwarn_expired'] = 'Ahelas olev sertifikaat on aegunud.';
$labels['chainwarn_not_yet_valid'] = 'Ahelas olev sertifikaat pole veel kehtiv.';
$labels['chainwarn_bad_purpose'] = 'Sertifikaadiahel ei kehti e-posti kaitseks.';
$labels['chainwarn_no_trust_store'] = 'Selles serveris pole CA usaldushoidlat seadistatud; sertifikaate ei saa kontrollida.';

// compose
$labels['smimeoptions'] = 'S/MIME valikud';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Allkirjasta S/MIME-ga';
$labels['encrypt'] = 'Krüpteeri S/MIME-ga';
$labels['status'] = 'S/MIME olek';
$labels['nocertificate'] = 'selle identiteedi jaoks pole sertifikaati';
$labels['id_nocert'] = 'selle identiteedi jaoks pole sertifikaati';
$labels['id_mismatch'] = 'sertifikaat ei sisalda seda aadressi';
$labels['id_expired'] = 'sertifikaat aegus $date';
$labels['id_notyet'] = 'sertifikaat ei kehti enne $date';
$labels['id_usage'] = 'sertifikaat ei sobi allkirjastamiseks';
$labels['expiresat'] = 'kehtib kuni $date';
$labels['certvalid'] = 'sertifikaat kehtib';
$labels['signingcert'] = 'Sertifikaat:';
$labels['recipientsstatus'] = 'Saajate sertifikaadid:';
$labels['recipient_ok'] = 'sertifikaat olemas';
$labels['recipient_untrusted'] = 'sertifikaat olemas, väljaandja pole usaldatud';
$labels['recipient_missing'] = 'sertifikaat puudub';
$labels['recipient_expired'] = 'sertifikaat on aegunud';
$labels['recipient_invalid'] = 'sertifikaat pole kasutatav';
$labels['recipient_checking'] = 'kontrollin...';
$labels['recipient_revocationunknown'] = 'sertifikaat olemas, tühistamise olekut ei õnnestunud kontrollida';
$labels['missingtitle'] = 'Saajate sertifikaadid puuduvad';
$labels['missingintro'] = 'Kirja ei saa nende saajate jaoks krüpteerida:';
$labels['sendwithoutencrypt'] = 'Kirja EI ole saadetud. Võid katkestada ja importida puuduvad sertifikaadid või saata kirja teadlikult krüpteerimata.';
$labels['encryptlocked'] = 'Administraator nõuab krüpteerimist: kirja saab saata ainult krüpteerituna.';
$labels['decryptedwarning'] = 'Tsiteeritud või edastatud sisu pärineb KRÜPTEERITUD kirjast: krüpteerimata saatmine avaldab selle avatekstina.';
$labels['sendunencrypted'] = 'Saada krüpteerimata';
$labels['cancel'] = 'Katkesta';
$labels['bccwarning'] = 'Pimekoopia saajad on krüpteeritud kirja kaudu teistele saajatele tuvastatavad.';
$labels['forceencryptwarning'] = 'Algne kiri oli krüpteeritud. Krüpteerimata saatmine paljastab tsiteeritud sisu.';
$labels['signdisabledidentity'] = 'Valitud identiteedil pole kasutatavat S/MIME sertifikaati - allkirjastamine lülitati välja.';
$labels['enigmaconflict'] = 'PGP-d (Enigma) ja S/MIME-d ei saa samas kirjas koos kasutada.';
$labels['confirmdeletekey'] = 'Kas kustutada see sertifikaat JA selle salavõti? Selle sertifikaadi jaoks krüpteeritud kirju (ka vanu kirju) ei saa enam dekrüpteerida. Seda ei saa tagasi võtta.';
$labels['confirmdeletecert'] = 'Kas kustutada see kontakti sertifikaat?';
$labels['confirmreplace'] = 'Sul on selle aadressi jaoks juba teine sertifikaat. Kas salvestada uus sertifikaat ja kasutada edaspidi seda?';
$labels['fingerprintold'] = 'Salvestatud sertifikaat (SHA-256):';
$labels['fingerprintnew'] = 'Uus sertifikaat (SHA-256):';
$labels['confirmuntrusted'] = 'Seda sertifikaati EI ole välja andnud usaldatud sertifitseerimiskeskus. Enne salvestamist võrdle selle sõrmejälge saatjalt (nt telefoni teel) saadud sõrmejäljega: sellele aadressile saadetavad kirjad krüpteeritakse selle sertifikaadi jaoks.';
$labels['saving'] = 'Salvestan...';
$labels['loading'] = 'Laadin...';
$labels['importkey'] = 'Impordi sertifikaat koos salavõtmega';
$labels['importcert'] = 'Impordi avalik sertifikaat';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Hoiatus';
$labels['severity_error'] = 'Viga';
$labels['badge_ok'] = 'S/MIME: allkiri kontrollitud (üksikasjad allpool)';
$labels['badge_ok_enc'] = 'S/MIME: dekrüpteeritud, allkiri kontrollitud (üksikasjad allpool)';
$labels['badge_warning'] = 'S/MIME: kontrolli allpool olevaid üksikasju';
$labels['badge_error'] = 'S/MIME: probleem - vaata üksikasju allpool';
$labels['badge_partial'] = 'S/MIME: kaitstud on ainult osa sellest kirjast';
$labels['badge_none'] = 'S/MIME-ga allkirjastamata';
$labels['status_sig_ok'] = 'S/MIME allkiri kehtib. Sertifikaat on usaldatud. Saatja aadress ühtib.';
$labels['badge_norevocation'] = 'S/MIME: allkiri kontrollitud; tühistamist ei kontrollitud';
$labels['status_sig_norevocation'] = 'S/MIME allkiri kehtib. Sertifikaat on usaldatud. Saatja aadress ühtib. Sertifikaadi tühistamist ei kontrollitud.';
$labels['status_sig_norevocation_enc'] = 'Krüpteeritud kiri. S/MIME allkiri kehtib, sertifikaat on usaldatud, saatja aadress ühtib. Sertifikaadi tühistamist ei kontrollitud.';
$labels['status_sig_ok_enc'] = 'Krüpteeritud kiri. S/MIME allkiri kehtib, sertifikaat on usaldatud, saatja aadress ühtib.';
$labels['status_sig_untrusted'] = 'Allkiri on krüptograafiliselt kehtiv, kuid sertifikaadiahelat ei saa usaldatuks kinnitada.';
$labels['status_sig_untrusted_enc'] = 'Krüpteeritud kiri. Allkiri on krüptograafiliselt kehtiv, kuid sertifikaadiahelat ei saa usaldatuks kinnitada.';
$labels['status_sig_expired'] = 'Allkiri kehtib, kuid sertifikaat on aegunud.';
$labels['status_sig_expired_enc'] = 'Krüpteeritud kiri. Allkiri kehtib, kuid sertifikaat on aegunud.';
$labels['status_sig_notyet'] = 'Allkiri kehtib, kuid sertifikaat pole veel kehtiv.';
$labels['status_sig_notyet_enc'] = 'Krüpteeritud kiri. Allkiri kehtib, kuid sertifikaat pole veel kehtiv.';
$labels['status_sig_warning'] = 'Allkiri on krüptograafiliselt kehtiv, kuid esineb hoiatusi.';
$labels['status_sig_warning_enc'] = 'Krüpteeritud kiri. Allkiri on krüptograafiliselt kehtiv, kuid esineb hoiatusi.';
$labels['status_sig_invalid'] = 'S/MIME allkiri on kehtetu või kirja on muudetud.';
$labels['status_sig_invalid_enc'] = 'Krüpteeritud kiri. S/MIME allkiri on kehtetu või kirja on muudetud.';
$labels['status_sig_mismatch'] = 'Allkirjastaja sertifikaat ei vasta saatja aadressile.';
$labels['status_sig_mismatch_enc'] = 'Krüpteeritud kiri. Allkirjastaja sertifikaat ei vasta saatja aadressile.';
$labels['status_sig_revoked'] = 'Allkirjastaja sertifikaat on tühistatud.';
$labels['status_sig_revoked_enc'] = 'Krüpteeritud kiri. Allkirjastaja sertifikaat on tühistatud.';
$labels['status_sig_badcert'] = 'Allkirjastaja sertifikaat ei kehti e-kirjade allkirjastamiseks.';
$labels['status_sig_badcert_enc'] = 'Krüpteeritud kiri. Allkirjastaja sertifikaat ei kehti e-kirjade allkirjastamiseks.';
$labels['status_encrypted'] = 'See kiri oli krüpteeritud S/MIME-ga ja see on dekrüpteeritud.';
$labels['status_decrypt_failed'] = 'See kiri on krüpteeritud S/MIME-ga ja seda ei õnnestunud dekrüpteerida.';
$labels['status_encrypted_nested'] = 'See kiri sisaldab krüpteeritud osa, mida ei dekrüpteeritud.';

$labels['sig_cryptovalid'] = 'Allkiri on krüptograafiliselt kehtiv (sisu on muutmata).';
$labels['sig_modified'] = 'Allkiri ei vasta sisule: kirja on pärast allkirjastamist muudetud.';
$labels['sig_unsupported'] = 'Allkiri kasutab toetamata algoritmi.';
$labels['sig_nosigner'] = 'Kiri ei sisalda allkirjastaja sertifikaati.';
$labels['sig_malformed'] = 'S/MIME struktuur on rikutud.';
$labels['sig_notverifiable'] = 'Allkirjastatud osa ei õnnestunud kontrollida (see on pesastatud muu sisu sisse).';
$labels['sig_toomany'] = 'Selles kirjas on liiga palju allkirju; seda allkirja ei kontrollitud.';
$labels['sig_multiplesigners'] = 'Kirjas on $count allkirja; siin hinnatakse ainult esimest.';
$labels['enc_weakcipher'] = 'Sisu krüpteerimiseks kasutatud algoritm $cipher on vananenud.';
$labels['sig_forbiddendigest'] = 'Allkirja ei aktsepteerita, sest see kasutab ebaturvalist räsialgoritmi $digest.';
$labels['sig_weakdigest'] = 'Allkiri kasutab vananenud räsialgoritmi $digest.';
$labels['sig_digestunverified'] = 'Allkirja algoritmi vastavust seadistatud poliitikale ei õnnestunud kontrollida.';
$labels['sig_partial'] = 'Allkirjastatud on ainult osa sellest kirjast; ülejäänud osad ei ole kaitstud.';
$labels['sig_canonicalized'] = 'Kirja reavahetused teisendati edastamise käigus (aktsepteeritud S/MIME kanoonilise vormi kohaselt).';
$labels['chain_trusted'] = 'Sertifikaadi andis välja usaldatud sertifitseerimiskeskus ($issuer).';
$labels['chain_untrusted'] = 'See server ei usalda väljaandjat ($issuer).';
$labels['chain_incomplete'] = 'Sertifikaadiahelat ei saa koostada (väljaandja $issuer on teadmata).';
$labels['chain_expiredpath'] = 'Ahelas olev sertifikaat on aegunud.';
$labels['chain_notyetpath'] = 'Ahelas olev sertifikaat pole veel kehtiv.';
$labels['chain_badpurpose'] = 'Sertifikaadiahel ei kehti e-posti kaitseks.';
$labels['chain_notruststore'] = 'CA usaldushoidla pole seadistatud - ahelat ei kontrollitud.';
$labels['cert_expired'] = 'Sertifikaat aegus $date.';
$labels['cert_expired_signedwhilevalid'] = 'Sertifikaat aegus $date (allkirjastaja väidetud allkirjastamise aeg: $signed, mil sertifikaat veel kehtis).';
$labels['cert_notyetvalid'] = 'Sertifikaat ei kehti enne $date.';
$labels['cert_badpurpose'] = 'Sertifikaat ei luba e-kirjade allkirjastamist (võtme kasutus / võtme laiendatud kasutus).';
$labels['cert_smallkey'] = 'Sertifikaat kasutab nõrka RSA-võtit ($bits bitti).';
$labels['identity_match'] = 'Saatja aadress vastab sertifikaadile ($email).';
$labels['identity_senderonly'] = 'From-aadress ei vasta sertifikaadile ($email); vastab ainult päis Sender.';
$labels['identity_mismatch'] = 'Sertifikaat ($email) EI vasta saatja aadressile ($from).';
$labels['identity_noemail'] = 'Sertifikaat ei sisalda e-posti aadressi: saatjat ei saa kinnitada.';
$labels['identity_nofrom'] = 'Saatja aadressi ei õnnestunud tuvastada.';
$labels['identity_legacyemail'] = 'E-posti aadress on võetud subjekti vananenud väljast emailAddress.';
$labels['revocation_good'] = 'Tühistamise olek: pole tühistatud (CRL kontrollitud).';
$labels['revocation_revoked'] = 'Tühistamise olek: TÜHISTATUD (kuupäev: $date, põhjus: $reason).';
$labels['revocation_unknown'] = 'Tühistamise olek: teadmata (ei õnnestunud kontrollida).';
$labels['revocation_notchecked'] = 'Tühistamise olek: kontrollimata.';
$labels['enc_decrypted'] = 'Dekrüpteeritud ($cipher).';
$labels['enc_notsigned'] = 'Kiri ei ole allkirjastatud: saatjat ei saa kontrollida.';
$labels['enc_unauthenticated'] = 'Krüpteerimine ei kaitse terviklust ja kehtivat allkirja pole: sisu võib olla muudetud.';
$labels['enc_notdecrypted'] = 'Edastatud või segatud sisu sees olevaid krüpteeritud osi automaatselt ei dekrüpteerita.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield pole täielikult paigaldatud (andmebaasi skeem puudub). Palun võta ühendust oma administraatoriga.';
$messages['protectionunavailable'] = 'Selle kirja jaoks on nõutav S/MIME kaitse, kuid MIME Shield pole saadaval (andmebaasi skeem puudub või on aegunud). Kirja ei saadetud. Palun võta ühendust oma administraatoriga.';
$messages['ratelimited'] = 'Liiga palju katseid. Palun oota mõni minut ja proovi uuesti.';
$messages['keystoreunavailable'] = 'S/MIME võtmehoidla pole selles serveris seadistatud (põhivõti puudub). Palun võta ühendust oma administraatoriga.';
$messages['keystorecorrupt'] = 'Salvestatud salavõtit ei õnnestunud avada (tervikluse kontroll nurjus). Palun võta ühendust oma administraatoriga.';
$messages['internalerror'] = 'S/MIME toiming nurjus. Kirja ei saadetud.';
$messages['tempdirunavailable'] = 'S/MIME pole saadaval: serveri ajutist kataloogi ei saa kasutada. Kirja ei saadetud ega töödeldud. Palu oma administraatoril ajutine kataloog korda teha.';
$messages['dberror'] = 'Andmebaasi tõrge.';
$messages['notfound'] = 'Kirjet ei leitud.';
$messages['notloggedin'] = 'Seanss on aegunud.';
$messages['invalidrequest'] = 'Lubamatu päring.';
$messages['keyimported'] = 'Sertifikaat ja salavõti on imporditud.';
$messages['keyimportedbound'] = 'Sertifikaat ja salavõti on imporditud. Sertifikaat määrati automaatselt vastavale identiteedile.';
$messages['keyimportedboundmulti'] = 'Sertifikaat ja salavõti on imporditud. Sertifikaat määrati automaatselt vastavatele identiteetidele.';
$messages['keydeleted'] = 'Sertifikaat ja salavõti on kustutatud.';
$messages['keyexists'] = 'See sertifikaat on juba imporditud.';
$messages['certimported'] = 'Sertifikaat on imporditud.';
$messages['certimporteduntrusted'] = 'Sertifikaat salvestati, kuid see server ei usalda selle väljaandjat.';
$messages['certupdated'] = 'Sertifikaadiahelat uuendati.';
$messages['certdeleted'] = 'Sertifikaat on kustutatud.';
$messages['certexists'] = 'See sertifikaat on juba salvestatud.';
$messages['certsaved'] = 'Saatja sertifikaat on salvestatud.';
$messages['bindingssaved'] = 'Sertifikaadi määramine identiteetidele on salvestatud.';
$messages['preferredsaved'] = 'Salvestatud.';
$messages['fingerprintchanged'] = 'HOIATUS: sul on selle aadressi jaoks juba teine sertifikaat. Sertifikaadi sõrmejälg on muutunud. Enne salvestamist veendu, et uus sertifikaat kuulub tõesti sinu kirjavahetuspartnerile.';
$messages['badpassword'] = 'Sertifikaadifaili parool on vale.';
$messages['p12legacy'] = 'See PKCS#12-fail kasutab vananenud krüpteerimisalgoritmi (RC2, tüüpiline Windowsi ekspordile „TripleDES-SHA1“), mida ei toetata. Ekspordi sertifikaat uuesti krüpteeringuga „AES256-SHA256“ (Windowsi sertifikaadi ekspordiviisard) või teisenda see: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fail ei ole kehtiv PKCS#12-fail.';
$messages['p12nokey'] = 'Fail ei sisalda salavõtit.';
$messages['importnocert'] = 'Fail ei sisalda salavõtmele vastavat sertifikaati.';
$messages['keymismatch'] = 'Sertifikaat ei vasta salavõtmele.';
$messages['keyinvalid'] = 'Salavõtit ei õnnestunud lugeda.';
$messages['keytooweak'] = 'Salavõti on liiga nõrk ($bits bitti).';
$messages['keyunsupported'] = 'Toetamata võtmetüüp.';
$messages['certinvalid'] = 'Sertifikaati ei õnnestunud lugeda.';
$messages['certnoemail'] = 'Sertifikaat ei sisalda e-posti aadressi.';
$messages['certnoentity'] = 'Fail sisaldab ainult CA sertifikaate. CA sertifikaate saab importida ainult administraator.';
$messages['certnotsmime'] = 'Sertifikaat ei ole S/MIME jaoks kasutatav.';
$messages['publiccontainskey'] = 'Fail sisaldab salavõtit. Oma sertifikaadi importimiseks kasuta jaotist „S/MIME sertifikaadid“.';
$messages['importempty'] = 'Ühtegi faili ei laaditud üles.';
$messages['importtoolarge'] = 'Fail on liiga suur.';
$messages['importtoomany'] = 'Fail sisaldab liiga palju sertifikaate.';
$messages['importbadtype'] = 'Toetamata failitüüp.';
$messages['toomanykeys'] = 'Sertifikaatide maksimaalne arv on saavutatud ($max).';
$messages['toomanycerts'] = 'Kontaktide sertifikaatide maksimaalne arv on saavutatud ($max).';
$messages['warn_cannotsign'] = 'Seda sertifikaati ei saa allkirjastamiseks kasutada.';
$messages['warn_cannotencrypt'] = 'Seda sertifikaati ei saa krüpteerimiseks kasutada.';
$messages['warn_expired'] = 'See sertifikaat on aegunud. Seda hoitakse vanemate kirjade dekrüpteerimiseks, kuid allkirjastamiseks ei saa seda kasutada.';
$messages['warn_notyetvalid'] = 'See sertifikaat pole veel kehtiv.';
$messages['warn_noemail'] = 'See sertifikaat ei sisalda e-posti aadressi ja seda ei saa identiteedile määrata.';
$messages['savecertrefused'] = 'Sertifikaati saab salvestada ainult kirjast, millel on saatjale vastav kehtiv allkiri.';
// sending
$messages['signnocert'] = 'Identiteedile $email pole S/MIME sertifikaati määratud. Kirja ei saadetud.';
$messages['signaddressmismatch'] = 'S/MIME sertifikaat ei hõlma aadressi $email. Kirja ei saadetud.';
$messages['signcertexpired'] = 'Sinu S/MIME sertifikaat aegus $date. Kirja ei saadetud.';
$messages['signcertnotyet'] = 'Sinu S/MIME sertifikaat ei kehti enne $date. Kirja ei saadetud.';
$messages['signcertusage'] = 'Sinu sertifikaati ei saa allkirjastamiseks kasutada. Kirja ei saadetud.';
$messages['signnoidentity'] = 'S/MIME kasutamiseks tuleb kiri saata ühelt sinu identiteetidest. Kirja ei saadetud.';
$messages['fromidentitymismatch'] = 'Saatja aadress ei vasta valitud identiteedile. Kirja ei saadetud.';
$messages['signfailed'] = 'Allkirjastamine nurjus. Kirja ei saadetud.';
$messages['encryptfailed'] = 'Krüpteerimine nurjus. Kirja ei saadetud.';
$messages['encryptmissingcerts'] = 'Kehtiv sertifikaat puudub: $emails. Kirja EI saadetud.';
$messages['encryptnoself'] = 'Ainult pimekoopia saajatele saadetav krüpteeritud kiri nõuab sinu enda krüpteerimissertifikaati. Kirja ei saadetud.';
$messages['norecipients'] = 'Saajad puuduvad.';
$messages['toomanyrecipients'] = 'S/MIME krüpteerimiseks on liiga palju saajaid (maksimaalselt $max).';
$messages['messagetoolarge'] = 'Kiri on S/MIME töötlemiseks liiga suur.';
$messages['draftnoselfcert'] = 'Mustandit ei õnnestunud krüpteeritult salvestada: sul pole selle identiteedi jaoks oma krüpteerimissertifikaati. Lülita välja „Krüpteeri S/MIME-ga“ või impordi oma sertifikaat.';
$messages['signingdisabled'] = 'Administraator on S/MIME allkirjastamise keelanud.';
$messages['encryptiondisabled'] = 'Administraator on S/MIME krüpteerimise keelanud.';
$messages['decryptedplaintext'] = 'See kiri sisaldab krüpteeritud kirja sisu ning see tuleb saata (ja salvestada) krüpteeritult.';
$labels['decryptedreplywarning'] = 'See kiri sisaldab dekrüpteeritud sisu. Krüpteerimine üksi ei tõenda, kes on selle algne saatja. Enne tsiteeritud või edastatud sisu jagamist kontrolli algset allkirja ja kõiki saajaid, ka krüpteeritud vastuse puhul.';
$messages['conflictotherplugin'] = 'Kirja on juba töödelnud mõni teine krüpteerimise lisamoodul. Kirja ei saadetud.';
$messages['bccsendfailed'] = 'Eraldi krüpteeritud pimekoopia kohaletoimetamine nurjus. Teistele saajatele kirja ei saadetud, kuid enne tõrget saadetud pimekoopiad võivad olla juba saajateni jõudnud. Kontrolli seda enne uuesti saatmist.';
$messages['bccmainsendfailed'] = 'Eraldi krüpteeritud pimekoopiad toimetati kohale, kuid teistele saajatele saatmine nurjus. Ära saada kirja pimekoopia saajatele uuesti - nad on selle juba saanud.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ühegi sinu salavõtmega ei saa seda kirja dekrüpteerida.';
$messages['decrypt_nokeys'] = 'Sul pole selles serveris S/MIME salavõtit. Impordi oma sertifikaat (Seaded > S/MIME sertifikaadid).';
$messages['decrypt_failed'] = 'Dekrüpteerimine nurjus.';
$messages['unsupportedalgorithm'] = 'Kiri kasutab toetamata (või keelatud vananenud) algoritmi.';
$messages['unsupportedcompressed'] = 'Tihendatud S/MIME sisu ei toetata.';
$messages['malformed'] = 'S/MIME struktuur on rikutud.';
$messages['revocationunavailable'] = 'Tühistamise teave pole saadaval.';
