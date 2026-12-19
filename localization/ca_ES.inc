<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Catalan localization (ca_ES)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificats S/MIME';
$labels['mykeystitle'] = 'Els vostres certificats S/MIME i les vostres claus privades';
$labels['contactcerts'] = 'Contactes S/MIME';
$labels['contactcertstitle'] = 'Certificats S/MIME públics dels vostres corresponsals';
$labels['importtitle'] = 'Importa un certificat';
$labels['importkey'] = 'Importa un certificat amb clau privada';
$labels['importcert'] = 'Importa un certificat públic';
$labels['importkeyintro'] = 'Pugeu un fitxer PKCS#12 (.p12/.pfx) o un fitxer PEM que contingui el vostre certificat i la vostra clau privada.';
$labels['importcertintro'] = 'Pugeu el certificat públic d\'un corresponsal (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fitxer del certificat';
$labels['certfile'] = 'Fitxer del certificat';
$labels['p12password'] = 'Contrasenya del fitxer';
$labels['passwordnotstored'] = 'La contrasenya només s\'utilitza per obrir el fitxer ara. No es desa mai.';
$labels['maxsize'] = 'Mida màxima del fitxer: $size';
$labels['import'] = 'Importa';
$labels['keyprops'] = 'Detalls del certificat';
$labels['certprops'] = 'Detalls del certificat';
$labels['keystorednotice'] = 'La vostra clau privada s\'emmagatzema xifrada al servidor i només s\'utilitza al servidor per signar i desxifrar missatges. No s\'envia mai al vostre navegador i no es pot exportar.';
$labels['exportpublic'] = 'Descarrega el certificat públic';
$labels['deletekey'] = 'Suprimeix el certificat i la clau privada';
$labels['deletecert'] = 'Suprimeix el certificat';
$labels['signidentities'] = 'Utilitza\'l per signar els missatges enviats des de';
$labels['signidentitieshint'] = 'Només es poden seleccionar les identitats l\'adreça de correu electrònic de les quals figura en aquest certificat.';
$labels['savebindings'] = 'Desa';
$labels['unsavedchanges'] = 'Els canvis encara no s\'han desat.';
$labels['unsavedhint'] = 'Si la configuració és correcta, feu clic a «Desa».';
$labels['bind_notusable'] = '(certificat caducat, encara no vàlid o no utilitzable per signar)';
$labels['bind_wrongaddress'] = '(l\'adreça no és al certificat)';
$labels['preferredcert'] = 'Certificat utilitzat per xifrar';
$labels['makepreferred'] = 'Utilitza aquest certificat';
$labels['certsforaddress'] = '$n certificats desats per a aquesta adreça';
$labels['nokeys'] = 'Encara no s\'ha importat cap certificat';
$labels['nocerts'] = 'Encara no s\'ha desat cap certificat de contacte';
$labels['error'] = 'Error';
$labels['replacetitle'] = 'Canvi de certificat';
$labels['replacebutton'] = 'Desa el certificat nou';
$labels['oldfingerprint'] = 'Certificat desat (SHA-256)';
$labels['newfingerprint'] = 'Certificat nou (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signa tots els missatges amb S/MIME per defecte';
$labels['prefencryptdefault'] = 'Xifra tots els missatges amb S/MIME per defecte';

// certificate fields
$labels['subject'] = 'Subjecte';
$labels['issuer'] = 'Emissor';
$labels['emailaddress'] = 'Adreça de correu electrònic';
$labels['serial'] = 'Número de sèrie';
$labels['fingerprint'] = 'Empremta digital SHA-256';
$labels['validfrom'] = 'Vàlid des de';
$labels['validuntil'] = 'Vàlid fins a';
$labels['keyusage'] = 'Ús de la clau';
$labels['extkeyusage'] = 'Ús estès de la clau';
$labels['keyalgorithm'] = 'Algorisme de la clau';
$labels['signaturealg'] = 'Algorisme de signatura';
$labels['chainstatus'] = 'Estat de la cadena';
$labels['chain'] = 'Cadena de certificats';
$labels['usage'] = 'Utilitzable per a';
$labels['usage_sign'] = 'signatura';
$labels['usage_encrypt'] = 'xifratge';
$labels['trust'] = 'Confiança';
$labels['source'] = 'Origen';
$labels['added'] = 'Afegit';
$labels['digest'] = 'Algorisme de resum';
$labels['signingtime'] = 'Hora de signatura (declarada pel signant)';
$labels['notrestricted'] = 'sense restriccions';
$labels['legacyemailshort'] = 'format antic: només emailAddress del subjecte';
$labels['certdetails'] = 'Detalls del certificat';
$labels['savesendercert'] = 'Desa el certificat del remitent als contactes S/MIME';

