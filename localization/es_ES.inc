<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Spanish (Spain) localization (es_ES)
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
$labels['mykeystitle'] = 'Sus certificados S/MIME y claves privadas';
$labels['contactcerts'] = 'Contactos S/MIME';
$labels['contactcertstitle'] = 'Certificados S/MIME públicos de sus corresponsales';
$labels['importtitle'] = 'Importar un certificado';
$labels['importkey'] = 'Importar certificado con clave privada';
$labels['importcert'] = 'Importar certificado público';
$labels['importkeyintro'] = 'Suba un archivo PKCS#12 (.p12/.pfx) o un archivo PEM que contenga su certificado y su clave privada.';
$labels['importcertintro'] = 'Suba el certificado público de un corresponsal (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Archivo de certificado';
$labels['certfile'] = 'Archivo de certificado';
$labels['p12password'] = 'Contraseña del archivo';
$labels['passwordnotstored'] = 'La contraseña solo se utiliza para abrir el archivo en este momento. Nunca se almacena.';
$labels['maxsize'] = 'Tamaño máximo de archivo: $size';
$labels['import'] = 'Importar';
$labels['keyprops'] = 'Detalles del certificado';
$labels['certprops'] = 'Detalles del certificado';
$labels['keystorednotice'] = 'Su clave privada se almacena cifrada en el servidor y solo se utiliza en el servidor para firmar y descifrar mensajes. Nunca se envía a su navegador y no se puede exportar.';
$labels['exportpublic'] = 'Descargar certificado público';
$labels['deletekey'] = 'Eliminar certificado y clave privada';
$labels['deletecert'] = 'Eliminar certificado';
$labels['signidentities'] = 'Usar para firmar los mensajes enviados desde';
$labels['signidentitieshint'] = 'Solo se pueden seleccionar las identidades cuya dirección de correo electrónico figure en este certificado.';
$labels['savebindings'] = 'Guardar';
$labels['unsavedchanges'] = 'Los cambios aún no se han guardado.';
$labels['unsavedhint'] = 'Si la configuración es correcta, haga clic en Guardar.';
$labels['bind_notusable'] = '(certificado caducado, aún no válido o no apto para firmar)';
$labels['bind_wrongaddress'] = '(la dirección no figura en el certificado)';
$labels['preferredcert'] = 'Certificado usado para el cifrado';
$labels['makepreferred'] = 'Usar este certificado';
$labels['certsforaddress'] = '$n certificados almacenados para esta dirección';
$labels['nokeys'] = 'Aún no se ha importado ningún certificado';
$labels['nocerts'] = 'Aún no hay certificados de contactos almacenados';
$labels['error'] = 'Error';
$labels['replacetitle'] = 'Cambio de certificado';
$labels['replacebutton'] = 'Guardar el certificado nuevo';
$labels['oldfingerprint'] = 'Certificado almacenado (SHA-256)';
$labels['newfingerprint'] = 'Certificado nuevo (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Firmar todos los mensajes con S/MIME por defecto';
$labels['prefencryptdefault'] = 'Cifrar todos los mensajes con S/MIME por defecto';

// certificate fields
$labels['subject'] = 'Sujeto';
$labels['issuer'] = 'Emisor';
$labels['emailaddress'] = 'Dirección de correo electrónico';
$labels['serial'] = 'Número de serie';
$labels['fingerprint'] = 'Huella digital SHA-256';
$labels['validfrom'] = 'Válido desde';
$labels['validuntil'] = 'Válido hasta';
$labels['keyusage'] = 'Uso de la clave';
$labels['extkeyusage'] = 'Uso extendido de la clave';
$labels['keyalgorithm'] = 'Algoritmo de la clave';
$labels['signaturealg'] = 'Algoritmo de firma';
$labels['chainstatus'] = 'Estado de la cadena';
$labels['chain'] = 'Cadena de certificados';
$labels['usage'] = 'Apto para';
$labels['usage_sign'] = 'firma';
$labels['usage_encrypt'] = 'cifrado';
$labels['trust'] = 'Confianza';
$labels['source'] = 'Origen';
$labels['added'] = 'Añadido';
$labels['digest'] = 'Algoritmo de resumen';
$labels['signingtime'] = 'Hora de la firma (declarada por el firmante)';
$labels['notrestricted'] = 'sin restricciones';
$labels['legacyemailshort'] = 'solo en el antiguo campo emailAddress del sujeto';
$labels['certdetails'] = 'Detalles del certificado';
$labels['savesendercert'] = 'Guardar el certificado del remitente en Contactos S/MIME';

