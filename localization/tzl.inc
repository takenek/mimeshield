<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Talossan localization (tzl)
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
$labels['mykeystitle'] = 'Voschtri certificats S/MIME es clavs privätsilor';
$labels['contactcerts'] = 'Contäctsilor S/MIME';
$labels['contactcertstitle'] = 'Certificats S/MIME püblici da voschtri correspondents';
$labels['importtitle'] = 'Importarh ün certificat';
$labels['importkey'] = 'Importarh ün certificat cün üna clav priväts';
$labels['importcert'] = 'Importarh ün certificat püblic';
$labels['importkeyintro'] = 'Cargarh ün fischeir PKCS#12 (.p12/.pfx) eda ün fischeir PEM cün voastra certificat es voastra clav priväts.';
$labels['importcertintro'] = 'Cargarh el certificat püblic d\'ün correspondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fischeir del certificat';
$labels['certfile'] = 'Fischeir del certificat';
$labels['p12password'] = 'Teßera del fischeir';
$labels['passwordnotstored'] = 'La teßera isch uzada solamint per apnarh el fischeir nun. Non isch txamais guardada.';
$labels['maxsize'] = 'Grandour màxima del fischeir: $size';
$labels['import'] = 'Importarh';
$labels['keyprops'] = 'Detalhs del certificat';
$labels['certprops'] = 'Detalhs del certificat';
$labels['keystorednotice'] = 'Voastra clav priväts isch guardada encriptada sür el serveir es isch uzada solamint sür el serveir per signarh es zecriptarh mensatxen. La clav non isch txamais envoxhiada à voastra navigeir es non put estarh exportada.';
$labels['exportpublic'] = 'Transreçáifarh el certificat püblic';
$labels['deletekey'] = 'Zeletarh el certificat es la clav priväts';
$labels['deletecert'] = 'Zeletarh el certificat';
$labels['signidentities'] = 'Uzarh per signarh mensatxen da';
$labels['signidentitieshint'] = 'Solamint las identitaes cün ün adreçéu da telepost in acest certificat povent estarh selectadas.';
$labels['savebindings'] = 'Guardarh';
$labels['unsavedchanges'] = 'Las modificaziuns non sint encara guardadas.';
$labels['unsavedhint'] = 'Schi la configuraziun es correcta, clicarh Guardarh.';
$labels['bind_notusable'] = '(certificat expirat, non encara valid o non uzabil per signarh)';
$labels['bind_wrongaddress'] = '(adreçeu absent del certificat)';
$labels['preferredcert'] = 'Certificat uzat per l\'encriptaziun';
$labels['makepreferred'] = 'Uzarh acest certificat';
$labels['certsforaddress'] = '$n certificats guardats per acest adreçeu';
$labels['nokeys'] = 'Nhun certificat importat encara';
$labels['nocerts'] = 'Nhun certificat da contäct guardat encara';
$labels['error'] = 'Erour';
$labels['replacetitle'] = 'Modificaziun del certificat';
$labels['replacebutton'] = 'Guardarh el noveu certificat';
$labels['oldfingerprint'] = 'Certificat guardat (SHA-256)';
$labels['newfingerprint'] = 'Noveu certificat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Signarh toct i mensatxen cün S/MIME per defaut';
$labels['prefencryptdefault'] = 'Encriptarh toct i mensatxen cün S/MIME per defaut';

// certificate fields
$labels['subject'] = 'Subxhect';
$labels['issuer'] = 'Emitent';
$labels['emailaddress'] = 'Adreçeu da telepost';
$labels['serial'] = 'Numer da serïa';
$labels['fingerprint'] = 'Empreinta SHA-256';
$labels['validfrom'] = 'Valid da';
$labels['validuntil'] = 'Valid fiñ';
$labels['keyusage'] = 'Uzatx dal clav';
$labels['extkeyusage'] = 'Uzatx extendat dal clav';
$labels['keyalgorithm'] = 'Algoritm dal clav';
$labels['signaturealg'] = 'Algoritm da signatür';
$labels['chainstatus'] = 'Estat da la cadena';
$labels['chain'] = 'Cadena da certificats';
$labels['usage'] = 'Uzabil per';
$labels['usage_sign'] = 'signaziun';
$labels['usage_encrypt'] = 'encriptaziun';
$labels['trust'] = 'Fidança';
$labels['source'] = 'Orixhin';
$labels['added'] = 'Axhuntat';
$labels['digest'] = 'Algoritm da resüm';
$labels['signingtime'] = 'Þora da signaziun (declarada par el signeir)';
$labels['notrestricted'] = 'sanc restricziun';
$labels['legacyemailshort'] = 'antiquat: solamaintsch emailAddress del subxhect';
$labels['certdetails'] = 'Detalhs del certificat';
$labels['savesendercert'] = 'Guardarh el certificat da l\'envoxhieir in Contäctsilor S/MIME';