$labels['badge_valid'] = 'vàlid';
$labels['badge_expired'] = 'caducat';
$labels['badge_notyet'] = 'encara no vàlid';
$labels['badge_signing'] = 'signatura';
$labels['badge_preferred'] = 'preferit';
$labels['trust_verified'] = 'cadena verificada';
$labels['trust_untrusted'] = 'emissor no fiable';
$labels['trust_observed'] = 'observat (no verificat)';
$labels['source_import'] = 'importat per vós';
$labels['source_message'] = 'desat a partir d\'un missatge signat';

$labels['chainstatus_trusted'] = 'De confiança (cadena fins a una àncora de confiança configurada)';
$labels['chainstatus_untrusted_root'] = 'Certificat arrel no fiable';
$labels['chainstatus_incomplete'] = 'Cadena incompleta (emissor desconegut)';
$labels['chainstatus_expired'] = 'Un certificat de la cadena ha caducat';
$labels['chainstatus_not_yet_valid'] = 'Un certificat de la cadena encara no és vàlid';
$labels['chainstatus_bad_purpose'] = 'Cadena no vàlida per a S/MIME';
$labels['chainstatus_no_trust_store'] = 'No hi ha cap magatzem de confiança configurat';
$labels['chainwarn_untrusted_root'] = 'El certificat l\'ha emès una CA en què aquest servidor no confia.';
$labels['chainwarn_incomplete'] = 'L\'emissor d\'aquest certificat és desconegut; no es pot construir la cadena.';
$labels['chainwarn_expired'] = 'Un certificat de la cadena ha caducat.';
$labels['chainwarn_not_yet_valid'] = 'Un certificat de la cadena encara no és vàlid.';
$labels['chainwarn_bad_purpose'] = 'La cadena de certificats no és vàlida per a la protecció del correu electrònic.';
$labels['chainwarn_no_trust_store'] = 'Aquest servidor no té configurat cap magatzem de confiança de CA; els certificats no es poden verificar.';