$labels['badge_valid'] = 'válido';
$labels['badge_expired'] = 'caducado';
$labels['badge_notyet'] = 'aún no válido';
$labels['badge_signing'] = 'firma';
$labels['badge_preferred'] = 'preferido';
$labels['trust_verified'] = 'cadena verificada';
$labels['trust_untrusted'] = 'emisor que no es de confianza';
$labels['trust_observed'] = 'observado (no verificado)';
$labels['source_import'] = 'importado por usted';
$labels['source_message'] = 'guardado desde un mensaje firmado';

$labels['chainstatus_trusted'] = 'De confianza (cadena hasta un ancla de confianza configurada)';
$labels['chainstatus_untrusted_root'] = 'El certificado raíz no es de confianza';
$labels['chainstatus_incomplete'] = 'Cadena incompleta (emisor desconocido)';
$labels['chainstatus_expired'] = 'Un certificado de la cadena ha caducado';
$labels['chainstatus_not_yet_valid'] = 'Un certificado de la cadena aún no es válido';
$labels['chainstatus_bad_purpose'] = 'Cadena no válida para S/MIME';
$labels['chainstatus_no_trust_store'] = 'No hay ningún almacén de confianza configurado';
$labels['chainwarn_untrusted_root'] = 'El certificado lo emitió una CA en la que este servidor no confía.';
$labels['chainwarn_incomplete'] = 'El emisor de este certificado es desconocido; no se puede construir la cadena.';
$labels['chainwarn_expired'] = 'Un certificado de la cadena ha caducado.';
$labels['chainwarn_not_yet_valid'] = 'Un certificado de la cadena aún no es válido.';
$labels['chainwarn_bad_purpose'] = 'La cadena de certificados no es válida para la protección del correo electrónico.';
$labels['chainwarn_no_trust_store'] = 'No hay ningún almacén de CA de confianza configurado en este servidor; no se pueden verificar los certificados.';

