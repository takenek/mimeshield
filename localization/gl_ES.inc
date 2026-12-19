<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Galician localization (gl_ES)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificados S/MIME';
$labels['mykeystitle'] = 'Os teus certificados S/MIME e claves privadas';
$labels['contactcerts'] = 'Contactos S/MIME';
$labels['contactcertstitle'] = 'Certificados S/MIME públicos dos teus correspondentes';
$labels['importtitle'] = 'Importar un certificado';
$labels['importkey'] = 'Importar certificado con clave privada';
$labels['importcert'] = 'Importar certificado público';
$labels['importkeyintro'] = 'Carga un arquivo PKCS#12 (.p12/.pfx) ou un arquivo PEM que conteña o teu certificado e a túa clave privada.';
$labels['importcertintro'] = 'Carga o certificado público dun correspondente (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Arquivo do certificado';
$labels['certfile'] = 'Arquivo do certificado';
$labels['p12password'] = 'Contrasinal do arquivo';
$labels['passwordnotstored'] = 'O contrasinal só se usa para abrir o arquivo agora. Nunca se garda.';
$labels['maxsize'] = 'Tamaño máximo do arquivo: $size';
$labels['import'] = 'Importar';
$labels['keyprops'] = 'Detalles do certificado';
$labels['certprops'] = 'Detalles do certificado';
$labels['keystorednotice'] = 'A túa clave privada gárdase cifrada no servidor e só se usa no servidor para asinar e descifrar mensaxes. Nunca se envía ao teu navegador e non se pode exportar.';
$labels['exportpublic'] = 'Descargar o certificado público';
$labels['deletekey'] = 'Eliminar o certificado e a clave privada';
$labels['deletecert'] = 'Eliminar o certificado';
$labels['signidentities'] = 'Usar para asinar as mensaxes enviadas desde';
$labels['signidentitieshint'] = 'Só se poden seleccionar as identidades cuxo enderezo electrónico figure neste certificado.';
$labels['savebindings'] = 'Gardar';
$labels['unsavedchanges'] = 'Os cambios aínda non se gardaron.';
$labels['unsavedhint'] = 'Se a configuración é correcta, preme Gardar.';
$labels['bind_notusable'] = '(certificado caducado, aínda non válido ou non utilizable para asinar)';
$labels['bind_wrongaddress'] = '(o enderezo non figura no certificado)';
$labels['preferredcert'] = 'Certificado usado para a cifraxe';
$labels['makepreferred'] = 'Usar este certificado';
$labels['certsforaddress'] = '$n certificados gardados para este enderezo';
$labels['nokeys'] = 'Aínda non se importou ningún certificado';
$labels['nocerts'] = 'Aínda non hai ningún certificado de contacto gardado';
$labels['error'] = 'Erro';
$labels['replacetitle'] = 'Cambio de certificado';
$labels['replacebutton'] = 'Gardar o certificado novo';
$labels['oldfingerprint'] = 'Certificado gardado (SHA-256)';
$labels['newfingerprint'] = 'Certificado novo (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Asinar todas as mensaxes con S/MIME por defecto';
$labels['prefencryptdefault'] = 'Cifrar todas as mensaxes con S/MIME por defecto';

// certificate fields
$labels['subject'] = 'Suxeito';
$labels['issuer'] = 'Emisor';
$labels['emailaddress'] = 'Enderezo electrónico';
$labels['serial'] = 'Número de serie';
$labels['fingerprint'] = 'Impresión dixital SHA-256';
$labels['validfrom'] = 'Válido desde';
$labels['validuntil'] = 'Válido ata';
$labels['keyusage'] = 'Uso da clave';
$labels['extkeyusage'] = 'Uso estendido da clave';
$labels['keyalgorithm'] = 'Algoritmo da clave';
$labels['signaturealg'] = 'Algoritmo de sinatura';
$labels['chainstatus'] = 'Estado da cadea';
$labels['chain'] = 'Cadea de certificados';
$labels['usage'] = 'Utilizable para';
$labels['usage_sign'] = 'sinatura';
$labels['usage_encrypt'] = 'cifraxe';
$labels['trust'] = 'Confianza';
$labels['source'] = 'Orixe';
$labels['added'] = 'Engadido';
$labels['digest'] = 'Algoritmo de resumo';
$labels['signingtime'] = 'Hora da sinatura (declarada polo asinante)';
$labels['notrestricted'] = 'sen restricións';
$labels['legacyemailshort'] = 'formato antigo: só emailAddress do suxeito';
$labels['certdetails'] = 'Detalles do certificado';
$labels['savesendercert'] = 'Gardar o certificado do remitente en Contactos S/MIME';