// compose
$labels['smimeoptions'] = 'Opcions S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signa amb S/MIME';
$labels['encrypt'] = 'Xifra amb S/MIME';
$labels['status'] = 'Estat S/MIME';
$labels['nocertificate'] = 'no hi ha cap certificat per a aquesta identitat';
$labels['id_nocert'] = 'no hi ha cap certificat per a aquesta identitat';
$labels['id_mismatch'] = 'el certificat no conté aquesta adreça';
$labels['id_expired'] = 'el certificat va caducar el $date';
$labels['id_notyet'] = 'el certificat no és vàlid abans del $date';
$labels['id_usage'] = 'el certificat no es pot utilitzar per signar';
$labels['expiresat'] = 'vàlid fins al $date';
$labels['certvalid'] = 'certificat vàlid';
$labels['signingcert'] = 'Certificat:';
$labels['recipientsstatus'] = 'Certificats dels destinataris:';
$labels['recipient_ok'] = 'certificat disponible';
$labels['recipient_untrusted'] = 'certificat disponible, emissor no fiable';
$labels['recipient_missing'] = 'sense certificat';
$labels['recipient_expired'] = 'certificat caducat';
$labels['recipient_invalid'] = 'certificat no utilitzable';
$labels['recipient_checking'] = 's\'està comprovant...';
$labels['recipient_revocationunknown'] = 'certificat disponible, no s\'ha pogut comprovar l\'estat de revocació';
$labels['missingtitle'] = 'Falten certificats de destinataris';
$labels['missingintro'] = 'El missatge no es pot xifrar per a aquests destinataris:';
$labels['sendwithoutencrypt'] = 'El missatge NO s\'ha enviat. Podeu cancel·lar i importar els certificats que falten, o bé enviar-lo explícitament sense xifrar.';
$labels['encryptlocked'] = 'L\'administrador exigeix el xifratge: el missatge només es pot enviar xifrat.';
$labels['decryptedwarning'] = 'El contingut citat o reenviat prové d\'un missatge XIFRAT: si l\'envieu sense xifrar, quedarà revelat en text pla.';
$labels['sendunencrypted'] = 'Envia sense xifrar';
$labels['cancel'] = 'Cancel·la';
$labels['bccwarning'] = 'Els destinataris en Cco (Bcc) podran ser identificats pels altres destinataris a través del missatge xifrat.';
$labels['forceencryptwarning'] = 'El missatge original estava xifrat. Si l\'envieu sense xifrar, es revelarà el contingut citat.';
$labels['signdisabledidentity'] = 'La identitat seleccionada no té cap certificat S/MIME utilitzable; s\'ha desactivat la signatura.';
$labels['enigmaconflict'] = 'No es poden utilitzar PGP (Enigma) i S/MIME per al mateix missatge.';
$labels['confirmdeletekey'] = 'Voleu suprimir aquest certificat I la seva clau privada? Els missatges xifrats per a aquest certificat (inclosos els missatges antics) ja no es podran desxifrar. Aquesta acció no es pot desfer.';
$labels['confirmdeletecert'] = 'Voleu suprimir aquest certificat de contacte?';
$labels['confirmreplace'] = 'Ja teniu un certificat diferent per a aquesta adreça. Voleu desar el certificat nou i utilitzar-lo a partir d\'ara?';
$labels['fingerprintold'] = 'Certificat desat (SHA-256):';
$labels['fingerprintnew'] = 'Certificat nou (SHA-256):';
$labels['confirmuntrusted'] = 'Aquest certificat NO l\'ha emès una autoritat de certificació de confiança. Abans de desar-lo, compareu-ne l\'empremta digital amb el remitent (p. ex., per telèfon): els missatges adreçats a aquesta adreça es xifraran per a aquest certificat.';
$labels['saving'] = 'S\'està desant...';
$labels['loading'] = 'S\'està carregant...';
$labels['importkey'] = 'Importa un certificat amb clau privada';
$labels['importcert'] = 'Importa un certificat públic';

