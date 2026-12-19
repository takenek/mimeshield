<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Italian localization (it_IT)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificati S/MIME';
$labels['mykeystitle'] = 'I tuoi certificati S/MIME e le tue chiavi private';
$labels['contactcerts'] = 'Contatti S/MIME';
$labels['contactcertstitle'] = 'Certificati S/MIME pubblici dei tuoi corrispondenti';
$labels['importtitle'] = 'Importa un certificato';
$labels['importkey'] = 'Importa certificato con chiave privata';
$labels['importcert'] = 'Importa certificato pubblico';
$labels['importkeyintro'] = 'Carica un file PKCS#12 (.p12/.pfx) o un file PEM contenente il tuo certificato e la tua chiave privata.';
$labels['importcertintro'] = 'Carica il certificato pubblico di un corrispondente (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'File del certificato';
$labels['certfile'] = 'File del certificato';
$labels['p12password'] = 'Password del file';
$labels['passwordnotstored'] = 'La password viene usata solo per aprire il file in questo momento. Non viene mai memorizzata.';
$labels['maxsize'] = 'Dimensione massima del file: $size';
$labels['import'] = 'Importa';
$labels['keyprops'] = 'Dettagli del certificato';
$labels['certprops'] = 'Dettagli del certificato';
$labels['keystorednotice'] = 'La tua chiave privata è memorizzata cifrata sul server e viene usata solo sul server per firmare e decifrare i messaggi. Non viene mai inviata al tuo browser e non può essere esportata.';
$labels['exportpublic'] = 'Scarica il certificato pubblico';
$labels['deletekey'] = 'Elimina certificato e chiave privata';
$labels['deletecert'] = 'Elimina certificato';
$labels['signidentities'] = 'Usa per firmare i messaggi inviati da';
$labels['signidentitieshint'] = 'Puoi selezionare solo le identità il cui indirizzo email è contenuto in questo certificato.';
$labels['savebindings'] = 'Salva';
$labels['unsavedchanges'] = 'Le modifiche non sono ancora state salvate.';
$labels['unsavedhint'] = 'Se la configurazione è corretta, fai clic su Salva.';
$labels['bind_notusable'] = '(certificato scaduto, non ancora valido o non utilizzabile per la firma)';
$labels['bind_wrongaddress'] = '(indirizzo non presente nel certificato)';
$labels['preferredcert'] = 'Certificato usato per la cifratura';
$labels['makepreferred'] = 'Usa questo certificato';
$labels['certsforaddress'] = '$n certificati memorizzati per questo indirizzo';
$labels['nokeys'] = 'Nessun certificato ancora importato';
$labels['nocerts'] = 'Non sono ancora stati memorizzati certificati dei contatti';
$labels['error'] = 'Errore';
$labels['replacetitle'] = 'Cambio di certificato';
$labels['replacebutton'] = 'Memorizza il nuovo certificato';
$labels['oldfingerprint'] = 'Certificato memorizzato (SHA-256)';
$labels['newfingerprint'] = 'Nuovo certificato (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Firma tutti i messaggi con S/MIME in modo predefinito';
$labels['prefencryptdefault'] = 'Cifra tutti i messaggi con S/MIME in modo predefinito';

// certificate fields
$labels['subject'] = 'Soggetto';
$labels['issuer'] = 'Emittente';
$labels['emailaddress'] = 'Indirizzo email';
$labels['serial'] = 'Numero di serie';
$labels['fingerprint'] = 'Impronta digitale SHA-256';
$labels['validfrom'] = 'Valido dal';
$labels['validuntil'] = 'Valido fino al';
$labels['keyusage'] = 'Utilizzo chiave';
$labels['extkeyusage'] = 'Utilizzo chiave esteso';
$labels['keyalgorithm'] = 'Algoritmo della chiave';
$labels['signaturealg'] = 'Algoritmo di firma';
$labels['chainstatus'] = 'Stato della catena';
$labels['chain'] = 'Catena di certificati';
$labels['usage'] = 'Utilizzabile per';
$labels['usage_sign'] = 'firma';
$labels['usage_encrypt'] = 'cifratura';
$labels['trust'] = 'Attendibilità';
$labels['source'] = 'Origine';
$labels['added'] = 'Aggiunto';
$labels['digest'] = 'Algoritmo di hash';
$labels['signingtime'] = 'Ora della firma (dichiarata dal firmatario)';
$labels['notrestricted'] = 'non limitato';
$labels['legacyemailshort'] = 'solo nel campo obsoleto emailAddress del soggetto';
$labels['certdetails'] = 'Dettagli del certificato';
$labels['savesendercert'] = 'Salva il certificato del mittente nei contatti S/MIME';