$labels['badge_valid'] = 'valid';
$labels['badge_expired'] = 'expirat';
$labels['badge_notyet'] = 'non encara valid';
$labels['badge_signing'] = 'signaziun';
$labels['badge_preferred'] = 'preferat';
$labels['trust_verified'] = 'cadena verificada';
$labels['trust_untrusted'] = 'emitent non fidat';
$labels['trust_observed'] = 'observat (non verificat)';
$labels['source_import'] = 'importat da voi';
$labels['source_message'] = 'guardat d\'ün mensatx signat';

$labels['chainstatus_trusted'] = 'Fidat (cadena fiñ à üna ancra da fidança configurada)';
$labels['chainstatus_untrusted_root'] = 'Certificat-raiç non fidat';
$labels['chainstatus_incomplete'] = 'Cadena incompleta (emitent inschì)';
$labels['chainstatus_expired'] = 'Ün certificat in la cadena ha expirat';
$labels['chainstatus_not_yet_valid'] = 'Ün certificat in la cadena non es encara valid';
$labels['chainstatus_bad_purpose'] = 'Cadena non valida per S/MIME';
$labels['chainstatus_no_trust_store'] = 'Aucün magazin da fidança configurat';
$labels['chainwarn_untrusted_root'] = 'El certificat ha estat emitat d\'üna CA qi non es fidada da acest serveir.';
$labels['chainwarn_incomplete'] = 'L\'emitent da acest certificat es inschì; la cadena non pût estarh construida.';
$labels['chainwarn_expired'] = 'Ün certificat in la cadena ha expirat.';
$labels['chainwarn_not_yet_valid'] = 'Ün certificat in la cadena non es encara valid.';
$labels['chainwarn_bad_purpose'] = 'La cadena da certificats non es valida per la proteziun da telepost.';
$labels['chainwarn_no_trust_store'] = 'Aucün magazin da fidança CA isch configurat sür acest serveir; els certificats non povent estarh verificats.';

