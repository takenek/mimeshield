<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Interlingua localization (ia)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificatos S/MIME';
$labels['mykeystitle'] = 'Tu certificatos S/MIME e claves private';
$labels['contactcerts'] = 'Contactos S/MIME';
$labels['contactcertstitle'] = 'Certificatos S/MIME public de tu correspondentes';
$labels['importtitle'] = 'Importar un certificato';
$labels['importkey'] = 'Importar certificato con clave private';
$labels['importcert'] = 'Importar certificato public';
$labels['importkeyintro'] = 'Incarga un file PKCS#12 (.p12/.pfx) o un file PEM que contine tu certificato e tu clave private.';
$labels['importcertintro'] = 'Incarga le certificato public de un correspondente (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'File de certificato';
$labels['certfile'] = 'File de certificato';
$labels['p12password'] = 'Contrasigno del file';
$labels['passwordnotstored'] = 'Le contrasigno es usate solmente pro aperir le file ora. Illo nunquam es immagazinate.';
$labels['maxsize'] = 'Dimension maxime del file: $size';
$labels['import'] = 'Importar';
$labels['keyprops'] = 'Detalios del certificato';
$labels['certprops'] = 'Detalios del certificato';
$labels['keystorednotice'] = 'Tu clave private es immagazinate in forma cryptate sur le servitor e es usate solmente sur le servitor pro signar e decryptar messages. Illo nunquam es inviate a tu navigator e non pote esser exportate.';
$labels['exportpublic'] = 'Discargar certificato public';
$labels['deletekey'] = 'Deler certificato e clave private';
$labels['deletecert'] = 'Deler certificato';
$labels['signidentities'] = 'Usar pro signar messages de';
$labels['signidentitieshint'] = 'Solmente le identitates cuje adresse de e-mail es continite in iste certificato pote esser seligite.';
$labels['savebindings'] = 'Salveguardar';
$labels['unsavedchanges'] = 'Le modificationes non ha ancora essite salveguardate.';
$labels['unsavedhint'] = 'Si le configuration es correcte, clicca Salveguardar.';
$labels['bind_notusable'] = '(certificato expirate, non ancora valide o non usabile pro signar)';
$labels['bind_wrongaddress'] = '(adresse non presente in le certificato)';
$labels['preferredcert'] = 'Certificato usate pro le cryptation';
$labels['makepreferred'] = 'Usar iste certificato';
$labels['certsforaddress'] = '$n certificatos immagazinate pro iste adresse';
$labels['nokeys'] = 'Ancora nulle certificato importate';
$labels['nocerts'] = 'Ancora nulle certificato de contacto immagazinate';
$labels['error'] = 'Error';
$labels['replacetitle'] = 'Cambio de certificato';
$labels['replacebutton'] = 'Immagazinar le nove certificato';
$labels['oldfingerprint'] = 'Certificato immagazinate (SHA-256)';
$labels['newfingerprint'] = 'Nove certificato (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signar tote le messages con S/MIME per option predefinite';
$labels['prefencryptdefault'] = 'Cryptar tote le messages con S/MIME per option predefinite';

// certificate fields
$labels['subject'] = 'Subjecto';
$labels['issuer'] = 'Emissor';
$labels['emailaddress'] = 'Adresse de e-mail';
$labels['serial'] = 'Numero de serie';
$labels['fingerprint'] = 'Impression digital SHA-256';
$labels['validfrom'] = 'Valide ab';
$labels['validuntil'] = 'Valide usque a';
$labels['keyusage'] = 'Uso del clave';
$labels['extkeyusage'] = 'Uso extendite del clave';
$labels['keyalgorithm'] = 'Algorithmo del clave';
$labels['signaturealg'] = 'Algorithmo de signatura';
$labels['chainstatus'] = 'Stato del catena';
$labels['chain'] = 'Catena de certificatos';
$labels['usage'] = 'Usabile pro';
$labels['usage_sign'] = 'signatura';
$labels['usage_encrypt'] = 'cryptation';
$labels['trust'] = 'Confidentia';
$labels['source'] = 'Fonte';
$labels['added'] = 'Addite';
$labels['digest'] = 'Algorithmo de hash';
$labels['signingtime'] = 'Hora de signatura (declarate per le signator)';
$labels['notrestricted'] = 'non restringite';
$labels['legacyemailshort'] = 'obsolete: solmente le campo emailAddress del subjecto';
$labels['certdetails'] = 'Detalios del certificato';
$labels['savesendercert'] = 'Salveguardar le certificato del expeditor in Contactos S/MIME';