$labels['badge_valid'] = 'valido';
$labels['badge_expired'] = 'scaduto';
$labels['badge_notyet'] = 'non ancora valido';
$labels['badge_signing'] = 'firma';
$labels['badge_preferred'] = 'preferito';
$labels['trust_verified'] = 'catena verificata';
$labels['trust_untrusted'] = 'emittente non attendibile';
$labels['trust_observed'] = 'osservato (non verificato)';
$labels['source_import'] = 'importato da te';
$labels['source_message'] = 'salvato da un messaggio firmato';

$labels['chainstatus_trusted'] = 'Attendibile (catena fino a un\'ancora di fiducia configurata)';
$labels['chainstatus_untrusted_root'] = 'Certificato radice non attendibile';
$labels['chainstatus_incomplete'] = 'Catena incompleta (emittente sconosciuto)';
$labels['chainstatus_expired'] = 'Un certificato della catena è scaduto';
$labels['chainstatus_not_yet_valid'] = 'Un certificato della catena non è ancora valido';
$labels['chainstatus_bad_purpose'] = 'Catena non valida per S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nessun archivio di CA attendibili configurato';
$labels['chainwarn_untrusted_root'] = 'Il certificato è stato emesso da una CA che questo server non considera attendibile.';
$labels['chainwarn_incomplete'] = 'L\'emittente di questo certificato è sconosciuto: impossibile costruire la catena.';
$labels['chainwarn_expired'] = 'Un certificato della catena è scaduto.';
$labels['chainwarn_not_yet_valid'] = 'Un certificato della catena non è ancora valido.';
$labels['chainwarn_bad_purpose'] = 'La catena di certificati non è valida per la protezione della posta elettronica.';
$labels['chainwarn_no_trust_store'] = 'Su questo server non è configurato alcun archivio di CA attendibili: i certificati non possono essere verificati.';