// message view status
$labels['severity_ok'] = 'Correcte';
$labels['severity_warning'] = 'Avís';
$labels['severity_error'] = 'Error';
$labels['badge_ok'] = 'S/MIME: signatura verificada (detalls a continuació)';
$labels['badge_ok_enc'] = 'S/MIME: desxifrat, signatura verificada (detalls a continuació)';
$labels['badge_warning'] = 'S/MIME: reviseu els detalls a continuació';
$labels['badge_error'] = 'S/MIME: problema; vegeu els detalls a continuació';
$labels['badge_partial'] = 'S/MIME: només una part d\'aquest missatge està protegida';
$labels['badge_none'] = 'No signat amb S/MIME';
$labels['status_sig_ok'] = 'Signatura S/MIME vàlida. Certificat de confiança. L\'adreça del remitent coincideix.';
$labels['badge_norevocation'] = 'S/MIME: signatura verificada; revocació no comprovada';
$labels['status_sig_norevocation'] = 'Signatura S/MIME vàlida. Certificat de confiança. L\'adreça del remitent coincideix. No s\'ha comprovat la revocació del certificat.';
$labels['status_sig_norevocation_enc'] = 'Missatge xifrat. Signatura S/MIME vàlida, certificat de confiança, l\'adreça del remitent coincideix. No s\'ha comprovat la revocació del certificat.';
$labels['status_sig_ok_enc'] = 'Missatge xifrat. Signatura S/MIME vàlida, certificat de confiança, l\'adreça del remitent coincideix.';
$labels['status_sig_untrusted'] = 'Signatura criptogràficament vàlida, però no es pot confirmar que la cadena de certificats sigui de confiança.';
$labels['status_sig_untrusted_enc'] = 'Missatge xifrat. Signatura criptogràficament vàlida, però no es pot confirmar que la cadena de certificats sigui de confiança.';
$labels['status_sig_expired'] = 'Signatura vàlida, però el certificat ha caducat.';
$labels['status_sig_expired_enc'] = 'Missatge xifrat. Signatura vàlida, però el certificat ha caducat.';
$labels['status_sig_notyet'] = 'Signatura vàlida, però el certificat encara no és vàlid.';
$labels['status_sig_notyet_enc'] = 'Missatge xifrat. Signatura vàlida, però el certificat encara no és vàlid.';
$labels['status_sig_warning'] = 'Signatura criptogràficament vàlida, amb avisos.';
$labels['status_sig_warning_enc'] = 'Missatge xifrat. Signatura criptogràficament vàlida, amb avisos.';
$labels['status_sig_invalid'] = 'La signatura S/MIME no és vàlida o el missatge s\'ha modificat.';
$labels['status_sig_invalid_enc'] = 'Missatge xifrat. La signatura S/MIME no és vàlida o el missatge s\'ha modificat.';
$labels['status_sig_mismatch'] = 'El certificat de signatura no coincideix amb l\'adreça del remitent.';
$labels['status_sig_mismatch_enc'] = 'Missatge xifrat. El certificat de signatura no coincideix amb l\'adreça del remitent.';
$labels['status_sig_revoked'] = 'El certificat de signatura s\'ha revocat.';
$labels['status_sig_revoked_enc'] = 'Missatge xifrat. El certificat de signatura s\'ha revocat.';
$labels['status_sig_badcert'] = 'El certificat de signatura no és vàlid per a signatures de correu electrònic.';
$labels['status_sig_badcert_enc'] = 'Missatge xifrat. El certificat de signatura no és vàlid per a signatures de correu electrònic.';
$labels['status_encrypted'] = 'Aquest missatge estava xifrat amb S/MIME i s\'ha desxifrat.';
$labels['status_decrypt_failed'] = 'Aquest missatge està xifrat amb S/MIME i no s\'ha pogut desxifrar.';
$labels['status_encrypted_nested'] = 'Aquest missatge conté una part xifrada que no s\'ha desxifrat.';