$labels['badge_valid'] = 'válido';
$labels['badge_expired'] = 'caducado';
$labels['badge_notyet'] = 'aínda non válido';
$labels['badge_signing'] = 'sinatura';
$labels['badge_preferred'] = 'preferido';
$labels['trust_verified'] = 'cadea verificada';
$labels['trust_untrusted'] = 'emisor que non é de confianza';
$labels['trust_observed'] = 'observado (non verificado)';
$labels['source_import'] = 'importado por ti';
$labels['source_message'] = 'gardado desde unha mensaxe asinada';

$labels['chainstatus_trusted'] = 'De confianza (cadea ata unha áncora de confianza configurada)';
$labels['chainstatus_untrusted_root'] = 'Certificado raíz que non é de confianza';
$labels['chainstatus_incomplete'] = 'Cadea incompleta (emisor descoñecido)';
$labels['chainstatus_expired'] = 'Un certificado da cadea caducou';
$labels['chainstatus_not_yet_valid'] = 'Un certificado da cadea aínda non é válido';
$labels['chainstatus_bad_purpose'] = 'Cadea non válida para S/MIME';
$labels['chainstatus_no_trust_store'] = 'Non hai ningún almacén de confianza configurado';
$labels['chainwarn_untrusted_root'] = 'O certificado foi emitido por unha autoridade de certificación (AC) na que este servidor non confía.';
$labels['chainwarn_incomplete'] = 'Descoñécese o emisor deste certificado; non se pode construír a cadea.';
$labels['chainwarn_expired'] = 'Un certificado da cadea caducou.';
$labels['chainwarn_not_yet_valid'] = 'Un certificado da cadea aínda non é válido.';
$labels['chainwarn_bad_purpose'] = 'A cadea de certificados non é válida para a protección do correo electrónico.';
$labels['chainwarn_no_trust_store'] = 'Neste servidor non hai configurado ningún almacén de confianza de AC; non se poden verificar os certificados.';