// compose
$labels['smimeoptions'] = 'Opzioni S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Firma S/MIME';
$labels['encrypt'] = 'Cifra S/MIME';
$labels['status'] = 'Stato S/MIME';
$labels['nocertificate'] = 'nessun certificato per questa identità';
$labels['id_nocert'] = 'nessun certificato per questa identità';
$labels['id_mismatch'] = 'il certificato non contiene questo indirizzo';
$labels['id_expired'] = 'certificato scaduto il $date';
$labels['id_notyet'] = 'certificato non valido prima del $date';
$labels['id_usage'] = 'certificato non utilizzabile per la firma';
$labels['expiresat'] = 'valido fino al $date';
$labels['certvalid'] = 'certificato valido';
$labels['signingcert'] = 'Certificato:';
$labels['recipientsstatus'] = 'Certificati dei destinatari:';
$labels['recipient_ok'] = 'certificato disponibile';
$labels['recipient_untrusted'] = 'certificato disponibile, emittente non attendibile';
$labels['recipient_missing'] = 'nessun certificato';
$labels['recipient_expired'] = 'certificato scaduto';
$labels['recipient_invalid'] = 'certificato non utilizzabile';
$labels['recipient_checking'] = 'verifica in corso...';
$labels['recipient_revocationunknown'] = 'certificato disponibile, impossibile controllare lo stato di revoca';
$labels['missingtitle'] = 'Certificati mancanti per i destinatari';
$labels['missingintro'] = 'Il messaggio non può essere cifrato per questi destinatari:';
$labels['sendwithoutencrypt'] = 'Il messaggio NON è stato inviato. Puoi annullare e importare i certificati mancanti, oppure inviarlo esplicitamente senza cifratura.';
$labels['encryptlocked'] = 'La cifratura è richiesta dall\'amministratore: il messaggio può essere inviato solo cifrato.';
$labels['decryptedwarning'] = 'Il contenuto citato o inoltrato proviene da un messaggio CIFRATO: inviandolo senza cifratura lo si rivela in chiaro.';
$labels['sendunencrypted'] = 'Invia senza cifratura';
$labels['cancel'] = 'Annulla';
$labels['bccwarning'] = 'I destinatari in Ccn saranno identificabili dagli altri destinatari attraverso il messaggio cifrato.';
$labels['forceencryptwarning'] = 'Il messaggio originale era cifrato. Inviando senza cifratura si rivela il contenuto citato.';
$labels['signdisabledidentity'] = 'L\'identità selezionata non ha un certificato S/MIME utilizzabile - la firma è stata disattivata.';
$labels['enigmaconflict'] = 'PGP (Enigma) e S/MIME non possono essere usati per lo stesso messaggio.';
$labels['confirmdeletekey'] = 'Eliminare questo certificato E la sua chiave privata? I messaggi cifrati con questo certificato (compresi quelli meno recenti) non potranno più essere decifrati. L\'operazione non può essere annullata.';
$labels['confirmdeletecert'] = 'Eliminare questo certificato del contatto?';
$labels['confirmreplace'] = 'Hai già un certificato diverso per questo indirizzo. Memorizzare il nuovo certificato e usarlo d\'ora in poi?';
$labels['fingerprintold'] = 'Certificato memorizzato (SHA-256):';
$labels['fingerprintnew'] = 'Nuovo certificato (SHA-256):';
$labels['confirmuntrusted'] = 'Questo certificato NON è stato emesso da un\'autorità di certificazione attendibile. Prima di memorizzarlo, confronta la sua impronta digitale con quella comunicata dal mittente (ad es. per telefono): i messaggi a questo indirizzo verranno cifrati con questo certificato.';
$labels['saving'] = 'Salvataggio...';
$labels['loading'] = 'Caricamento...';
$labels['importkey'] = 'Importa certificato con chiave privata';
$labels['importcert'] = 'Importa certificato pubblico';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Avviso';
$labels['severity_error'] = 'Errore';
$labels['badge_ok'] = 'S/MIME: firma verificata (dettagli sotto)';
$labels['badge_ok_enc'] = 'S/MIME: decifrato, firma verificata (dettagli sotto)';
$labels['badge_warning'] = 'S/MIME: controlla i dettagli sotto';
$labels['badge_error'] = 'S/MIME: problema - vedi i dettagli sotto';
$labels['badge_partial'] = 'S/MIME: solo una parte di questo messaggio è protetta';
$labels['badge_none'] = 'Non firmato con S/MIME';
$labels['status_sig_ok'] = 'Firma S/MIME valida. Certificato attendibile. L\'indirizzo del mittente corrisponde.';
$labels['badge_norevocation'] = 'S/MIME: firma verificata; revoca non controllata';
$labels['status_sig_norevocation'] = 'Firma S/MIME valida. Certificato attendibile. L\'indirizzo del mittente corrisponde. La revoca del certificato non è stata controllata.';
$labels['status_sig_norevocation_enc'] = 'Messaggio cifrato. Firma S/MIME valida, certificato attendibile, l\'indirizzo del mittente corrisponde. La revoca del certificato non è stata controllata.';
$labels['status_sig_ok_enc'] = 'Messaggio cifrato. Firma S/MIME valida, certificato attendibile, l\'indirizzo del mittente corrisponde.';
$labels['status_sig_untrusted'] = 'Firma crittograficamente valida, ma non è possibile confermare l\'attendibilità della catena di certificati.';
$labels['status_sig_untrusted_enc'] = 'Messaggio cifrato. Firma crittograficamente valida, ma non è possibile confermare l\'attendibilità della catena di certificati.';
$labels['status_sig_expired'] = 'Firma valida, ma il certificato è scaduto.';
$labels['status_sig_expired_enc'] = 'Messaggio cifrato. Firma valida, ma il certificato è scaduto.';
$labels['status_sig_notyet'] = 'Firma valida, ma il certificato non è ancora valido.';
$labels['status_sig_notyet_enc'] = 'Messaggio cifrato. Firma valida, ma il certificato non è ancora valido.';
$labels['status_sig_warning'] = 'Firma crittograficamente valida, con avvisi.';
$labels['status_sig_warning_enc'] = 'Messaggio cifrato. Firma crittograficamente valida, con avvisi.';
$labels['status_sig_invalid'] = 'La firma S/MIME non è valida oppure il messaggio è stato modificato.';
$labels['status_sig_invalid_enc'] = 'Messaggio cifrato. La firma S/MIME non è valida oppure il messaggio è stato modificato.';
$labels['status_sig_mismatch'] = 'Il certificato di firma non corrisponde all\'indirizzo del mittente.';
$labels['status_sig_mismatch_enc'] = 'Messaggio cifrato. Il certificato di firma non corrisponde all\'indirizzo del mittente.';
$labels['status_sig_revoked'] = 'Il certificato di firma è stato revocato.';
$labels['status_sig_revoked_enc'] = 'Messaggio cifrato. Il certificato di firma è stato revocato.';
$labels['status_sig_badcert'] = 'Il certificato di firma non è valido per la firma delle email.';
$labels['status_sig_badcert_enc'] = 'Messaggio cifrato. Il certificato di firma non è valido per la firma delle email.';
$labels['status_encrypted'] = 'Questo messaggio era cifrato con S/MIME ed è stato decifrato.';
$labels['status_decrypt_failed'] = 'Questo messaggio è cifrato con S/MIME e non è stato possibile decifrarlo.';
$labels['status_encrypted_nested'] = 'Questo messaggio contiene una parte cifrata che non è stata decifrata.';