$labels['sig_cryptovalid'] = 'La signatura és criptogràficament vàlida (contingut sense canvis).';
$labels['sig_modified'] = 'La signatura no coincideix amb el contingut: el missatge s\'ha modificat després de signar-lo.';
$labels['sig_unsupported'] = 'La signatura utilitza un algorisme no admès.';
$labels['sig_nosigner'] = 'El certificat del signant no està inclòs al missatge.';
$labels['sig_malformed'] = 'L\'estructura S/MIME està malmesa.';
$labels['sig_notverifiable'] = 'No s\'ha pogut verificar la part signada (està inserida dins d\'un altre contingut).';
$labels['sig_toomany'] = 'Aquest missatge conté massa signatures; aquesta no s\'ha verificat.';
$labels['sig_multiplesigners'] = 'El missatge conté $count signatures; aquí només s\'avalua la primera.';
$labels['enc_weakcipher'] = 'L\'algorisme $cipher utilitzat per xifrar el contingut és obsolet.';
$labels['sig_forbiddendigest'] = 'La signatura utilitza l\'algorisme de resum insegur $digest i no s\'accepta.';
$labels['sig_weakdigest'] = 'La signatura utilitza l\'algorisme de resum antic $digest.';
$labels['sig_digestunverified'] = 'No s\'ha pogut comprovar l\'algorisme de signatura respecte de la política configurada.';
$labels['sig_partial'] = 'Només una part d\'aquest missatge està signada; les altres parts no estan protegides.';
$labels['sig_canonicalized'] = 'Els salts de línia del missatge s\'han convertit durant la transmissió (conversió acceptada d\'acord amb la forma canònica S/MIME).';
$labels['chain_trusted'] = 'Certificat emès per una CA de confiança ($issuer).';
$labels['chain_untrusted'] = 'Aquest servidor no confia en l\'emissor ($issuer).';
$labels['chain_incomplete'] = 'No es pot construir la cadena de certificats (emissor desconegut: $issuer).';
$labels['chain_expiredpath'] = 'Un certificat de la cadena ha caducat.';
$labels['chain_notyetpath'] = 'Un certificat de la cadena encara no és vàlid.';
$labels['chain_badpurpose'] = 'La cadena de certificats no és vàlida per a la protecció del correu electrònic.';
$labels['chain_notruststore'] = 'No hi ha cap magatzem de confiança de CA configurat; no s\'ha comprovat la cadena.';
$labels['cert_expired'] = 'El certificat va caducar el $date.';
$labels['cert_expired_signedwhilevalid'] = 'El certificat va caducar el $date (hora de signatura declarada pel signant: $signed, quan encara era vàlid).';
$labels['cert_notyetvalid'] = 'El certificat no és vàlid abans del $date.';
$labels['cert_badpurpose'] = 'El certificat no permet signatures de correu electrònic (ús de la clau / ús estès de la clau).';
$labels['cert_smallkey'] = 'El certificat utilitza una clau RSA feble de $bits bits.';
$labels['identity_match'] = 'L\'adreça del remitent coincideix amb el certificat ($email).';
$labels['identity_senderonly'] = 'L\'adreça From no coincideix amb el certificat ($email); només hi coincideix la capçalera Sender.';
$labels['identity_mismatch'] = 'El certificat ($email) NO coincideix amb l\'adreça del remitent ($from).';
$labels['identity_noemail'] = 'El certificat no conté cap adreça de correu electrònic: no es pot confirmar el remitent.';
$labels['identity_nofrom'] = 'No s\'ha pogut determinar l\'adreça del remitent.';
$labels['identity_legacyemail'] = 'L\'adreça de correu electrònic s\'ha obtingut del camp antic emailAddress del subjecte.';
$labels['revocation_good'] = 'Estat de revocació: no revocat (CRL comprovada).';
$labels['revocation_revoked'] = 'Estat de revocació: REVOCAT el $date ($reason).';
$labels['revocation_unknown'] = 'Estat de revocació: desconegut (no s\'ha pogut comprovar).';
$labels['revocation_notchecked'] = 'Estat de revocació: no comprovat.';
$labels['enc_decrypted'] = 'Desxifrat ($cipher).';
$labels['enc_notsigned'] = 'El missatge no està signat: no es pot verificar el remitent.';
$labels['enc_unauthenticated'] = 'El xifratge no protegeix la integritat i no hi ha cap signatura vàlida: és possible que el contingut s\'hagi alterat.';
$labels['enc_notdecrypted'] = 'Les parts xifrades dins de contingut reenviat o mixt no es desxifren automàticament.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield no està instal·lat completament (falta l\'esquema de la base de dades). Contacteu amb l\'administrador.';
$messages['protectionunavailable'] = 'Aquest missatge requereix protecció S/MIME, però MIME Shield no està disponible (falta l\'esquema de la base de dades o està obsolet). El missatge no s\'ha enviat. Contacteu amb l\'administrador.';
$messages['ratelimited'] = 'Massa intents. Espereu uns minuts i torneu-ho a provar.';
$messages['keystoreunavailable'] = 'El magatzem de claus S/MIME no està configurat en aquest servidor (falta la clau mestra). Contacteu amb l\'administrador.';
$messages['keystorecorrupt'] = 'No s\'ha pogut desblocar una clau privada desada (ha fallat la comprovació d\'integritat). Contacteu amb l\'administrador.';
$messages['internalerror'] = 'Ha fallat l\'operació S/MIME. El missatge no s\'ha enviat.';
$messages['tempdirunavailable'] = 'S/MIME no està disponible: no es pot utilitzar el directori temporal del servidor. El missatge no s\'ha enviat ni processat. Demaneu a l\'administrador que corregeixi el directori temporal.';
$messages['dberror'] = 'Error de la base de dades.';
$messages['notfound'] = 'No s\'ha trobat l\'element.';
$messages['notloggedin'] = 'La sessió ha caducat.';
$messages['invalidrequest'] = 'Petició no vàlida.';
$messages['keyimported'] = 'S\'han importat el certificat i la clau privada.';
$messages['keyimportedbound'] = 'S\'han importat el certificat i la clau privada. El certificat s\'ha assignat automàticament a la identitat corresponent.';
$messages['keyimportedboundmulti'] = 'S\'han importat el certificat i la clau privada. El certificat s\'ha assignat automàticament a les identitats corresponents.';
$messages['keydeleted'] = 'S\'han suprimit el certificat i la clau privada.';
$messages['keyexists'] = 'Aquest certificat ja s\'ha importat.';
$messages['certimported'] = 'S\'ha importat el certificat.';
$messages['certimporteduntrusted'] = 'El certificat s\'ha desat, però aquest servidor no confia en el seu emissor.';
$messages['certupdated'] = 'S\'ha actualitzat la cadena de certificats.';
$messages['certdeleted'] = 'S\'ha suprimit el certificat.';
$messages['certexists'] = 'Aquest certificat ja està desat.';
$messages['certsaved'] = 'S\'ha desat el certificat del remitent.';
$messages['bindingssaved'] = 'S\'ha desat l\'assignació del certificat a les identitats.';
$messages['preferredsaved'] = 'Desat.';
$messages['fingerprintchanged'] = 'AVÍS: ja teniu un certificat diferent per a aquesta adreça. L\'empremta digital del certificat ha canviat. Assegureu-vos que el certificat nou pertany realment al vostre corresponsal abans de desar-lo.';
$messages['badpassword'] = 'La contrasenya del fitxer del certificat és incorrecta.';
$messages['p12legacy'] = 'Aquest fitxer PKCS#12 utilitza un algorisme de xifratge obsolet (RC2, típic de l\'exportació «TripleDES-SHA1» de Windows) que no s\'admet. Torneu a exportar el certificat amb el xifratge «AES256-SHA256» (assistent d\'exportació de certificats de Windows) o convertiu-lo: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'El fitxer no és un fitxer PKCS#12 vàlid.';
$messages['p12nokey'] = 'El fitxer no conté cap clau privada.';
$messages['importnocert'] = 'El fitxer no conté cap certificat per a la clau privada.';
$messages['keymismatch'] = 'El certificat no correspon a la clau privada.';
$messages['keyinvalid'] = 'No s\'ha pogut llegir la clau privada.';
$messages['keytooweak'] = 'La clau privada és massa feble ($bits bits).';
$messages['keyunsupported'] = 'Tipus de clau no admès.';
$messages['certinvalid'] = 'No s\'ha pogut llegir el certificat.';
$messages['certnoemail'] = 'El certificat no conté cap adreça de correu electrònic.';
$messages['certnoentity'] = 'El fitxer només conté certificats de CA. La importació de certificats de CA està reservada a l\'administrador.';
$messages['certnotsmime'] = 'El certificat no es pot utilitzar per a S/MIME.';
$messages['publiccontainskey'] = 'El fitxer conté una clau privada. Utilitzeu «Certificats S/MIME» per importar el vostre propi certificat.';
$messages['importempty'] = 'No s\'ha pujat cap fitxer.';
$messages['importtoolarge'] = 'El fitxer és massa gran.';
$messages['importtoomany'] = 'El fitxer conté massa certificats.';
$messages['importbadtype'] = 'Tipus de fitxer no admès.';
$messages['toomanykeys'] = 'S\'ha assolit el nombre màxim de certificats ($max).';
$messages['toomanycerts'] = 'S\'ha assolit el nombre màxim de certificats de contacte ($max).';
$messages['warn_cannotsign'] = 'Aquest certificat no es pot utilitzar per signar.';
$messages['warn_cannotencrypt'] = 'Aquest certificat no es pot utilitzar per xifrar.';
$messages['warn_expired'] = 'Aquest certificat ha caducat. Es conserva per desxifrar missatges antics, però no es pot utilitzar per signar.';
$messages['warn_notyetvalid'] = 'Aquest certificat encara no és vàlid.';
$messages['warn_noemail'] = 'Aquest certificat no conté cap adreça de correu electrònic i no es pot assignar a cap identitat.';
$messages['savecertrefused'] = 'El certificat només es pot desar des d\'un missatge amb una signatura vàlida que coincideixi amb el remitent.';
// sending
$messages['signnocert'] = 'No hi ha cap certificat S/MIME assignat a la identitat $email. El missatge no s\'ha enviat.';
$messages['signaddressmismatch'] = 'El certificat S/MIME no cobreix l\'adreça $email. El missatge no s\'ha enviat.';
$messages['signcertexpired'] = 'El vostre certificat S/MIME va caducar el $date. El missatge no s\'ha enviat.';
$messages['signcertnotyet'] = 'El vostre certificat S/MIME no és vàlid abans del $date. El missatge no s\'ha enviat.';
$messages['signcertusage'] = 'El vostre certificat no es pot utilitzar per signar. El missatge no s\'ha enviat.';
$messages['signnoidentity'] = 'S/MIME requereix enviar des d\'una de les vostres identitats. El missatge no s\'ha enviat.';
$messages['fromidentitymismatch'] = 'L\'adreça del remitent (From) no coincideix amb la identitat seleccionada. El missatge no s\'ha enviat.';
$messages['signfailed'] = 'Ha fallat la signatura. El missatge no s\'ha enviat.';
$messages['encryptfailed'] = 'Ha fallat el xifratge. El missatge no s\'ha enviat.';
$messages['encryptmissingcerts'] = 'No hi ha cap certificat vàlid per a $emails. El missatge NO s\'ha enviat.';
$messages['encryptnoself'] = 'Un missatge xifrat adreçat només a destinataris en Cco requereix el vostre propi certificat de xifratge. El missatge no s\'ha enviat.';
$messages['norecipients'] = 'No hi ha destinataris.';
$messages['toomanyrecipients'] = 'Massa destinataris per al xifratge S/MIME (màxim $max).';
$messages['messagetoolarge'] = 'El missatge és massa gran per al processament S/MIME.';
$messages['draftnoselfcert'] = 'L\'esborrany no s\'ha pogut desar xifrat: no teniu cap certificat de xifratge propi per a aquesta identitat. Desactiveu «Xifra amb S/MIME» o importeu el vostre certificat.';
$messages['signingdisabled'] = 'L\'administrador ha desactivat la signatura S/MIME.';
$messages['encryptiondisabled'] = 'L\'administrador ha desactivat el xifratge S/MIME.';
$messages['decryptedplaintext'] = 'Aquest missatge conté contingut d\'un missatge xifrat i s\'ha d\'enviar (i desar) xifrat.';
$labels['decryptedreplywarning'] = 'Aquest missatge inclou contingut desxifrat. El xifratge per si sol no autentica el remitent original. Verifiqueu la signatura original i tots els destinataris abans de compartir contingut citat o reenviat, fins i tot en una resposta xifrada.';
$messages['conflictotherplugin'] = 'Un altre complement de xifratge ja ha processat el missatge. El missatge no s\'ha enviat.';
$messages['bccsendfailed'] = 'Ha fallat el lliurament d\'una còpia en Cco xifrada per separat. El missatge no s\'ha enviat als altres destinataris, però és possible que les còpies en Cco lliurades abans de l\'error ja hagin arribat; comproveu-ho abans de tornar-lo a enviar.';
$messages['bccmainsendfailed'] = 'Les còpies en Cco xifrades per separat s\'han lliurat, però ha fallat l\'enviament als altres destinataris. No torneu a enviar el missatge als destinataris en Cco: ja el tenen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Cap de les vostres claus privades no pot desxifrar aquest missatge.';
$messages['decrypt_nokeys'] = 'No teniu cap clau privada S/MIME en aquest servidor. Importeu el vostre certificat (Configuració > Certificats S/MIME).';
$messages['decrypt_failed'] = 'Ha fallat el desxifratge.';
$messages['unsupportedalgorithm'] = 'El missatge utilitza un algorisme no admès (o un algorisme antic desactivat).';
$messages['unsupportedcompressed'] = 'No s\'admet el contingut S/MIME comprimit.';
$messages['malformed'] = 'L\'estructura S/MIME està malmesa.';
$messages['revocationunavailable'] = 'La informació de revocació no està disponible.';