$labels['badge_valid'] = 'valide';
$labels['badge_expired'] = 'expirate';
$labels['badge_notyet'] = 'non ancora valide';
$labels['badge_signing'] = 'signatura';
$labels['badge_preferred'] = 'preferite';
$labels['trust_verified'] = 'catena verificate';
$labels['trust_untrusted'] = 'emissor non de confidentia';
$labels['trust_observed'] = 'observate (non verificate)';
$labels['source_import'] = 'importate per te';
$labels['source_message'] = 'salveguardate ab un message signate';

$labels['chainstatus_trusted'] = 'De confidentia (catena verso un ancora de confidentia configurate)';
$labels['chainstatus_untrusted_root'] = 'Certificato radice non de confidentia';
$labels['chainstatus_incomplete'] = 'Catena incomplete (emissor incognite)';
$labels['chainstatus_expired'] = 'Un certificato in le catena ha expirate';
$labels['chainstatus_not_yet_valid'] = 'Un certificato in le catena non es ancora valide';
$labels['chainstatus_bad_purpose'] = 'Catena non valide pro S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nulle deposito de confidentia configurate';
$labels['chainwarn_untrusted_root'] = 'Le certificato ha essite emittite per un CA in le qual iste servitor non ha confidentia.';
$labels['chainwarn_incomplete'] = 'Le emissor de iste certificato es incognite; le catena non pote esser construite.';
$labels['chainwarn_expired'] = 'Un certificato in le catena ha expirate.';
$labels['chainwarn_not_yet_valid'] = 'Un certificato in le catena non es ancora valide.';
$labels['chainwarn_bad_purpose'] = 'Le catena de certificatos non es valide pro le protection de e-mail.';
$labels['chainwarn_no_trust_store'] = 'Nulle deposito de confidentia de CA es configurate sur iste servitor; le certificatos non pote esser verificate.';