// compose
$labels['smimeoptions'] = 'Opciones de S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Firmar con S/MIME';
$labels['encrypt'] = 'Cifrar con S/MIME';
$labels['status'] = 'Estado de S/MIME';
$labels['nocertificate'] = 'no hay certificado para esta identidad';
$labels['id_nocert'] = 'no hay certificado para esta identidad';
$labels['id_mismatch'] = 'el certificado no contiene esta dirección';
$labels['id_expired'] = 'el certificado caducó el $date';
$labels['id_notyet'] = 'el certificado no es válido antes del $date';
$labels['id_usage'] = 'el certificado no es apto para firmar';
$labels['expiresat'] = 'válido hasta el $date';
$labels['certvalid'] = 'certificado válido';
$labels['signingcert'] = 'Certificado:';
$labels['recipientsstatus'] = 'Certificados de los destinatarios:';
$labels['recipient_ok'] = 'certificado disponible';
$labels['recipient_untrusted'] = 'certificado disponible, pero el emisor no es de confianza';
$labels['recipient_missing'] = 'sin certificado';
$labels['recipient_expired'] = 'certificado caducado';
$labels['recipient_invalid'] = 'certificado no utilizable';
$labels['recipient_checking'] = 'comprobando...';
$labels['recipient_revocationunknown'] = 'certificado disponible, no se ha podido comprobar el estado de revocación';
$labels['missingtitle'] = 'Faltan certificados de destinatarios';
$labels['missingintro'] = 'El mensaje no se puede cifrar para estos destinatarios:';
$labels['sendwithoutencrypt'] = 'El mensaje NO se ha enviado. Puede cancelar e importar los certificados que faltan, o enviarlo expresamente sin cifrar.';
$labels['encryptlocked'] = 'El administrador exige el cifrado: el mensaje solo se puede enviar cifrado.';
$labels['decryptedwarning'] = 'El contenido citado o reenviado procede de un mensaje CIFRADO. Si envía este mensaje sin cifrar, ese contenido quedará expuesto en claro.';
$labels['sendunencrypted'] = 'Enviar sin cifrar';
$labels['cancel'] = 'Cancelar';
$labels['bccwarning'] = 'Los demás destinatarios podrán identificar a los destinatarios en Cco a través del mensaje cifrado.';
$labels['forceencryptwarning'] = 'El mensaje original estaba cifrado. Si envía este mensaje sin cifrar, revelará el contenido citado.';
$labels['signdisabledidentity'] = 'La identidad seleccionada no tiene ningún certificado S/MIME utilizable: se ha desactivado la firma.';
$labels['enigmaconflict'] = 'No se pueden usar PGP (Enigma) y S/MIME en el mismo mensaje.';
$labels['confirmdeletekey'] = '¿Eliminar este certificado Y su clave privada? Los mensajes cifrados para este certificado (incluidos los antiguos) ya no se podrán descifrar. Esta acción no se puede deshacer.';
$labels['confirmdeletecert'] = '¿Eliminar este certificado de contacto?';
$labels['confirmreplace'] = 'Ya tiene otro certificado para esta dirección. ¿Guardar el certificado nuevo y usarlo a partir de ahora?';
$labels['fingerprintold'] = 'Certificado almacenado (SHA-256):';
$labels['fingerprintnew'] = 'Certificado nuevo (SHA-256):';
$labels['confirmuntrusted'] = 'Este certificado NO lo ha emitido una autoridad de certificación de confianza. Antes de guardarlo, compare su huella digital con la que le indique el remitente (p. ej., por teléfono): los mensajes a esta dirección se cifrarán para este certificado.';
$labels['saving'] = 'Guardando...';
$labels['loading'] = 'Cargando...';
$labels['importkey'] = 'Importar certificado con clave privada';
$labels['importcert'] = 'Importar certificado público';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Advertencia';
$labels['severity_error'] = 'Error';
$labels['badge_ok'] = 'S/MIME: firma verificada (detalles más abajo)';
$labels['badge_ok_enc'] = 'S/MIME: descifrado, firma verificada (detalles más abajo)';
$labels['badge_warning'] = 'S/MIME: revise los detalles más abajo';
$labels['badge_error'] = 'S/MIME: problema; consulte los detalles más abajo';
$labels['badge_partial'] = 'S/MIME: solo una parte de este mensaje está protegida';
$labels['badge_none'] = 'No firmado con S/MIME';
$labels['status_sig_ok'] = 'Firma S/MIME válida. Certificado de confianza. La dirección del remitente coincide.';
$labels['badge_norevocation'] = 'S/MIME: firma verificada; revocación no comprobada';
$labels['status_sig_norevocation'] = 'Firma S/MIME válida. Certificado de confianza. La dirección del remitente coincide. No se ha comprobado la revocación del certificado.';
$labels['status_sig_norevocation_enc'] = 'Mensaje cifrado. Firma S/MIME válida. Certificado de confianza. La dirección del remitente coincide. No se ha comprobado la revocación del certificado.';
$labels['status_sig_ok_enc'] = 'Mensaje cifrado. Firma S/MIME válida. Certificado de confianza. La dirección del remitente coincide.';
$labels['status_sig_untrusted'] = 'Firma criptográficamente válida, pero no se puede confirmar que la cadena de certificados sea de confianza.';
$labels['status_sig_untrusted_enc'] = 'Mensaje cifrado. Firma criptográficamente válida, pero no se puede confirmar que la cadena de certificados sea de confianza.';
$labels['status_sig_expired'] = 'Firma válida, pero el certificado ha caducado.';
$labels['status_sig_expired_enc'] = 'Mensaje cifrado. Firma válida, pero el certificado ha caducado.';
$labels['status_sig_notyet'] = 'Firma válida, pero el certificado aún no es válido.';
$labels['status_sig_notyet_enc'] = 'Mensaje cifrado. Firma válida, pero el certificado aún no es válido.';
$labels['status_sig_warning'] = 'Firma criptográficamente válida, con advertencias.';
$labels['status_sig_warning_enc'] = 'Mensaje cifrado. Firma criptográficamente válida, con advertencias.';
$labels['status_sig_invalid'] = 'La firma S/MIME no es válida o el mensaje se ha modificado.';
$labels['status_sig_invalid_enc'] = 'Mensaje cifrado. La firma S/MIME no es válida o el mensaje se ha modificado.';
$labels['status_sig_mismatch'] = 'El certificado de firma no coincide con la dirección del remitente.';
$labels['status_sig_mismatch_enc'] = 'Mensaje cifrado. El certificado de firma no coincide con la dirección del remitente.';
$labels['status_sig_revoked'] = 'El certificado de firma ha sido revocado.';
$labels['status_sig_revoked_enc'] = 'Mensaje cifrado. El certificado de firma ha sido revocado.';
$labels['status_sig_badcert'] = 'El certificado de firma no es válido para firmas de correo electrónico.';
$labels['status_sig_badcert_enc'] = 'Mensaje cifrado. El certificado de firma no es válido para firmas de correo electrónico.';
$labels['status_encrypted'] = 'Este mensaje estaba cifrado con S/MIME y se ha descifrado.';
$labels['status_decrypt_failed'] = 'Este mensaje está cifrado con S/MIME y no se ha podido descifrar.';
$labels['status_encrypted_nested'] = 'Este mensaje contiene una parte cifrada que no se ha descifrado.';