// compose
$labels['smimeoptions'] = 'Opcións de S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Asinar con S/MIME';
$labels['encrypt'] = 'Cifrar con S/MIME';
$labels['status'] = 'Estado de S/MIME';
$labels['nocertificate'] = 'non hai certificado para esta identidade';
$labels['id_nocert'] = 'non hai certificado para esta identidade';
$labels['id_mismatch'] = 'o certificado non contén este enderezo';
$labels['id_expired'] = 'o certificado caducou o $date';
$labels['id_notyet'] = 'o certificado non é válido antes do $date';
$labels['id_usage'] = 'o certificado non se pode usar para asinar';
$labels['expiresat'] = 'válido ata o $date';
$labels['certvalid'] = 'certificado válido';
$labels['signingcert'] = 'Certificado:';
$labels['recipientsstatus'] = 'Certificados dos destinatarios:';
$labels['recipient_ok'] = 'certificado dispoñible';
$labels['recipient_untrusted'] = 'certificado dispoñible, emisor que non é de confianza';
$labels['recipient_missing'] = 'sen certificado';
$labels['recipient_expired'] = 'certificado caducado';
$labels['recipient_invalid'] = 'certificado non utilizable';
$labels['recipient_checking'] = 'comprobando...';
$labels['recipient_revocationunknown'] = 'certificado dispoñible, non se puido comprobar o estado de revogación';
$labels['missingtitle'] = 'Faltan certificados de destinatarios';
$labels['missingintro'] = 'A mensaxe non se pode cifrar para estes destinatarios:';
$labels['sendwithoutencrypt'] = 'A mensaxe NON se enviou. Podes cancelar e importar os certificados que faltan, ou enviala explicitamente sen cifrar.';
$labels['encryptlocked'] = 'O administrador esixe a cifraxe: a mensaxe só se pode enviar cifrada.';
$labels['decryptedwarning'] = 'O contido citado ou reenviado procede dunha mensaxe CIFRADA: enviar sen cifrar revela ese contido en texto claro.';
$labels['sendunencrypted'] = 'Enviar sen cifrar';
$labels['cancel'] = 'Cancelar';
$labels['bccwarning'] = 'Os demais destinatarios poderán identificar os destinatarios en CCO a través da mensaxe cifrada.';
$labels['forceencryptwarning'] = 'A mensaxe orixinal estaba cifrada. Enviar sen cifrar revela o contido citado.';
$labels['signdisabledidentity'] = 'A identidade seleccionada non ten ningún certificado S/MIME utilizable: desactivouse a sinatura.';
$labels['enigmaconflict'] = 'Non se poden usar PGP (Enigma) e S/MIME na mesma mensaxe.';
$labels['confirmdeletekey'] = 'Queres eliminar este certificado E a súa clave privada? As mensaxes cifradas para este certificado (incluídas as antigas) xa non se poderán descifrar. Esta acción non se pode desfacer.';
$labels['confirmdeletecert'] = 'Queres eliminar este certificado de contacto?';
$labels['confirmreplace'] = 'Xa tes un certificado diferente para este enderezo. Queres gardar o certificado novo e usalo a partir de agora?';
$labels['fingerprintold'] = 'Certificado gardado (SHA-256):';
$labels['fingerprintnew'] = 'Certificado novo (SHA-256):';
$labels['confirmuntrusted'] = 'Este certificado NON foi emitido por unha autoridade de certificación de confianza. Antes de gardalo, compara a súa impresión dixital coa que che indique o remitente (p. ex., por teléfono): as mensaxes dirixidas a este enderezo cifraranse con este certificado.';
$labels['saving'] = 'Gardando...';
$labels['loading'] = 'Cargando...';
$labels['importkey'] = 'Importar certificado con clave privada';
$labels['importcert'] = 'Importar certificado público';