// compose
$labels['smimeoptions'] = 'Optiones S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signar S/MIME';
$labels['encrypt'] = 'Cryptar S/MIME';
$labels['status'] = 'Stato S/MIME';
$labels['nocertificate'] = 'nulle certificato pro iste identitate';
$labels['id_nocert'] = 'nulle certificato pro iste identitate';
$labels['id_mismatch'] = 'le certificato non contine iste adresse';
$labels['id_expired'] = 'certificato expirate le $date';
$labels['id_notyet'] = 'certificato non valide ante $date';
$labels['id_usage'] = 'certificato non usabile pro signar';
$labels['expiresat'] = 'valide usque a $date';
$labels['certvalid'] = 'certificato valide';
$labels['signingcert'] = 'Certificato:';
$labels['recipientsstatus'] = 'Certificatos del destinatarios:';
$labels['recipient_ok'] = 'certificato disponibile';
$labels['recipient_untrusted'] = 'certificato disponibile, emissor non de confidentia';
$labels['recipient_missing'] = 'nulle certificato';
$labels['recipient_expired'] = 'certificato expirate';
$labels['recipient_invalid'] = 'certificato non usabile';
$labels['recipient_checking'] = 'verificante…';
$labels['recipient_revocationunknown'] = 'certificato disponibile, le stato de revocation non ha potite esser verificate';
$labels['missingtitle'] = 'Certificatos mancante del destinatarios';
$labels['missingintro'] = 'Le message non pote esser cryptate pro iste destinatarios:';
$labels['sendwithoutencrypt'] = 'Le message NON ha essite inviate. Tu pote cancellar e importar le certificatos mancante, o inviar lo explicitemente sin cryptation.';
$labels['encryptlocked'] = 'Le cryptation es requirite per le administrator: le message pote esser inviate solmente cryptate.';
$labels['decryptedwarning'] = 'Le contento citate o retransmittite proveni de un message CRYPTATE: inviar sin cryptation lo divulga in texto in clar.';
$labels['sendunencrypted'] = 'Inviar sin cryptation';
$labels['cancel'] = 'Cancellar';
$labels['bccwarning'] = 'Le destinatarios in Bcc essera identificabile per le altere destinatarios per medio del message cryptate.';
$labels['forceencryptwarning'] = 'Le message original esseva cryptate. Inviar sin cryptation revela le contento citate.';
$labels['signdisabledidentity'] = 'Le identitate seligite non ha un certificato S/MIME usabile - le signatura ha essite disactivate.';
$labels['enigmaconflict'] = 'PGP (Enigma) e S/MIME non pote esser usate pro le mesme message.';
$labels['confirmdeletekey'] = 'Deler iste certificato E su clave private? Le messages cryptate pro iste certificato (includite le messages vetule) non potera plus esser decryptate. Isto non pote esser disfacite.';
$labels['confirmdeletecert'] = 'Deler iste certificato de contacto?';
$labels['confirmreplace'] = 'Tu ha jam un altere certificato pro iste adresse. Immagazinar le nove certificato e usar lo ab ora?';
$labels['fingerprintold'] = 'Certificato immagazinate (SHA-256):';
$labels['fingerprintnew'] = 'Nove certificato (SHA-256):';
$labels['confirmuntrusted'] = 'Iste certificato NON es emittite per un autoritate de certification de confidentia. Compara su impression digital con le expeditor (p.ex. per telephono) ante de immagazinar lo: le messages a iste adresse essera cryptate pro illo.';
$labels['saving'] = 'Salveguardante…';
$labels['loading'] = 'Cargante…';
$labels['importkey'] = 'Importar certificato con clave private';
$labels['importcert'] = 'Importar certificato public';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Aviso';
$labels['severity_error'] = 'Error';
$labels['badge_ok'] = 'S/MIME: signatura verificate (detalios infra)';
$labels['badge_ok_enc'] = 'S/MIME: decryptate, signatura verificate (detalios infra)';
$labels['badge_warning'] = 'S/MIME: verifica le detalios infra';
$labels['badge_error'] = 'S/MIME: problema - vide le detalios infra';
$labels['badge_partial'] = 'S/MIME: solmente un parte de iste message es protegite';
$labels['badge_none'] = 'Non signate con S/MIME';
$labels['status_sig_ok'] = 'Signatura S/MIME valide. Certificato de confidentia. Le adresse del expeditor corresponde.';
$labels['badge_norevocation'] = 'S/MIME: signatura verificate; revocation non verificate';
$labels['status_sig_norevocation'] = 'Signatura S/MIME valide. Certificato de confidentia. Le adresse del expeditor corresponde. Le revocation del certificato non ha essite verificate.';
$labels['status_sig_norevocation_enc'] = 'Message cryptate. Signatura S/MIME valide, certificato de confidentia, le adresse del expeditor corresponde. Le revocation del certificato non ha essite verificate.';
$labels['status_sig_ok_enc'] = 'Message cryptate. Signatura S/MIME valide, certificato de confidentia, le adresse del expeditor corresponde.';
$labels['status_sig_untrusted'] = 'Signatura cryptographicamente valide, ma le catena de certificatos non pote esser confirmate como de confidentia.';
$labels['status_sig_untrusted_enc'] = 'Message cryptate. Signatura cryptographicamente valide, ma le catena de certificatos non pote esser confirmate como de confidentia.';
$labels['status_sig_expired'] = 'Signatura valide, ma le certificato ha expirate.';
$labels['status_sig_expired_enc'] = 'Message cryptate. Signatura valide, ma le certificato ha expirate.';
$labels['status_sig_notyet'] = 'Signatura valide, ma le certificato non es ancora valide.';
$labels['status_sig_notyet_enc'] = 'Message cryptate. Signatura valide, ma le certificato non es ancora valide.';
$labels['status_sig_warning'] = 'Signatura cryptographicamente valide, con avisos.';
$labels['status_sig_warning_enc'] = 'Message cryptate. Signatura cryptographicamente valide, con avisos.';
$labels['status_sig_invalid'] = 'Le signatura S/MIME es invalide o le message ha essite modificate.';
$labels['status_sig_invalid_enc'] = 'Message cryptate. Le signatura S/MIME es invalide o le message ha essite modificate.';
$labels['status_sig_mismatch'] = 'Le certificato de signatura non corresponde al adresse del expeditor.';
$labels['status_sig_mismatch_enc'] = 'Message cryptate. Le certificato de signatura non corresponde al adresse del expeditor.';
$labels['status_sig_revoked'] = 'Le certificato de signatura ha essite revocate.';
$labels['status_sig_revoked_enc'] = 'Message cryptate. Le certificato de signatura ha essite revocate.';
$labels['status_sig_badcert'] = 'Le certificato de signatura non es valide pro signaturas de e-mail.';
$labels['status_sig_badcert_enc'] = 'Message cryptate. Le certificato de signatura non es valide pro signaturas de e-mail.';
$labels['status_encrypted'] = 'Iste message esseva cryptate con S/MIME e ha essite decryptate.';
$labels['status_decrypt_failed'] = 'Iste message es cryptate con S/MIME e non ha potite esser decryptate.';
$labels['status_encrypted_nested'] = 'Iste message contine un parte cryptate que non ha essite decryptate.';