$labels['sig_cryptovalid'] = 'La firma es criptográficamente válida (contenido sin modificar).';
$labels['sig_modified'] = 'La firma no coincide con el contenido: el mensaje se modificó después de firmarse.';
$labels['sig_unsupported'] = 'La firma utiliza un algoritmo no compatible.';
$labels['sig_nosigner'] = 'El certificado del firmante no está incluido en el mensaje.';
$labels['sig_malformed'] = 'La estructura S/MIME está dañada.';
$labels['sig_notverifiable'] = 'No se ha podido verificar la parte firmada (está anidada dentro de otro contenido).';
$labels['sig_toomany'] = 'Este mensaje contiene demasiadas firmas; esta no se ha verificado.';
$labels['sig_multiplesigners'] = 'El mensaje contiene $count firmas; aquí solo se evalúa la primera.';
$labels['enc_weakcipher'] = 'El algoritmo $cipher utilizado para cifrar el contenido está obsoleto.';
$labels['sig_forbiddendigest'] = 'La firma utiliza el algoritmo de resumen inseguro $digest y no se acepta.';
$labels['sig_weakdigest'] = 'La firma utiliza el algoritmo de resumen antiguo $digest.';
$labels['sig_digestunverified'] = 'No se ha podido comprobar el algoritmo de firma con respecto a la política configurada.';
$labels['sig_partial'] = 'Solo una parte de este mensaje está firmada; las demás partes no están protegidas.';
$labels['sig_canonicalized'] = 'Los finales de línea del mensaje se convirtieron durante la transmisión (cambio aceptado según la forma canónica de S/MIME).';
$labels['chain_trusted'] = 'Certificado emitido por una CA de confianza ($issuer).';
$labels['chain_untrusted'] = 'Este servidor no confía en el emisor ($issuer).';
$labels['chain_incomplete'] = 'No se puede construir la cadena de certificados (emisor desconocido: $issuer).';
$labels['chain_expiredpath'] = 'Un certificado de la cadena ha caducado.';
$labels['chain_notyetpath'] = 'Un certificado de la cadena aún no es válido.';
$labels['chain_badpurpose'] = 'La cadena de certificados no es válida para la protección del correo electrónico.';
$labels['chain_notruststore'] = 'No hay ningún almacén de CA de confianza configurado: no se ha comprobado la cadena.';
$labels['cert_expired'] = 'El certificado caducó el $date.';
$labels['cert_expired_signedwhilevalid'] = 'El certificado caducó el $date (hora de la firma declarada por el firmante: $signed, cuando aún era válido).';
$labels['cert_notyetvalid'] = 'El certificado no es válido antes del $date.';
$labels['cert_badpurpose'] = 'El certificado no permite firmas de correo electrónico (uso de la clave / uso extendido de la clave).';
$labels['cert_smallkey'] = 'El certificado utiliza una clave RSA débil de $bits bits.';
$labels['identity_match'] = 'La dirección del remitente coincide con el certificado ($email).';
$labels['identity_senderonly'] = 'La dirección del campo "De" (From) no coincide con el certificado ($email); solo coincide la del campo "Remitente" (Sender).';
$labels['identity_mismatch'] = 'El certificado ($email) NO coincide con la dirección del remitente ($from).';
$labels['identity_noemail'] = 'El certificado no contiene ninguna dirección de correo electrónico: no se puede confirmar el remitente.';
$labels['identity_nofrom'] = 'No se ha podido determinar la dirección del remitente.';
$labels['identity_legacyemail'] = 'La dirección de correo electrónico procede del antiguo campo emailAddress del sujeto.';
$labels['revocation_good'] = 'Estado de revocación: no revocado (CRL comprobada).';
$labels['revocation_revoked'] = 'Estado de revocación: REVOCADO el $date ($reason).';
$labels['revocation_unknown'] = 'Estado de revocación: desconocido (no se ha podido comprobar).';
$labels['revocation_notchecked'] = 'Estado de revocación: no comprobado.';
$labels['enc_decrypted'] = 'Descifrado ($cipher).';
$labels['enc_notsigned'] = 'El mensaje no está firmado: no se puede verificar el remitente.';
$labels['enc_unauthenticated'] = 'El cifrado no protege la integridad y no hay ninguna firma válida: el contenido puede haber sido alterado.';
$labels['enc_notdecrypted'] = 'Las partes cifradas dentro de contenido reenviado o mixto no se descifran automáticamente.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield no está instalado completamente (falta el esquema de la base de datos). Póngase en contacto con su administrador.';
$messages['protectionunavailable'] = 'Este mensaje requiere protección S/MIME, pero MIME Shield no está disponible (esquema de la base de datos ausente u obsoleto). El mensaje no se ha enviado. Póngase en contacto con su administrador.';
$messages['ratelimited'] = 'Demasiados intentos. Espere unos minutos y vuelva a intentarlo.';
$messages['keystoreunavailable'] = 'El almacén de claves S/MIME no está configurado en este servidor (falta la clave maestra). Póngase en contacto con su administrador.';
$messages['keystorecorrupt'] = 'No se ha podido desbloquear una clave privada almacenada (ha fallado la comprobación de integridad). Póngase en contacto con su administrador.';
$messages['internalerror'] = 'La operación S/MIME ha fallado. El mensaje no se ha enviado.';
$messages['tempdirunavailable'] = 'S/MIME no está disponible: no se puede usar el directorio temporal del servidor. El mensaje no se ha enviado ni procesado. Pida a su administrador que corrija el directorio temporal.';
$messages['dberror'] = 'Error de base de datos.';
$messages['notfound'] = 'Elemento no encontrado.';
$messages['notloggedin'] = 'La sesión ha caducado.';
$messages['invalidrequest'] = 'Solicitud no válida.';
$messages['keyimported'] = 'Certificado y clave privada importados.';
$messages['keyimportedbound'] = 'Certificado y clave privada importados. El certificado se ha asignado automáticamente a la identidad correspondiente.';
$messages['keyimportedboundmulti'] = 'Certificado y clave privada importados. El certificado se ha asignado automáticamente a las identidades correspondientes.';
$messages['keydeleted'] = 'Certificado y clave privada eliminados.';
$messages['keyexists'] = 'Este certificado ya se ha importado.';
$messages['certimported'] = 'Certificado importado.';
$messages['certimporteduntrusted'] = 'El certificado se ha guardado, pero este servidor no confía en su emisor.';
$messages['certupdated'] = 'Se ha actualizado la cadena de certificados.';
$messages['certdeleted'] = 'Certificado eliminado.';
$messages['certexists'] = 'Este certificado ya está almacenado.';
$messages['certsaved'] = 'Certificado del remitente guardado.';
$messages['bindingssaved'] = 'Se ha guardado la asignación del certificado a las identidades.';
$messages['preferredsaved'] = 'Guardado.';
$messages['fingerprintchanged'] = 'ADVERTENCIA: Ya tiene otro certificado para esta dirección. La huella digital del certificado ha cambiado. Antes de guardarlo, asegúrese de que el certificado nuevo pertenece realmente a su corresponsal.';
$messages['badpassword'] = 'Contraseña incorrecta para el archivo de certificado.';
$messages['p12legacy'] = 'Este archivo PKCS#12 utiliza un algoritmo de cifrado obsoleto (RC2, típico de la exportación "TripleDES-SHA1" de Windows) que no es compatible. Vuelva a exportar el certificado con el cifrado "AES256-SHA256" (asistente para exportar certificados de Windows) o conviértalo: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'El archivo no es un archivo PKCS#12 válido.';
$messages['p12nokey'] = 'El archivo no contiene ninguna clave privada.';
$messages['importnocert'] = 'El archivo no contiene ningún certificado para la clave privada.';
$messages['keymismatch'] = 'El certificado no coincide con la clave privada.';
$messages['keyinvalid'] = 'No se ha podido leer la clave privada.';
$messages['keytooweak'] = 'La clave privada es demasiado débil ($bits bits).';
$messages['keyunsupported'] = 'Tipo de clave no compatible.';
$messages['certinvalid'] = 'No se ha podido leer el certificado.';
$messages['certnoemail'] = 'El certificado no contiene ninguna dirección de correo electrónico.';
$messages['certnoentity'] = 'El archivo solo contiene certificados de CA. La importación de certificados de CA está reservada al administrador.';
$messages['certnotsmime'] = 'El certificado no se puede usar para S/MIME.';
$messages['publiccontainskey'] = 'El archivo contiene una clave privada. Use "Certificados S/MIME" para importar su propio certificado.';
$messages['importempty'] = 'No se ha subido ningún archivo.';
$messages['importtoolarge'] = 'El archivo es demasiado grande.';
$messages['importtoomany'] = 'El archivo contiene demasiados certificados.';
$messages['importbadtype'] = 'Tipo de archivo no compatible.';
$messages['toomanykeys'] = 'Se ha alcanzado el número máximo de certificados ($max).';
$messages['toomanycerts'] = 'Se ha alcanzado el número máximo de certificados de contactos ($max).';
$messages['warn_cannotsign'] = 'Este certificado no se puede usar para firmar.';
$messages['warn_cannotencrypt'] = 'Este certificado no se puede usar para cifrar.';
$messages['warn_expired'] = 'Este certificado ha caducado. Se conserva para descifrar mensajes antiguos, pero no se puede usar para firmar.';
$messages['warn_notyetvalid'] = 'Este certificado aún no es válido.';
$messages['warn_noemail'] = 'Este certificado no contiene ninguna dirección de correo electrónico y no se puede asignar a una identidad.';
$messages['savecertrefused'] = 'El certificado solo se puede guardar desde un mensaje con una firma válida que coincida con el remitente.';
// sending
$messages['signnocert'] = 'No hay ningún certificado S/MIME asignado a la identidad $email. El mensaje no se ha enviado.';
$messages['signaddressmismatch'] = 'El certificado S/MIME no cubre la dirección $email. El mensaje no se ha enviado.';
$messages['signcertexpired'] = 'Su certificado S/MIME caducó el $date. El mensaje no se ha enviado.';
$messages['signcertnotyet'] = 'Su certificado S/MIME no es válido antes del $date. El mensaje no se ha enviado.';
$messages['signcertusage'] = 'Su certificado no se puede usar para firmar. El mensaje no se ha enviado.';
$messages['signnoidentity'] = 'S/MIME requiere enviar desde una de sus identidades. El mensaje no se ha enviado.';
$messages['fromidentitymismatch'] = 'La dirección del campo "De" (From) no coincide con la identidad seleccionada. El mensaje no se ha enviado.';
$messages['signfailed'] = 'No se ha podido firmar. El mensaje no se ha enviado.';
$messages['encryptfailed'] = 'No se ha podido cifrar. El mensaje no se ha enviado.';
$messages['encryptmissingcerts'] = 'No hay ningún certificado válido para estos destinatarios: $emails. El mensaje NO se ha enviado.';
$messages['encryptnoself'] = 'Para enviar un mensaje cifrado solo a destinatarios en Cco, necesita su propio certificado de cifrado. El mensaje no se ha enviado.';
$messages['norecipients'] = 'No hay destinatarios.';
$messages['toomanyrecipients'] = 'Demasiados destinatarios para el cifrado S/MIME (máximo $max).';
$messages['messagetoolarge'] = 'El mensaje es demasiado grande para el procesamiento S/MIME.';
$messages['draftnoselfcert'] = 'No se ha podido guardar el borrador cifrado: no tiene un certificado de cifrado propio para esta identidad. Desactive "Cifrar con S/MIME" o importe su certificado.';
$messages['signingdisabled'] = 'El administrador ha desactivado la firma S/MIME.';
$messages['encryptiondisabled'] = 'El administrador ha desactivado el cifrado S/MIME.';
$messages['decryptedplaintext'] = 'Este mensaje incluye contenido de un mensaje cifrado y debe enviarse (y guardarse) cifrado.';
$labels['decryptedreplywarning'] = 'Este mensaje incluye contenido descifrado. El cifrado por sí solo no autentica a su remitente original. Verifique la firma original y todos los destinatarios antes de compartir contenido citado o reenviado, incluso en una respuesta cifrada.';
$messages['conflictotherplugin'] = 'Otro complemento de cifrado ya ha procesado el mensaje. El mensaje no se ha enviado.';
$messages['bccsendfailed'] = 'Ha fallado la entrega de una copia Cco cifrada por separado. El mensaje no se ha enviado a los demás destinatarios, pero es posible que las copias Cco entregadas antes del fallo ya hayan llegado: compruébelo antes de volver a enviarlo.';
$messages['bccmainsendfailed'] = 'Las copias Cco cifradas por separado se han entregado, pero el envío a los demás destinatarios ha fallado. No vuelva a enviar el mensaje a los destinatarios en Cco: ya lo tienen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ninguna de sus claves privadas puede descifrar este mensaje.';
$messages['decrypt_nokeys'] = 'No tiene ninguna clave privada S/MIME en este servidor. Importe su certificado (Configuración > Certificados S/MIME).';
$messages['decrypt_failed'] = 'El descifrado ha fallado.';
$messages['unsupportedalgorithm'] = 'El mensaje utiliza un algoritmo no compatible (o antiguo y deshabilitado).';
$messages['unsupportedcompressed'] = 'El contenido S/MIME comprimido no es compatible.';
$messages['malformed'] = 'La estructura S/MIME está dañada.';
$messages['revocationunavailable'] = 'Información de revocación no disponible.';