// message view status
$labels['severity_ok'] = 'Correcto';
$labels['severity_warning'] = 'Aviso';
$labels['severity_error'] = 'Erro';
$labels['badge_ok'] = 'S/MIME: sinatura verificada (detalles abaixo)';
$labels['badge_ok_enc'] = 'S/MIME: descifrada, sinatura verificada (detalles abaixo)';
$labels['badge_warning'] = 'S/MIME: revisa os detalles abaixo';
$labels['badge_error'] = 'S/MIME: problema (consulta os detalles abaixo)';
$labels['badge_partial'] = 'S/MIME: só está protexida unha parte desta mensaxe';
$labels['badge_none'] = 'Sen sinatura S/MIME';
$labels['status_sig_ok'] = 'Sinatura S/MIME válida. Certificado de confianza. O enderezo do remitente coincide.';
$labels['badge_norevocation'] = 'S/MIME: sinatura verificada; revogación non comprobada';
$labels['status_sig_norevocation'] = 'Sinatura S/MIME válida. Certificado de confianza. O enderezo do remitente coincide. Non se comprobou a revogación do certificado.';
$labels['status_sig_norevocation_enc'] = 'Mensaxe cifrada. Sinatura S/MIME válida, certificado de confianza, o enderezo do remitente coincide. Non se comprobou a revogación do certificado.';
$labels['status_sig_ok_enc'] = 'Mensaxe cifrada. Sinatura S/MIME válida, certificado de confianza, o enderezo do remitente coincide.';
$labels['status_sig_untrusted'] = 'Sinatura criptograficamente válida, pero non se pode confirmar que a cadea de certificados sexa de confianza.';
$labels['status_sig_untrusted_enc'] = 'Mensaxe cifrada. Sinatura criptograficamente válida, pero non se pode confirmar que a cadea de certificados sexa de confianza.';
$labels['status_sig_expired'] = 'Sinatura válida, pero o certificado caducou.';
$labels['status_sig_expired_enc'] = 'Mensaxe cifrada. Sinatura válida, pero o certificado caducou.';
$labels['status_sig_notyet'] = 'Sinatura válida, pero o certificado aínda non é válido.';
$labels['status_sig_notyet_enc'] = 'Mensaxe cifrada. Sinatura válida, pero o certificado aínda non é válido.';
$labels['status_sig_warning'] = 'Sinatura criptograficamente válida, con avisos.';
$labels['status_sig_warning_enc'] = 'Mensaxe cifrada. Sinatura criptograficamente válida, con avisos.';
$labels['status_sig_invalid'] = 'A sinatura S/MIME non é válida ou a mensaxe foi modificada.';
$labels['status_sig_invalid_enc'] = 'Mensaxe cifrada. A sinatura S/MIME non é válida ou a mensaxe foi modificada.';
$labels['status_sig_mismatch'] = 'O certificado de sinatura non coincide co enderezo do remitente.';
$labels['status_sig_mismatch_enc'] = 'Mensaxe cifrada. O certificado de sinatura non coincide co enderezo do remitente.';
$labels['status_sig_revoked'] = 'O certificado de sinatura foi revogado.';
$labels['status_sig_revoked_enc'] = 'Mensaxe cifrada. O certificado de sinatura foi revogado.';
$labels['status_sig_badcert'] = 'O certificado de sinatura non é válido para sinaturas de correo electrónico.';
$labels['status_sig_badcert_enc'] = 'Mensaxe cifrada. O certificado de sinatura non é válido para sinaturas de correo electrónico.';
$labels['status_encrypted'] = 'Esta mensaxe estaba cifrada con S/MIME e foi descifrada.';
$labels['status_decrypt_failed'] = 'Esta mensaxe está cifrada con S/MIME e non se puido descifrar.';
$labels['status_encrypted_nested'] = 'Esta mensaxe contén unha parte cifrada que non se descifrou.';