$labels['sig_cryptovalid'] = 'La firma è crittograficamente valida (contenuto non modificato).';
$labels['sig_modified'] = 'La firma non corrisponde al contenuto: il messaggio è stato modificato dopo la firma.';
$labels['sig_unsupported'] = 'La firma usa un algoritmo non supportato.';
$labels['sig_nosigner'] = 'Il certificato del firmatario non è incluso nel messaggio.';
$labels['sig_malformed'] = 'La struttura S/MIME è danneggiata.';
$labels['sig_notverifiable'] = 'Non è stato possibile verificare la parte firmata (annidata all\'interno di altri contenuti).';
$labels['sig_toomany'] = 'Questo messaggio contiene troppe firme; questa non è stata verificata.';
$labels['sig_multiplesigners'] = 'Il messaggio contiene $count firme; qui viene valutata solo la prima.';
$labels['enc_weakcipher'] = 'L\'algoritmo $cipher usato per cifrare il contenuto è obsoleto.';
$labels['sig_forbiddendigest'] = 'La firma usa l\'algoritmo di hash non sicuro $digest e non è accettata.';
$labels['sig_weakdigest'] = 'La firma usa l\'algoritmo di hash obsoleto $digest.';
$labels['sig_digestunverified'] = 'Non è stato possibile verificare l\'algoritmo di firma rispetto ai criteri configurati.';
$labels['sig_partial'] = 'Solo una parte di questo messaggio è firmata; le altre parti non sono protette.';
$labels['sig_canonicalized'] = 'I caratteri di fine riga del messaggio sono stati convertiti durante il transito (conversione accettata in base alla forma canonica S/MIME).';
$labels['chain_trusted'] = 'Certificato emesso da una CA attendibile ($issuer).';
$labels['chain_untrusted'] = 'L\'emittente ($issuer) non è considerato attendibile da questo server.';
$labels['chain_incomplete'] = 'Impossibile costruire la catena di certificati (emittente sconosciuto: $issuer).';
$labels['chain_expiredpath'] = 'Un certificato della catena è scaduto.';
$labels['chain_notyetpath'] = 'Un certificato della catena non è ancora valido.';
$labels['chain_badpurpose'] = 'La catena di certificati non è valida per la protezione della posta elettronica.';
$labels['chain_notruststore'] = 'Nessun archivio di CA attendibili configurato - la catena non è stata controllata.';
$labels['cert_expired'] = 'Il certificato è scaduto il $date.';
$labels['cert_expired_signedwhilevalid'] = 'Il certificato è scaduto il $date (ora della firma dichiarata dal firmatario: $signed, quando era ancora valido).';
$labels['cert_notyetvalid'] = 'Il certificato non è valido prima del $date.';
$labels['cert_badpurpose'] = 'Il certificato non consente la firma delle email (utilizzo chiave / utilizzo chiave esteso).';
$labels['cert_smallkey'] = 'Il certificato usa una chiave RSA debole da $bits bit.';
$labels['identity_match'] = 'L\'indirizzo del mittente corrisponde al certificato ($email).';
$labels['identity_senderonly'] = 'L\'indirizzo del mittente (From) non corrisponde al certificato ($email); corrisponde solo l\'intestazione Sender.';
$labels['identity_mismatch'] = 'Il certificato ($email) NON corrisponde all\'indirizzo del mittente ($from).';
$labels['identity_noemail'] = 'Il certificato non contiene alcun indirizzo email: impossibile confermare il mittente.';
$labels['identity_nofrom'] = 'Impossibile determinare l\'indirizzo del mittente.';
$labels['identity_legacyemail'] = 'L\'indirizzo email è preso dal campo obsoleto emailAddress del soggetto.';
$labels['revocation_good'] = 'Stato di revoca: non revocato (CRL controllata).';
$labels['revocation_revoked'] = 'Stato di revoca: REVOCATO il $date ($reason).';
$labels['revocation_unknown'] = 'Stato di revoca: sconosciuto (impossibile controllarlo).';
$labels['revocation_notchecked'] = 'Stato di revoca: non controllato.';
$labels['enc_decrypted'] = 'Decifrato ($cipher).';
$labels['enc_notsigned'] = 'Il messaggio non è firmato: impossibile verificare il mittente.';
$labels['enc_unauthenticated'] = 'La cifratura non protegge l\'integrità e non è presente una firma valida: il contenuto potrebbe essere stato alterato.';
$labels['enc_notdecrypted'] = 'Le parti cifrate all\'interno di contenuti inoltrati o misti non vengono decifrate automaticamente.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield non è installato completamente (schema del database mancante). Contatta l\'amministratore.';
$messages['protectionunavailable'] = 'Per questo messaggio è richiesta la protezione S/MIME, ma MIME Shield non è disponibile (schema del database mancante o non aggiornato). Il messaggio non è stato inviato. Contatta l\'amministratore.';
$messages['ratelimited'] = 'Troppi tentativi. Attendi qualche minuto e riprova.';
$messages['keystoreunavailable'] = 'L\'archivio delle chiavi S/MIME non è configurato su questo server (chiave master mancante). Contatta l\'amministratore.';
$messages['keystorecorrupt'] = 'Impossibile sbloccare una chiave privata memorizzata (controllo di integrità non riuscito). Contatta l\'amministratore.';
$messages['internalerror'] = 'Operazione S/MIME non riuscita. Il messaggio non è stato inviato.';
$messages['tempdirunavailable'] = 'S/MIME non è disponibile: la directory temporanea del server non può essere usata. Il messaggio non è stato inviato né elaborato. Chiedi all\'amministratore di risolvere il problema della directory temporanea.';
$messages['dberror'] = 'Errore del database.';
$messages['notfound'] = 'Elemento non trovato.';
$messages['notloggedin'] = 'Sessione scaduta.';
$messages['invalidrequest'] = 'Richiesta non valida.';
$messages['keyimported'] = 'Certificato e chiave privata importati.';
$messages['keyimportedbound'] = 'Certificato e chiave privata importati. Il certificato è stato assegnato automaticamente all\'identità corrispondente.';
$messages['keyimportedboundmulti'] = 'Certificato e chiave privata importati. Il certificato è stato assegnato automaticamente alle identità corrispondenti.';
$messages['keydeleted'] = 'Certificato e chiave privata eliminati.';
$messages['keyexists'] = 'Questo certificato è già stato importato.';
$messages['certimported'] = 'Certificato importato.';
$messages['certimporteduntrusted'] = 'Il certificato è stato memorizzato, ma questo server non considera attendibile il suo emittente.';
$messages['certupdated'] = 'La catena del certificato è stata aggiornata.';
$messages['certdeleted'] = 'Certificato eliminato.';
$messages['certexists'] = 'Questo certificato è già memorizzato.';
$messages['certsaved'] = 'Certificato del mittente salvato.';
$messages['bindingssaved'] = 'Assegnazione del certificato alle identità salvata.';
$messages['preferredsaved'] = 'Salvato.';
$messages['fingerprintchanged'] = 'ATTENZIONE: hai già un certificato diverso per questo indirizzo. L\'impronta digitale del certificato è cambiata. Prima di memorizzarlo, assicurati che il nuovo certificato appartenga davvero al tuo corrispondente.';
$messages['badpassword'] = 'Password errata per il file del certificato.';
$messages['p12legacy'] = 'Questo file PKCS#12 usa un algoritmo di cifratura obsoleto (RC2, tipico dell\'esportazione Windows "TripleDES-SHA1") che non è supportato. Esporta di nuovo il certificato con la cifratura "AES256-SHA256" (procedura guidata di esportazione dei certificati di Windows) oppure convertilo: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Il file non è un file PKCS#12 valido.';
$messages['p12nokey'] = 'Il file non contiene alcuna chiave privata.';
$messages['importnocert'] = 'Il file non contiene alcun certificato per la chiave privata.';
$messages['keymismatch'] = 'Il certificato non corrisponde alla chiave privata.';
$messages['keyinvalid'] = 'Impossibile leggere la chiave privata.';
$messages['keytooweak'] = 'La chiave privata è troppo debole ($bits bit).';
$messages['keyunsupported'] = 'Tipo di chiave non supportato.';
$messages['certinvalid'] = 'Impossibile leggere il certificato.';
$messages['certnoemail'] = 'Il certificato non contiene alcun indirizzo email.';
$messages['certnoentity'] = 'Il file contiene solo certificati CA. L\'importazione di certificati CA è riservata all\'amministratore.';
$messages['certnotsmime'] = 'Il certificato non è utilizzabile per S/MIME.';
$messages['publiccontainskey'] = 'Il file contiene una chiave privata. Usa "Certificati S/MIME" per importare il tuo certificato.';
$messages['importempty'] = 'Nessun file caricato.';
$messages['importtoolarge'] = 'Il file è troppo grande.';
$messages['importtoomany'] = 'Il file contiene troppi certificati.';
$messages['importbadtype'] = 'Tipo di file non supportato.';
$messages['toomanykeys'] = 'Raggiunto il numero massimo di certificati ($max).';
$messages['toomanycerts'] = 'Raggiunto il numero massimo di certificati dei contatti ($max).';
$messages['warn_cannotsign'] = 'Questo certificato non può essere usato per la firma.';
$messages['warn_cannotencrypt'] = 'Questo certificato non può essere usato per la cifratura.';
$messages['warn_expired'] = 'Questo certificato è scaduto. Viene conservato per decifrare i messaggi meno recenti, ma non può essere usato per la firma.';
$messages['warn_notyetvalid'] = 'Questo certificato non è ancora valido.';
$messages['warn_noemail'] = 'Questo certificato non contiene alcun indirizzo email e non può essere assegnato a un\'identità.';
$messages['savecertrefused'] = 'Il certificato può essere salvato solo da un messaggio con una firma valida corrispondente al mittente.';
// sending
$messages['signnocert'] = 'Nessun certificato S/MIME è assegnato all\'identità $email. Il messaggio non è stato inviato.';
$messages['signaddressmismatch'] = 'Il certificato S/MIME non copre l\'indirizzo $email. Il messaggio non è stato inviato.';
$messages['signcertexpired'] = 'Il tuo certificato S/MIME è scaduto il $date. Il messaggio non è stato inviato.';
$messages['signcertnotyet'] = 'Il tuo certificato S/MIME non è valido prima del $date. Il messaggio non è stato inviato.';
$messages['signcertusage'] = 'Il tuo certificato non può essere usato per la firma. Il messaggio non è stato inviato.';
$messages['signnoidentity'] = 'S/MIME richiede l\'invio da una delle tue identità. Il messaggio non è stato inviato.';
$messages['fromidentitymismatch'] = 'L\'indirizzo del mittente (From) non corrisponde all\'identità selezionata. Il messaggio non è stato inviato.';
$messages['signfailed'] = 'Firma non riuscita. Il messaggio non è stato inviato.';
$messages['encryptfailed'] = 'Cifratura non riuscita. Il messaggio non è stato inviato.';
$messages['encryptmissingcerts'] = 'Nessun certificato valido per: $emails. Il messaggio NON è stato inviato.';
$messages['encryptnoself'] = 'Un messaggio cifrato indirizzato solo a destinatari in Ccn richiede il tuo certificato di cifratura. Il messaggio non è stato inviato.';
$messages['norecipients'] = 'Nessun destinatario.';
$messages['toomanyrecipients'] = 'Troppi destinatari per la cifratura S/MIME (massimo $max).';
$messages['messagetoolarge'] = 'Il messaggio è troppo grande per l\'elaborazione S/MIME.';
$messages['draftnoselfcert'] = 'Impossibile salvare la bozza cifrata: non hai un tuo certificato di cifratura per questa identità. Disattiva "Cifra S/MIME" o importa il tuo certificato.';
$messages['signingdisabled'] = 'La firma S/MIME è disabilitata dall\'amministratore.';
$messages['encryptiondisabled'] = 'La cifratura S/MIME è disabilitata dall\'amministratore.';
$messages['decryptedplaintext'] = 'Questo messaggio include contenuto proveniente da un messaggio cifrato e deve essere inviato (e salvato) in forma cifrata.';
$labels['decryptedreplywarning'] = 'Questo messaggio include contenuto decifrato. La cifratura da sola non autentica il mittente originale. Verifica la firma originale e tutti i destinatari prima di condividere contenuti citati o inoltrati, anche in una risposta cifrata.';
$messages['conflictotherplugin'] = 'Il messaggio è già stato elaborato da un altro plugin di cifratura. Il messaggio non è stato inviato.';
$messages['bccsendfailed'] = 'Il recapito di una copia Ccn cifrata separatamente non è riuscito. Il messaggio non è stato inviato agli altri destinatari, ma le copie Ccn recapitate prima dell\'errore potrebbero essere già arrivate - controlla prima di inviare di nuovo.';
$messages['bccmainsendfailed'] = 'Le copie Ccn cifrate separatamente sono state recapitate, ma l\'invio agli altri destinatari non è riuscito. Non inviare di nuovo il messaggio ai destinatari in Ccn - lo hanno già ricevuto.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nessuna delle tue chiavi private può decifrare questo messaggio.';
$messages['decrypt_nokeys'] = 'Non hai alcuna chiave privata S/MIME su questo server. Importa il tuo certificato (Impostazioni > Certificati S/MIME).';
$messages['decrypt_failed'] = 'Decifrazione non riuscita.';
$messages['unsupportedalgorithm'] = 'Il messaggio usa un algoritmo non supportato (o obsoleto e disabilitato).';
$messages['unsupportedcompressed'] = 'Il contenuto S/MIME compresso non è supportato.';
$messages['malformed'] = 'La struttura S/MIME è danneggiata.';
$messages['revocationunavailable'] = 'Informazioni sulla revoca non disponibili.';