// compose
$labels['smimeoptions'] = 'Opziuns S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signarh S/MIME';
$labels['encrypt'] = 'Encriptarh S/MIME';
$labels['status'] = 'Estat S/MIME';
$labels['nocertificate'] = 'nhun certificat per acesta identità';
$labels['id_nocert'] = 'nhun certificat per acesta identità';
$labels['id_mismatch'] = 'el certificat non contzina acest adreçeu';
$labels['id_expired'] = 'certificat expirat el $date';
$labels['id_notyet'] = 'certificat non valid avant el $date';
$labels['id_usage'] = 'certificat non uzabil per signarh';
$labels['expiresat'] = 'valid fiñ el $date';
$labels['certvalid'] = 'certificat valid';
$labels['signingcert'] = 'Certificat:';
$labels['recipientsstatus'] = 'Certificats dels destinatars:';
$labels['recipient_ok'] = 'certificat disponibil';
$labels['recipient_untrusted'] = 'certificat disponibil, emitent non fidat';
$labels['recipient_missing'] = 'nhun certificat';
$labels['recipient_expired'] = 'certificat expirat';
$labels['recipient_invalid'] = 'certificat non uzabil';
$labels['recipient_checking'] = 'verificind...';
$labels['recipient_revocationunknown'] = 'certificat disponibil, l\'estat da revocaziun non ha püt estarh verificat';
$labels['missingtitle'] = 'Certificats mancants dels destinatars';
$labels['missingintro'] = 'El mensatx non pût estarh encriptat per acests destinatars:';
$labels['sendwithoutencrypt'] = 'El mensatx NON ha estat envoxhiat. Es posibil niþiliçarh es importarh els certificats mancants, o envoxhiarh-el explicitamaintsch sanc encriptaziun.';
$labels['encryptlocked'] = 'L\'encriptaziun es obligatoria per decisiun da l\'administreir: el mensatx pût estarh envoxhiat solamaintsch encriptat.';
$labels['decryptedwarning'] = 'El contingut citat o promuovat proven d\'ün mensatx ENCRIPTAT: envoxhiarh sanc encriptaziun el revela in text clar.';
$labels['sendunencrypted'] = 'Envoxhiarh sanc encriptaziun';
$labels['cancel'] = 'Niþiliçarh';
$labels['bccwarning'] = 'Els destinatars in Bcc serent identificavais par els altreux destinatars trans el mensatx encriptat.';
$labels['forceencryptwarning'] = 'El mensatx original era encriptat. Envoxhiarh sanc encriptaziun revela el contingut citat.';
$labels['signdisabledidentity'] = 'L\'identità selectada non ha nhun certificat S/MIME uzabil - la signaziun ha estat desactivada.';
$labels['enigmaconflict'] = 'PGP (Enigma) es S/MIME non povent estarh uzats per el mismeu mensatx.';
$labels['confirmdeletekey'] = 'Zeletarh acest certificat ES sieu clav priväts? Els mensatxen encriptats per acest certificat (inclüs els mensatxen antics) non povent pü estarh zecriptats. Aceasta acziun isch irreversibil.';
$labels['confirmdeletecert'] = 'Zeletarh acest certificat da contäct?';
$labels['confirmreplace'] = 'Voi tenetz detxa ün certificat diferent per acest adreçéu. Guardarh el noveu certificat es uzarh-en avestara?';
$labels['fingerprintold'] = 'Certificat guardat (SHA-256):';
$labels['fingerprintnew'] = 'Noveu certificat (SHA-256):';
$labels['confirmuntrusted'] = 'Acest certificat NON isch emitat par üna auþorità da certificaziun fidada. Cumpararh sieu empreinta cün l\'envoxhieir (p.ex. per telefon) avant da guardarh-en: els mensatxen àð acest adreçéu serent encriptats per acest certificat.';
$labels['saving'] = 'Guardind...';
$labels['loading'] = 'Cargind...';
$labels['importkey'] = 'Importarh ün certificat cün üna clav priväts';
$labels['importcert'] = 'Importarh ün certificat püblic';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Avertiment';
$labels['severity_error'] = 'Erour';
$labels['badge_ok'] = 'S/MIME: signatür verificada (detalhs dessot)';
$labels['badge_ok_enc'] = 'S/MIME: zecriptat, signatür verificada (detalhs dessot)';
$labels['badge_warning'] = 'S/MIME: verificarh els detalhs dessot';
$labels['badge_error'] = 'S/MIME: problema - consultarh els detalhs dessot';
$labels['badge_partial'] = 'S/MIME: solamaintsch üna part da acest mensatx es protexhada';
$labels['badge_none'] = 'Non signat cun S/MIME';
$labels['status_sig_ok'] = 'Signatür S/MIME valida. Certificat fidat. L\'adreçeu da l\'envoxhieir correspond.';
$labels['badge_norevocation'] = 'S/MIME: signatür verificada; revocaziun non verificada';
$labels['status_sig_norevocation'] = 'Signatür S/MIME valida. Certificat fidat. L\'adreçeu da l\'envoxhieir correspond. La revocaziun del certificat non ha estat verificada.';
$labels['status_sig_norevocation_enc'] = 'Mensatx encriptat. Signatür S/MIME valida, certificat fidat, l\'adreçeu da l\'envoxhieir correspond. La revocaziun del certificat non ha estat verificada.';
$labels['status_sig_ok_enc'] = 'Mensatx encriptat. Signatür S/MIME valida, certificat fidat, l\'adreçeu da l\'envoxhieir correspond.';
$labels['status_sig_untrusted'] = 'Signatür criptograficamaintsch valida, mas la cadena da certificats non pût estarh confirmada com fidada.';
$labels['status_sig_untrusted_enc'] = 'Mensatx encriptat. Signatür criptograficamaintsch valida, mas la cadena da certificats non pût estarh confirmada com fidada.';
$labels['status_sig_expired'] = 'Signatür valida, mas el certificat ha expirat.';
$labels['status_sig_expired_enc'] = 'Mensatx encriptat. Signatür valida, mas el certificat ha expirat.';
$labels['status_sig_notyet'] = 'Signatür valida, mas el certificat non es encara valid.';
$labels['status_sig_notyet_enc'] = 'Mensatx encriptat. Signatür valida, mas el certificat non es encara valid.';
$labels['status_sig_warning'] = 'Signatür criptograficamaintsch valida, cun avertiments.';
$labels['status_sig_warning_enc'] = 'Mensatx encriptat. Signatür criptograficamaintsch valida, cun avertiments.';
$labels['status_sig_invalid'] = 'La signatür S/MIME es invalida o el mensatx ha estat modificat.';
$labels['status_sig_invalid_enc'] = 'Mensatx encriptat. La signatür S/MIME es invalida o el mensatx ha estat modificat.';
$labels['status_sig_mismatch'] = 'El certificat da signaziun non correspond à l\'adreçeu da l\'envoxhieir.';
$labels['status_sig_mismatch_enc'] = 'Mensatx encriptat. El certificat da signaziun non correspond à l\'adreçeu da l\'envoxhieir.';
$labels['status_sig_revoked'] = 'El certificat da signaziun ha estat revocat.';
$labels['status_sig_revoked_enc'] = 'Mensatx encriptat. El certificat da signaziun ha estat revocat.';
$labels['status_sig_badcert'] = 'El certificat da signaziun non es valid per signatürs da telepost.';
$labels['status_sig_badcert_enc'] = 'Mensatx encriptat. El certificat da signaziun non es valid per signatürs da telepost.';
$labels['status_encrypted'] = 'Acest mensatx era encriptat cun S/MIME es ha estat zecriptat.';
$labels['status_decrypt_failed'] = 'Acest mensatx es encriptat cun S/MIME es non ha püt estarh zecriptat.';
$labels['status_encrypted_nested'] = 'Acest mensatx contzina üna part encriptada qi non ha estat zecriptada.';