$labels['sig_cryptovalid'] = 'A sinatura é criptograficamente válida (contido sen cambios).';
$labels['sig_modified'] = 'A sinatura non coincide co contido: a mensaxe modificouse despois de asinala.';
$labels['sig_unsupported'] = 'A sinatura usa un algoritmo non compatible.';
$labels['sig_nosigner'] = 'O certificado do asinante non está incluído na mensaxe.';
$labels['sig_malformed'] = 'A estrutura S/MIME está danada.';
$labels['sig_notverifiable'] = 'Non se puido verificar a parte asinada (está aniñada dentro doutro contido).';
$labels['sig_toomany'] = 'A mensaxe contén demasiadas sinaturas; esta sinatura non se verificou.';
$labels['sig_multiplesigners'] = 'A mensaxe leva $count sinaturas; aquí só se avalía a primeira.';
$labels['enc_weakcipher'] = 'O algoritmo $cipher usado para cifrar o contido está obsoleto.';
$labels['sig_forbiddendigest'] = 'A sinatura usa o algoritmo de resumo inseguro $digest e non se acepta.';
$labels['sig_weakdigest'] = 'A sinatura usa o algoritmo de resumo antigo $digest.';
$labels['sig_digestunverified'] = 'Non se puido comprobar o algoritmo de sinatura fronte á política configurada.';
$labels['sig_partial'] = 'Só está asinada unha parte desta mensaxe; as outras partes non están protexidas.';
$labels['sig_canonicalized'] = 'Os finais de liña da mensaxe convertéronse durante o tránsito (conversión aceptada segundo a forma canónica de S/MIME).';
$labels['chain_trusted'] = 'Certificado emitido por unha AC de confianza ($issuer).';
$labels['chain_untrusted'] = 'Este servidor non confía no emisor ($issuer).';
$labels['chain_incomplete'] = 'Non se pode construír a cadea de certificados (emisor descoñecido: $issuer).';
$labels['chain_expiredpath'] = 'Un certificado da cadea caducou.';
$labels['chain_notyetpath'] = 'Un certificado da cadea aínda non é válido.';
$labels['chain_badpurpose'] = 'A cadea de certificados non é válida para a protección do correo electrónico.';
$labels['chain_notruststore'] = 'Non hai ningún almacén de confianza de AC configurado: non se comprobou a cadea.';
$labels['cert_expired'] = 'O certificado caducou o $date.';
$labels['cert_expired_signedwhilevalid'] = 'O certificado caducou o $date (hora da sinatura declarada polo asinante: $signed, cando aínda era válido).';
$labels['cert_notyetvalid'] = 'O certificado non é válido antes do $date.';
$labels['cert_badpurpose'] = 'O certificado non permite sinaturas de correo electrónico (uso da clave / uso estendido da clave).';
$labels['cert_smallkey'] = 'O certificado usa unha clave RSA débil de $bits bits.';
$labels['identity_match'] = 'O enderezo do remitente coincide co certificado ($email).';
$labels['identity_senderonly'] = 'O enderezo da cabeceira "De" (From) non coincide co certificado ($email); só coincide o da cabeceira "Remitente" (Sender).';
$labels['identity_mismatch'] = 'O certificado ($email) NON coincide co enderezo do remitente ($from).';
$labels['identity_noemail'] = 'O certificado non contén ningún enderezo electrónico: non se pode confirmar o remitente.';
$labels['identity_nofrom'] = 'Non se puido determinar o enderezo do remitente.';
$labels['identity_legacyemail'] = 'O enderezo electrónico tómase do campo antigo emailAddress do suxeito.';
$labels['revocation_good'] = 'Estado de revogación: non revogado (CRL comprobada).';
$labels['revocation_revoked'] = 'Estado de revogación: REVOGADO o $date ($reason).';
$labels['revocation_unknown'] = 'Estado de revogación: descoñecido (non se puido comprobar).';
$labels['revocation_notchecked'] = 'Estado de revogación: non comprobado.';
$labels['enc_decrypted'] = 'Mensaxe descifrada ($cipher).';
$labels['enc_notsigned'] = 'A mensaxe non está asinada: non se pode verificar o remitente.';
$labels['enc_unauthenticated'] = 'A cifraxe non protexe a integridade e non hai ningunha sinatura válida: o contido puido ser alterado.';
$labels['enc_notdecrypted'] = 'As partes cifradas dentro de contido reenviado ou mixto non se descifran automaticamente.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield non está instalado completamente (falta o esquema da base de datos). Contacta co administrador.';
$messages['protectionunavailable'] = 'Esta mensaxe require protección S/MIME, pero MIME Shield non está dispoñible (o esquema da base de datos falta ou está desactualizado). A mensaxe non se enviou. Contacta co administrador.';
$messages['ratelimited'] = 'Demasiados intentos. Agarda uns minutos e inténtao de novo.';
$messages['keystoreunavailable'] = 'O almacén de claves S/MIME non está configurado neste servidor (falta a clave mestra). Contacta co administrador.';
$messages['keystorecorrupt'] = 'Non se puido desbloquear unha clave privada gardada (fallou a comprobación de integridade). Contacta co administrador.';
$messages['internalerror'] = 'Fallou a operación S/MIME. A mensaxe non se enviou.';
$messages['tempdirunavailable'] = 'S/MIME non está dispoñible: non se pode usar o directorio temporal do servidor. A mensaxe non se enviou nin se procesou. Pide ao administrador que corrixa o directorio temporal.';
$messages['dberror'] = 'Erro da base de datos.';
$messages['notfound'] = 'Non se atopou o elemento.';
$messages['notloggedin'] = 'A sesión caducou.';
$messages['invalidrequest'] = 'Solicitude non válida.';
$messages['keyimported'] = 'Importáronse o certificado e a clave privada.';
$messages['keyimportedbound'] = 'Importáronse o certificado e a clave privada. O certificado asignouse automaticamente á identidade correspondente.';
$messages['keyimportedboundmulti'] = 'Importáronse o certificado e a clave privada. O certificado asignouse automaticamente ás identidades correspondentes.';
$messages['keydeleted'] = 'Elimináronse o certificado e a clave privada.';
$messages['keyexists'] = 'Este certificado xa foi importado.';
$messages['certimported'] = 'Importouse o certificado.';
$messages['certimporteduntrusted'] = 'Gardouse o certificado, pero este servidor non confía no seu emisor.';
$messages['certupdated'] = 'Actualizouse a cadea de certificados.';
$messages['certdeleted'] = 'Eliminouse o certificado.';
$messages['certexists'] = 'Este certificado xa está gardado.';
$messages['certsaved'] = 'Gardouse o certificado do remitente.';
$messages['bindingssaved'] = 'Gardouse a asignación do certificado ás identidades.';
$messages['preferredsaved'] = 'Gardado.';
$messages['fingerprintchanged'] = 'AVISO: xa tes un certificado diferente para este enderezo. A impresión dixital do certificado cambiou. Asegúrate de que o certificado novo pertence realmente ao teu correspondente antes de gardalo.';
$messages['badpassword'] = 'O contrasinal do arquivo do certificado é incorrecto.';
$messages['p12legacy'] = 'Este arquivo PKCS#12 usa un algoritmo de cifraxe obsoleto (RC2, típico da exportación "TripleDES-SHA1" de Windows) que non é compatible. Exporta de novo o certificado coa cifraxe "AES256-SHA256" (asistente de exportación de certificados de Windows) ou convérteo: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'O arquivo non é un arquivo PKCS#12 válido.';
$messages['p12nokey'] = 'O arquivo non contén ningunha clave privada.';
$messages['importnocert'] = 'O arquivo non contén ningún certificado para a clave privada.';
$messages['keymismatch'] = 'O certificado non coincide coa clave privada.';
$messages['keyinvalid'] = 'Non se puido ler a clave privada.';
$messages['keytooweak'] = 'A clave privada é demasiado débil ($bits bits).';
$messages['keyunsupported'] = 'Tipo de clave non compatible.';
$messages['certinvalid'] = 'Non se puido ler o certificado.';
$messages['certnoemail'] = 'O certificado non contén ningún enderezo electrónico.';
$messages['certnoentity'] = 'O arquivo só contén certificados de AC. A importación de certificados de AC está reservada ao administrador.';
$messages['certnotsmime'] = 'O certificado non se pode usar para S/MIME.';
$messages['publiccontainskey'] = 'O arquivo contén unha clave privada. Usa "Certificados S/MIME" para importar o teu propio certificado.';
$messages['importempty'] = 'Non se cargou ningún arquivo.';
$messages['importtoolarge'] = 'O arquivo é demasiado grande.';
$messages['importtoomany'] = 'O arquivo contén demasiados certificados.';
$messages['importbadtype'] = 'Tipo de arquivo non compatible.';
$messages['toomanykeys'] = 'Alcanzouse o número máximo de certificados ($max).';
$messages['toomanycerts'] = 'Alcanzouse o número máximo de certificados de contacto ($max).';
$messages['warn_cannotsign'] = 'Este certificado non se pode usar para asinar.';
$messages['warn_cannotencrypt'] = 'Este certificado non se pode usar para cifrar.';
$messages['warn_expired'] = 'Este certificado caducou. Consérvase para descifrar mensaxes antigas, pero non se pode usar para asinar.';
$messages['warn_notyetvalid'] = 'Este certificado aínda non é válido.';
$messages['warn_noemail'] = 'Este certificado non contén ningún enderezo electrónico e non se pode asignar a unha identidade.';
$messages['savecertrefused'] = 'O certificado só se pode gardar desde unha mensaxe cunha sinatura válida que coincida co remitente.';
// sending
$messages['signnocert'] = 'Non hai ningún certificado S/MIME asignado á identidade $email. A mensaxe non se enviou.';
$messages['signaddressmismatch'] = 'O certificado S/MIME non cobre o enderezo $email. A mensaxe non se enviou.';
$messages['signcertexpired'] = 'O teu certificado S/MIME caducou o $date. A mensaxe non se enviou.';
$messages['signcertnotyet'] = 'O teu certificado S/MIME non é válido antes do $date. A mensaxe non se enviou.';
$messages['signcertusage'] = 'O teu certificado non se pode usar para asinar. A mensaxe non se enviou.';
$messages['signnoidentity'] = 'S/MIME require enviar desde unha das túas identidades. A mensaxe non se enviou.';
$messages['fromidentitymismatch'] = 'O enderezo "De" non coincide coa identidade seleccionada. A mensaxe non se enviou.';
$messages['signfailed'] = 'Erro ao asinar. A mensaxe non se enviou.';
$messages['encryptfailed'] = 'Erro na cifraxe. A mensaxe non se enviou.';
$messages['encryptmissingcerts'] = 'Non hai ningún certificado válido para $emails. A mensaxe NON se enviou.';
$messages['encryptnoself'] = 'Unha mensaxe cifrada só para destinatarios en CCO require o teu propio certificado de cifraxe. A mensaxe non se enviou.';
$messages['norecipients'] = 'Non hai destinatarios.';
$messages['toomanyrecipients'] = 'Demasiados destinatarios para a cifraxe S/MIME (máximo $max).';
$messages['messagetoolarge'] = 'A mensaxe é demasiado grande para o procesamento S/MIME.';
$messages['draftnoselfcert'] = 'Non se puido gardar o borrador cifrado: non tes un certificado de cifraxe propio para esta identidade. Desactiva "Cifrar con S/MIME" ou importa o teu certificado.';
$messages['signingdisabled'] = 'O administrador desactivou a sinatura S/MIME.';
$messages['encryptiondisabled'] = 'O administrador desactivou a cifraxe S/MIME.';
$messages['decryptedplaintext'] = 'Esta mensaxe inclúe contido dunha mensaxe cifrada e debe enviarse (e gardarse) cifrada.';
$labels['decryptedreplywarning'] = 'Esta mensaxe inclúe contido descifrado. A cifraxe por si soa non autentica o remitente orixinal. Verifica a sinatura orixinal e todos os destinatarios antes de compartir contido citado ou reenviado, mesmo nunha resposta cifrada.';
$messages['conflictotherplugin'] = 'Outro complemento de cifraxe xa procesou a mensaxe. A mensaxe non se enviou.';
$messages['bccsendfailed'] = 'Fallou a entrega dunha copia en CCO cifrada por separado. A mensaxe non se enviou aos demais destinatarios, pero as copias en CCO entregadas antes do fallo poden ter chegado xa; compróbao antes de volver enviala.';
$messages['bccmainsendfailed'] = 'Entregáronse as copias en CCO cifradas por separado, pero fallou o envío aos demais destinatarios. Non volvas enviar a mensaxe aos destinatarios en CCO: xa a teñen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ningunha das túas claves privadas pode descifrar esta mensaxe.';
$messages['decrypt_nokeys'] = 'Non tes ningunha clave privada S/MIME neste servidor. Importa o teu certificado (Configuración > Certificados S/MIME).';
$messages['decrypt_failed'] = 'Erro ao descifrar.';
$messages['unsupportedalgorithm'] = 'A mensaxe usa un algoritmo non compatible (ou un algoritmo antigo desactivado).';
$messages['unsupportedcompressed'] = 'Non se admite contido S/MIME comprimido.';
$messages['malformed'] = 'A estrutura S/MIME está danada.';
$messages['revocationunavailable'] = 'Información de revogación non dispoñible.';