$labels['sig_cryptovalid'] = 'Le signatura es cryptographicamente valide (contento non cambiate).';
$labels['sig_modified'] = 'Le signatura non corresponde al contento: le message ha essite modificate post le signatura.';
$labels['sig_unsupported'] = 'Le signatura usa un algorithmo non supportate.';
$labels['sig_nosigner'] = 'Le certificato del signator non es includite in le message.';
$labels['sig_malformed'] = 'Le structura S/MIME es damnificate.';
$labels['sig_notverifiable'] = 'Le parte signate non ha potite esser verificate (annidate intra altere contento).';
$labels['sig_toomany'] = 'Iste message contine troppo de signaturas; iste signatura non ha essite verificate.';
$labels['sig_multiplesigners'] = 'Le message porta $count signaturas; solmente le prime es evaluate hic.';
$labels['enc_weakcipher'] = 'Le algorithmo $cipher usate pro cryptar le contento es antiquate.';
$labels['sig_forbiddendigest'] = 'Le signatura usa le algorithmo de hash insecur $digest e non es acceptate.';
$labels['sig_weakdigest'] = 'Le signatura usa le algorithmo de hash obsolete $digest.';
$labels['sig_digestunverified'] = 'Le algorithmo de signatura non ha potite esser verificate contra le politica configurate.';
$labels['sig_partial'] = 'Solmente un parte de iste message es signate; le altere partes non es protegite.';
$labels['sig_canonicalized'] = 'Le fines de linea del message ha essite convertite durante le transmission (acceptate secundo le forma canonic de S/MIME).';
$labels['chain_trusted'] = 'Certificato emittite per un CA de confidentia ($issuer).';
$labels['chain_untrusted'] = 'Iste servitor non ha confidentia in le emissor ($issuer).';
$labels['chain_incomplete'] = 'Le catena de certificatos non pote esser construite (emissor $issuer incognite).';
$labels['chain_expiredpath'] = 'Un certificato in le catena ha expirate.';
$labels['chain_notyetpath'] = 'Un certificato in le catena non es ancora valide.';
$labels['chain_badpurpose'] = 'Le catena de certificatos non es valide pro le protection de e-mail.';
$labels['chain_notruststore'] = 'Nulle deposito de confidentia de CA configurate - le catena non ha essite verificate.';
$labels['cert_expired'] = 'Le certificato ha expirate le $date.';
$labels['cert_expired_signedwhilevalid'] = 'Le certificato ha expirate le $date (hora de signatura declarate per le signator: $signed, quando illo esseva valide).';
$labels['cert_notyetvalid'] = 'Le certificato non es valide ante $date.';
$labels['cert_badpurpose'] = 'Le certificato non permitte signaturas de e-mail (uso del clave / uso extendite del clave).';
$labels['cert_smallkey'] = 'Le certificato usa un clave RSA debile de $bits bits.';
$labels['identity_match'] = 'Le adresse del expeditor corresponde al certificato ($email).';
$labels['identity_senderonly'] = 'Le adresse "De" (From) non corresponde al certificato ($email); solmente le capite "Expeditor" (Sender) corresponde.';
$labels['identity_mismatch'] = 'Le certificato ($email) NON corresponde al adresse del expeditor ($from).';
$labels['identity_noemail'] = 'Le certificato non contine un adresse de e-mail: le expeditor non pote esser confirmate.';
$labels['identity_nofrom'] = 'Le adresse del expeditor non ha potite esser determinate.';
$labels['identity_legacyemail'] = 'Le adresse de e-mail es prendite del campo obsolete emailAddress del subjecto.';
$labels['revocation_good'] = 'Stato de revocation: non revocate (CRL verificate).';
$labels['revocation_revoked'] = 'Stato de revocation: REVOCATE le $date ($reason).';
$labels['revocation_unknown'] = 'Stato de revocation: incognite (non ha potite esser verificate).';
$labels['revocation_notchecked'] = 'Stato de revocation: non verificate.';
$labels['enc_decrypted'] = 'Decryptate ($cipher).';
$labels['enc_notsigned'] = 'Le message non es signate: le expeditor non pote esser verificate.';
$labels['enc_unauthenticated'] = 'Le cryptation non protege le integritate e il non ha un signatura valide: le contento pote haber essite alterate.';
$labels['enc_notdecrypted'] = 'Le partes cryptate intra contento retransmittite o mixte non es decryptate automaticamente.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield non es installate completemente (schema del base de datos mancante). Per favor contacta tu administrator.';
$messages['protectionunavailable'] = 'Le protection S/MIME es requirite pro iste message, ma MIME Shield non es disponibile (schema del base de datos mancante o obsolete). Le message non ha essite inviate. Per favor contacta tu administrator.';
$messages['ratelimited'] = 'Troppo de tentativas. Per favor attende alcun minutas e reproba.';
$messages['keystoreunavailable'] = 'Le deposito de claves S/MIME non es configurate sur iste servitor (clave principal mancante). Per favor contacta tu administrator.';
$messages['keystorecorrupt'] = 'Un clave private immagazinate non ha potite esser disblocate (verification de integritate fallite). Per favor contacta tu administrator.';
$messages['internalerror'] = 'Le operation S/MIME ha fallite. Le message non ha essite inviate.';
$messages['tempdirunavailable'] = 'S/MIME non es disponibile: le directorio temporari del servitor non pote esser usate. Le message non ha essite inviate o processate. Per favor demanda a tu administrator de reparar le directorio temporari.';
$messages['dberror'] = 'Error de base de datos.';
$messages['notfound'] = 'Elemento non trovate.';
$messages['notloggedin'] = 'Session expirate.';
$messages['invalidrequest'] = 'Requesta non valide.';
$messages['keyimported'] = 'Certificato e clave private importate.';
$messages['keyimportedbound'] = 'Certificato e clave private importate. Le certificato ha essite assignate automaticamente al identitate correspondente.';
$messages['keyimportedboundmulti'] = 'Certificato e clave private importate. Le certificato ha essite assignate automaticamente al identitates correspondente.';
$messages['keydeleted'] = 'Certificato e clave private delite.';
$messages['keyexists'] = 'Iste certificato ha jam essite importate.';
$messages['certimported'] = 'Certificato importate.';
$messages['certimporteduntrusted'] = 'Le certificato ha essite immagazinate, ma iste servitor non ha confidentia in su emissor.';
$messages['certupdated'] = 'Le catena de certificatos ha essite actualisate.';
$messages['certdeleted'] = 'Certificato delite.';
$messages['certexists'] = 'Iste certificato es jam immagazinate.';
$messages['certsaved'] = 'Certificato del expeditor salveguardate.';
$messages['bindingssaved'] = 'Le assignation del certificato al identitates ha essite salveguardate.';
$messages['preferredsaved'] = 'Salveguardate.';
$messages['fingerprintchanged'] = 'ATTENTION: tu ha jam un altere certificato pro iste adresse. Le impression digital del certificato ha cambiate. Assecura te que le nove certificato appertine vermente a tu correspondente ante de immagazinar lo.';
$messages['badpassword'] = 'Contrasigno incorrecte pro le file de certificato.';
$messages['p12legacy'] = 'Iste file PKCS#12 usa un algorithmo de cryptation antiquate (RC2, typic del exportation de Windows "TripleDES-SHA1") que non es supportate. Exporta le certificato de novo con le cryptation "AES256-SHA256" (assistente de exportation de certificatos de Windows) o converte lo: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Le file non es un file PKCS#12 valide.';
$messages['p12nokey'] = 'Le file non contine un clave private.';
$messages['importnocert'] = 'Le file non contine un certificato pro le clave private.';
$messages['keymismatch'] = 'Le certificato non corresponde al clave private.';
$messages['keyinvalid'] = 'Le clave private non ha potite esser legite.';
$messages['keytooweak'] = 'Le clave private es troppo debile ($bits bits).';
$messages['keyunsupported'] = 'Typo de clave non supportate.';
$messages['certinvalid'] = 'Le certificato non ha potite esser legite.';
$messages['certnoemail'] = 'Le certificato non contine un adresse de e-mail.';
$messages['certnoentity'] = 'Le file contine solmente certificatos de CA. Le importation de certificatos de CA es reservate al administrator.';
$messages['certnotsmime'] = 'Le certificato non es usabile pro S/MIME.';
$messages['publiccontainskey'] = 'Le file contine un clave private. Usa "Certificatos S/MIME" pro importar tu proprie certificato.';
$messages['importempty'] = 'Nulle file ha essite incargate.';
$messages['importtoolarge'] = 'Le file es troppo grande.';
$messages['importtoomany'] = 'Le file contine troppo de certificatos.';
$messages['importbadtype'] = 'Typo de file non supportate.';
$messages['toomanykeys'] = 'Numero maxime de certificatos attingite ($max).';
$messages['toomanycerts'] = 'Numero maxime de certificatos de contacto attingite ($max).';
$messages['warn_cannotsign'] = 'Iste certificato non pote esser usate pro signar.';
$messages['warn_cannotencrypt'] = 'Iste certificato non pote esser usate pro cryptar.';
$messages['warn_expired'] = 'Iste certificato ha expirate. Illo es conservate pro decryptar messages plus vetule, ma non pote esser usate pro signar.';
$messages['warn_notyetvalid'] = 'Iste certificato non es ancora valide.';
$messages['warn_noemail'] = 'Iste certificato non contine un adresse de e-mail e non pote esser assignate a un identitate.';
$messages['savecertrefused'] = 'Le certificato pote esser salveguardate solmente ab un message con un signatura valide que corresponde al expeditor.';
// sending
$messages['signnocert'] = 'Nulle certificato S/MIME es assignate al identitate $email. Le message non ha essite inviate.';
$messages['signaddressmismatch'] = 'Le certificato S/MIME non include le adresse $email. Le message non ha essite inviate.';
$messages['signcertexpired'] = 'Tu certificato S/MIME ha expirate le $date. Le message non ha essite inviate.';
$messages['signcertnotyet'] = 'Tu certificato S/MIME non es valide ante $date. Le message non ha essite inviate.';
$messages['signcertusage'] = 'Tu certificato non pote esser usate pro signar. Le message non ha essite inviate.';
$messages['signnoidentity'] = 'S/MIME require que tu invia ab un de tu identitates. Le message non ha essite inviate.';
$messages['fromidentitymismatch'] = 'Le adresse "De" (From) non corresponde al identitate seligite. Le message non ha essite inviate.';
$messages['signfailed'] = 'Signatura fallite. Le message non ha essite inviate.';
$messages['encryptfailed'] = 'Cryptation fallite. Le message non ha essite inviate.';
$messages['encryptmissingcerts'] = 'Nulle certificato valide pro: $emails. Le message NON ha essite inviate.';
$messages['encryptnoself'] = 'Un message cryptate solmente a destinatarios in Bcc require tu proprie certificato de cryptation. Le message non ha essite inviate.';
$messages['norecipients'] = 'Nulle destinatario.';
$messages['toomanyrecipients'] = 'Troppo de destinatarios pro le cryptation S/MIME (maximo $max).';
$messages['messagetoolarge'] = 'Le message es troppo grande pro le tractamento S/MIME.';
$messages['draftnoselfcert'] = 'Le version provisori non ha potite esser salveguardate in forma cryptate: tu non ha un proprie certificato de cryptation pro iste identitate. Disactiva "Cryptar S/MIME" o importa tu certificato.';
$messages['signingdisabled'] = 'Le signatura S/MIME es disactivate per le administrator.';
$messages['encryptiondisabled'] = 'Le cryptation S/MIME es disactivate per le administrator.';
$messages['decryptedplaintext'] = 'Iste message contine contento de un message cryptate e debe esser inviate (e salveguardate) in forma cryptate.';
$labels['decryptedreplywarning'] = 'Iste message include contento decryptate. Le cryptation sol non authentica su expeditor original. Verifica le signatura original e tote le destinatarios ante de compartir contento citate o retransmittite, mesmo in un responsa cryptate.';
$messages['conflictotherplugin'] = 'Le message ha jam essite processate per un altere plug-in de cryptation. Le message non ha essite inviate.';
$messages['bccsendfailed'] = 'Le livration de un copia Bcc cryptate separatemente ha fallite. Le message non ha essite inviate al altere destinatarios, ma le copias Bcc livrate ante le fallimento pote haber jam arrivate - verifica ante de inviar lo de novo.';
$messages['bccmainsendfailed'] = 'Le copias Bcc cryptate separatemente ha essite livrate, ma le invio al altere destinatarios ha fallite. Non invia le message de novo al destinatarios Bcc - illes lo ha jam.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Necun de tu claves private pote decryptar iste message.';
$messages['decrypt_nokeys'] = 'Tu non ha un clave private S/MIME sur iste servitor. Importa tu certificato (Parametros > Certificatos S/MIME).';
$messages['decrypt_failed'] = 'Decryptation fallite.';
$messages['unsupportedalgorithm'] = 'Le message usa un algorithmo non supportate (o un algorithmo obsolete disactivate).';
$messages['unsupportedcompressed'] = 'Le contento S/MIME comprimite non es supportate.';
$messages['malformed'] = 'Le structura S/MIME es damnificate.';
$messages['revocationunavailable'] = 'Information de revocation non disponibile.';