$labels['sig_cryptovalid'] = 'La signatür es criptograficamaintsch valida (contingut non modificat).';
$labels['sig_modified'] = 'La signatür non correspond àl contingut: el mensatx ha estat modificat après la signaziun.';
$labels['sig_unsupported'] = 'La signatür uza ün algoritm non suportat.';
$labels['sig_nosigner'] = 'El certificat del signeir non es inclüs in el mensatx.';
$labels['sig_malformed'] = 'La structura S/MIME es danada.';
$labels['sig_notverifiable'] = 'La part signada non ha püt estarh verificada (inclüsa in alter contingut).';
$labels['sig_toomany'] = 'Acest mensatx contzina massa signatürs; acesta non ha estat verificada.';
$labels['sig_multiplesigners'] = 'El mensatx porta $count signatürs; solamaintsch la prüma es evaluada aicì.';
$labels['enc_weakcipher'] = 'El contingut ha estat encriptat cun l\'algoritm antiquat $cipher.';
$labels['sig_forbiddendigest'] = 'La signatür uza l\'algoritm da resüm insegür $digest es non es acceptada.';
$labels['sig_weakdigest'] = 'La signatür uza l\'algoritm da resüm antiquat $digest.';
$labels['sig_digestunverified'] = 'L\'algoritm da signatür non ha püt estarh verificat contra la politica configurada.';
$labels['sig_partial'] = 'Solamaintsch üna part da acest mensatx es signada; las altras parts non sint protexhadas.';
$labels['sig_canonicalized'] = 'Las fiñs da linea del mensatx han estat convertidas durant el transit (acceptat secund la forma canonica S/MIME).';
$labels['chain_trusted'] = 'Certificat emitat d\'üna CA fidada ($issuer).';
$labels['chain_untrusted'] = 'L\'emitent ($issuer) non es fidat da acest serveir.';
$labels['chain_incomplete'] = 'La cadena da certificats non pût estarh construida (emitent $issuer inschì).';
$labels['chain_expiredpath'] = 'Ün certificat in la cadena ha expirat.';
$labels['chain_notyetpath'] = 'Ün certificat in la cadena non es encara valid.';
$labels['chain_badpurpose'] = 'La cadena da certificats non es valida per la proteziun da telepost.';
$labels['chain_notruststore'] = 'Aucün magazin da fidança CA configurat - la cadena non esteva verificada.';
$labels['cert_expired'] = 'El certificat tent expirat el $date.';
$labels['cert_expired_signedwhilevalid'] = 'El certificat tent expirat el $date (þora da signaziun declarada par el signeir: $signed, quand el certificat esteva valid).';
$labels['cert_notyetvalid'] = 'El certificat non es valid avant el $date.';
$labels['cert_badpurpose'] = 'El certificat non permita signatürs da telepost (uzatx dal clav / uzatx extendat dal clav).';
$labels['cert_smallkey'] = 'El certificat uza üna clav RSA debil da $bits bits.';
$labels['identity_match'] = 'L\'adreçeu da l\'envoxhieir correspond àl certificat ($email).';
$labels['identity_senderonly'] = 'L\'adreçeu From non correspond àl certificat ($email); solamaintsch l\'antet Sender correspond.';
$labels['identity_mismatch'] = 'El certificat ($email) NON correspond à l\'adreçeu da l\'envoxhieir ($from).';
$labels['identity_noemail'] = 'El certificat non contzina nhun adreçeu da telepost: l\'envoxhieir non pût estarh confirmat.';
$labels['identity_nofrom'] = 'L\'adreçeu da l\'envoxhieir non ha püt estarh determinat.';
$labels['identity_legacyemail'] = 'L\'adreçeu da telepost es preis del champ antiquat emailAddress del subxhect.';
$labels['revocation_good'] = 'Estat da revocaziun: non revocat (CRL verificada).';
$labels['revocation_revoked'] = 'Estat da revocaziun: REVOCAT el $date ($reason).';
$labels['revocation_unknown'] = 'Estat da revocaziun: inschì (non ha püt estarh verificat).';
$labels['revocation_notchecked'] = 'Estat da revocaziun: non verificat.';
$labels['enc_decrypted'] = 'Zecriptat ($cipher).';
$labels['enc_notsigned'] = 'El mensatx non es signat: l\'envoxhieir non pût estarh verificat.';
$labels['enc_unauthenticated'] = 'L\'encriptaziun non protexha l\'integrità es nhüna signatür valida es prezenta: el contingut pût avarh estat alterat.';
$labels['enc_notdecrypted'] = 'Las parts encriptadas in contingut promuovat eda mixt non sint zecriptadas automaticamint.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield non es instalat completamaintsch (schema da la basa da dadas absent). Per favour, contactarh voastra administreir.';
$messages['protectionunavailable'] = 'La proteziun S/MIME es obligatoria per acest mensatx, mas MIME Shield non es disponibil (schema da la basa da dadas absent o antiquat). El mensatx non ha estat envoxhiat. Per favour, contactarh voastra administreir.';
$messages['ratelimited'] = 'Tro atentats. Per favour, atendarh aliquands mïuts es atentarh da noveu.';
$messages['keystoreunavailable'] = 'El magazin da clavs S/MIME non es configurat sür acest serveir (clav maestra absenta). Per favour, contactarh voastra administreir.';
$messages['keystorecorrupt'] = 'Üna clav priväts guardada non pognheva estarh zeblocada (verificaziun d\'integrità falhada). Per favour, contactarh voastra administreir.';
$messages['internalerror'] = 'L\'operaziun S/MIME ha falhat. El mensatx non ha estat envoxhiat.';
$messages['tempdirunavailable'] = 'S/MIME non isch disponibil: el directori temporar del serveir non put estarh uzat. El mensatx non esteva envoxhiat ni tractat. Per favour, zemandarh à voastra administreir à repararh el directori temporar.';
$messages['dberror'] = 'Erour da la basa da dadas.';
$messages['notfound'] = 'Element non trovat.';
$messages['notloggedin'] = 'Sesziun expirada.';
$messages['invalidrequest'] = 'Demanda invalida.';
$messages['keyimported'] = 'Certificat es clav priväts importats.';
$messages['keyimportedbound'] = 'Certificat es clav priväts importats. El certificat esteva assignat automaticamint àl identità correspondent.';
$messages['keyimportedboundmulti'] = 'Certificat es clav priväts importats. El certificat esteva assignat automaticamint àls identitaes correspondents.';
$messages['keydeleted'] = 'Certificat es clav priväts zeletats.';
$messages['keyexists'] = 'Acest certificat ha ja estat importat.';
$messages['certimported'] = 'Certificat importat.';
$messages['certimporteduntrusted'] = 'El certificat ha estat guardat, mas el sieu emitent non es fidat da acest serveir.';
$messages['certupdated'] = 'La cadena da certificats ha estat actualizada.';
$messages['certdeleted'] = 'Certificat zeletat.';
$messages['certexists'] = 'Acest certificat es ja guardat.';
$messages['certsaved'] = 'Certificat da l\'envoxhieir guardat.';
$messages['bindingssaved'] = 'Assignaziun del certificat àls identitaes guardada.';
$messages['preferredsaved'] = 'Guardat.';
$messages['fingerprintchanged'] = 'AVERTIMENT: voi avetz ja ün certificat diferent per acest adreçeu. L\'empreinta del certificat ha cambiat. Verificarh qe el noveu certificat apartinxha reialmaintsch à voastra correspondent avant da guardarh-el.';
$messages['badpassword'] = 'Teßera necorrè per el fischeir del certificat.';
$messages['p12legacy'] = 'Acest fischeir PKCS#12 uza ün algoritm d\'encriptaziun antiquat (RC2, tipic per l\'export Windows "TripleDES-SHA1") qi non es suportat. Exportarh el certificat da noveu cun l\'encriptaziun "AES256-SHA256" (asistent d\'export da certificats da Windows) o convertirh-el: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'El fischeir non es ün fischeir PKCS#12 valid.';
$messages['p12nokey'] = 'El fischeir non cuntent aucün clav priväts.';
$messages['importnocert'] = 'El fischeir non cuntent aucün certificat per la clav priväts.';
$messages['keymismatch'] = 'El certificat non corespunsa àl clav priväts.';
$messages['keyinvalid'] = 'La clav priväts non pognheva estarh lirada.';
$messages['keytooweak'] = 'La clav priväts isch tro debil ($bits bits).';
$messages['keyunsupported'] = 'Tip da clav non suportat.';
$messages['certinvalid'] = 'El certificat non pognheva estarh lirat.';
$messages['certnoemail'] = 'El certificat non contzina nhun adreçeu da telepost.';
$messages['certnoentity'] = 'El fischeir cuntent solamint certificats CA. L\'importaziun da certificats CA isch reservada à l\'administreir.';
$messages['certnotsmime'] = 'El certificat non es uzabil per S/MIME.';
$messages['publiccontainskey'] = 'El fischeir cuntent üna clav priväts. Uzarh "Certificats S/MIME" per importarh voastra propreu certificat.';
$messages['importempty'] = 'Nhun fischeir ha estat cargat.';
$messages['importtoolarge'] = 'El fischeir es massa grand.';
$messages['importtoomany'] = 'El fischeir cuntent tro certificats.';
$messages['importbadtype'] = 'Tip da fischeir non suportat.';
$messages['toomanykeys'] = 'Numer màxim da certificats atins ($max).';
$messages['toomanycerts'] = 'Numer màxim da certificats da contäct atins ($max).';
$messages['warn_cannotsign'] = 'Acest certificat non pût estarh uzat per signarh.';
$messages['warn_cannotencrypt'] = 'Acest certificat non pût estarh uzat per l\'encriptaziun.';
$messages['warn_expired'] = 'Acest certificat ha expirat. Es conservat per zecriptarh mensatxen pü antics, mas non pût estarh uzat per signarh.';
$messages['warn_notyetvalid'] = 'Acest certificat non es encara valid.';
$messages['warn_noemail'] = 'Acest certificat non contzina nhun adreçeu da telepost es non pût estarh assignat à üna identità.';
$messages['savecertrefused'] = 'El certificat pût estarh guardat solamaintsch d\'ün mensatx cun üna signatür valida qi correspond à l\'envoxhieir.';
// sending
$messages['signnocert'] = 'Nhun certificat S/MIME es assignat à l\'identità $email. El mensatx non ha estat envoxhiat.';
$messages['signaddressmismatch'] = 'El certificat S/MIME non cuvra l\'adreçeu $email. El mensatx non ha estat envoxhiat.';
$messages['signcertexpired'] = 'Voastra certificat S/MIME ha expirat el $date. El mensatx non ha estat envoxhiat.';
$messages['signcertnotyet'] = 'Voastra certificat S/MIME non es valid avant el $date. El mensatx non ha estat envoxhiat.';
$messages['signcertusage'] = 'Voastra certificat non pût estarh uzat per signarh. El mensatx non ha estat envoxhiat.';
$messages['signnoidentity'] = 'Per S/MIME, el mensatx fost estarh envoxhiat da viensa da voschtri identitaes. El mensatx non esteva envoxhiat.';
$messages['fromidentitymismatch'] = 'L\'adreçeu del champ "Da" non correspond à l\'identità selectada. El mensatx non ha estat envoxhiat.';
$messages['signfailed'] = 'La signaziun ha falhat. El mensatx non ha estat envoxhiat.';
$messages['encryptfailed'] = 'L\'encriptaziun ha falhat. El mensatx non ha estat envoxhiat.';
$messages['encryptmissingcerts'] = 'Nhun certificat valid per: $emails. El mensatx NON ha estat envoxhiat.';
$messages['encryptnoself'] = 'Ün mensatx encriptat solamaintsch per destinatars in Bcc necesita voastra certificat d\'encriptaziun propri. El mensatx non ha estat envoxhiat.';
$messages['norecipients'] = 'Nhun destinatar.';
$messages['toomanyrecipients'] = 'Massa destinatars per l\'encriptaziun S/MIME (màxim $max).';
$messages['messagetoolarge'] = 'El mensatx es massa grand per el tractament S/MIME.';
$messages['draftnoselfcert'] = 'El sbozç non ha püt estarh guardat encriptat: voi non avetz nhun certificat d\'encriptaziun propri per acesta identità. Desactivarh "Encriptarh S/MIME" o importarh voastra certificat.';
$messages['signingdisabled'] = 'La signaziun S/MIME es desactivada da l\'administreir.';
$messages['encryptiondisabled'] = 'L\'encriptaziun S/MIME es desactivada da l\'administreir.';
$messages['decryptedplaintext'] = 'Acest mensatx contzina contingut d\'ün mensatx encriptat es deva estarh envoxhiat (es guardat) encriptat.';
$labels['decryptedreplywarning'] = 'Acest mensatx includa contingut zecriptat. L\'encriptaziun sola non autentica sieu envoxhieir original. Verificarh la signatür original es toct i destinatars avant da partetxarh contingut citat eda promuovat, misma in ün respuns encriptat.';
$messages['conflictotherplugin'] = 'El mensatx ha ja estat tractat d\'üna altra extensiun d\'encriptaziun. El mensatx non ha estat envoxhiat.';
$messages['bccsendfailed'] = 'El deliverançéu d\'iensa copia Bcc encriptada separadamint tent falhat. El mensatx non esteva envoxhiat àls altreux destinatars, mas las copias Bcc deliveradas avant el falhiment tiennent pouçivalmint detxa arivat - verificarh avant d\'envoxhiarh da noveu.';
$messages['bccmainsendfailed'] = 'Las copias Bcc encriptadas separadamint estevent deliveradas, mas l\'envoxhiaziun àls altreux destinatars tent falhat. Non envoxhiarh el mensatx àls destinatars in Bcc da noveu - os en tiennent detxa.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Aucün da voschtri clavs privätsilor put zecriptarh acest mensatx.';
$messages['decrypt_nokeys'] = 'Voi non tenetz aucün clav priväts S/MIME sür acest serveir. Importarh voastra certificat (Setatxen > Certificats S/MIME).';
$messages['decrypt_failed'] = 'La zecriptaziun ha falhat.';
$messages['unsupportedalgorithm'] = 'El mensatx uza ün algoritm non suportat (o antiquat es desactivat).';
$messages['unsupportedcompressed'] = 'El contingut S/MIME comprimat non es suportat.';
$messages['malformed'] = 'La structura S/MIME es danada.';
$messages['revocationunavailable'] = 'Informaziun da revocaziun non disponibila.';
