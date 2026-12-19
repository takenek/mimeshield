<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Asturian localization (ast)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificaos S/MIME';
$labels['mykeystitle'] = 'Los tos certificaos S/MIME y les tos claves privaes';
$labels['contactcerts'] = 'Contautos S/MIME';
$labels['contactcertstitle'] = 'Certificaos S/MIME públicos de los tos corresponsales';
$labels['importtitle'] = 'Importar un certificáu';
$labels['importkey'] = 'Importar certificáu con clave privada';
$labels['importcert'] = 'Importar certificáu públicu';
$labels['importkeyintro'] = 'Xubi un ficheru PKCS#12 (.p12/.pfx) o un ficheru PEM que contenga\'l to certificáu y la to clave privada.';
$labels['importcertintro'] = 'Xubi\'l certificáu públicu d\'un corresponsal (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Ficheru de certificáu';
$labels['certfile'] = 'Ficheru de certificáu';
$labels['p12password'] = 'Contraseña del ficheru';
$labels['passwordnotstored'] = 'La contraseña úsase namái p\'abrir agora\'l ficheru. Nun se guarda enxamás.';
$labels['maxsize'] = 'Tamañu máximu del ficheru: $size';
$labels['import'] = 'Importar';
$labels['keyprops'] = 'Detalles del certificáu';
$labels['certprops'] = 'Detalles del certificáu';
$labels['keystorednotice'] = 'La to clave privada guárdase cifrada nel sirvidor y úsase namái nel sirvidor pa roblar y descifrar mensaxes. Nun s\'unvía enxamás al to restolador y nun pue esportase.';
$labels['exportpublic'] = 'Descargar certificáu públicu';
$labels['deletekey'] = 'Desaniciar certificáu y clave privada';
$labels['deletecert'] = 'Desaniciar certificáu';
$labels['signidentities'] = 'Usar pa roblar mensaxes de';
$labels['signidentitieshint'] = 'Namái puen esbillase les identidaes que la so direición de corréu-e apaez nesti certificáu.';
$labels['savebindings'] = 'Guardar';
$labels['unsavedchanges'] = 'Entá nun se guardaron los cambeos.';
$labels['unsavedhint'] = 'Si la configuración ye correuta, primi Guardar.';
$labels['bind_notusable'] = '(certificáu caducáu, entá non válidu o non utilizable pa roblar)';
$labels['bind_wrongaddress'] = '(la direición nun ta nel certificáu)';
$labels['preferredcert'] = 'Certificáu usáu pal cifráu';
$labels['makepreferred'] = 'Usar esti certificáu';
$labels['certsforaddress'] = '$n certificaos guardaos pa esta direición';
$labels['nokeys'] = 'Entá nun s\'importó dengún certificáu';
$labels['nocerts'] = 'Entá nun se guardó dengún certificáu de contautu';
$labels['error'] = 'Fallu';
$labels['replacetitle'] = 'Cambéu de certificáu';
$labels['replacebutton'] = 'Guardar certificáu nuevu';
$labels['oldfingerprint'] = 'Certificáu guardáu (SHA-256)';
$labels['newfingerprint'] = 'Certificáu nuevu (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Roblar tolos mensaxes con S/MIME por defeutu';
$labels['prefencryptdefault'] = 'Cifrar tolos mensaxes con S/MIME por defeutu';

// certificate fields
$labels['subject'] = 'Suxetu';
$labels['issuer'] = 'Emisor';
$labels['emailaddress'] = 'Direición de corréu-e';
$labels['serial'] = 'Númberu de serie';
$labels['fingerprint'] = 'Buelga SHA-256';
$labels['validfrom'] = 'Válidu dende';
$labels['validuntil'] = 'Válidu hasta';
$labels['keyusage'] = 'Usu de la clave';
$labels['extkeyusage'] = 'Usu estendíu de la clave';
$labels['keyalgorithm'] = 'Algoritmu de la clave';
$labels['signaturealg'] = 'Algoritmu de robla';
$labels['chainstatus'] = 'Estáu de la cadena';
$labels['chain'] = 'Cadena de certificaos';
$labels['usage'] = 'Utilizable pa';
$labels['usage_sign'] = 'robla';
$labels['usage_encrypt'] = 'cifráu';
$labels['trust'] = 'Confianza';
$labels['source'] = 'Orixe';
$labels['added'] = 'Amestáu';
$labels['digest'] = 'Algoritmu de resume';
$labels['signingtime'] = 'Hora de la robla (declarada por quien robla)';
$labels['notrestricted'] = 'ensin restricciones';
$labels['legacyemailshort'] = 'namái\'l campu antiguu emailAddress del suxetu';
$labels['certdetails'] = 'Detalles del certificáu';
$labels['savesendercert'] = 'Guardar el certificáu del remitente en Contautos S/MIME';

$labels['badge_valid'] = 'válidu';
$labels['badge_expired'] = 'caducáu';
$labels['badge_notyet'] = 'entá non válidu';
$labels['badge_signing'] = 'robla';
$labels['badge_preferred'] = 'preferíu';
$labels['trust_verified'] = 'cadena verificada';
$labels['trust_untrusted'] = 'emisor ensin confianza';
$labels['trust_observed'] = 'observáu (ensin verificar)';
$labels['source_import'] = 'importáu por ti';
$labels['source_message'] = 'guardáu d\'un mensaxe robláu';

$labels['chainstatus_trusted'] = 'De confianza (cadena hasta una ancla de confianza configurada)';
$labels['chainstatus_untrusted_root'] = 'Certificáu raíz ensin confianza';
$labels['chainstatus_incomplete'] = 'Cadena incompleta (emisor desconocíu)';
$labels['chainstatus_expired'] = 'Caducó un certificáu de la cadena';
$labels['chainstatus_not_yet_valid'] = 'Un certificáu de la cadena entá nun ye válidu';
$labels['chainstatus_bad_purpose'] = 'La cadena nun ye válida pa S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nun hai configuráu dengún almacén de confianza';
$labels['chainwarn_untrusted_root'] = 'El certificáu emitiólu una CA na que nun confía esti sirvidor.';
$labels['chainwarn_incomplete'] = 'L\'emisor d\'esti certificáu ye desconocíu; nun pue construyise la cadena.';
$labels['chainwarn_expired'] = 'Caducó un certificáu de la cadena.';
$labels['chainwarn_not_yet_valid'] = 'Un certificáu de la cadena entá nun ye válidu.';
$labels['chainwarn_bad_purpose'] = 'La cadena de certificaos nun ye válida pa la proteición del corréu-e.';
$labels['chainwarn_no_trust_store'] = 'Nun hai configuráu dengún almacén de CA de confianza nesti sirvidor; nun puen verificase los certificaos.';

// compose
$labels['smimeoptions'] = 'Opciones S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Roblar S/MIME';
$labels['encrypt'] = 'Cifrar S/MIME';
$labels['status'] = 'Estáu S/MIME';
$labels['nocertificate'] = 'nun hai certificáu pa esta identidá';
$labels['id_nocert'] = 'nun hai certificáu pa esta identidá';
$labels['id_mismatch'] = 'el certificáu nun contién esta direición';
$labels['id_expired'] = 'el certificáu caducó\'l $date';
$labels['id_notyet'] = 'el certificáu nun ye válidu enantes del $date';
$labels['id_usage'] = 'el certificáu nun val pa roblar';
$labels['expiresat'] = 'válidu hasta\'l $date';
$labels['certvalid'] = 'certificáu válidu';
$labels['signingcert'] = 'Certificáu:';
$labels['recipientsstatus'] = 'Certificaos de los destinatarios:';
$labels['recipient_ok'] = 'certificáu disponible';
$labels['recipient_untrusted'] = 'certificáu disponible, emisor ensin confianza';
$labels['recipient_missing'] = 'ensin certificáu';
$labels['recipient_expired'] = 'certificáu caducáu';
$labels['recipient_invalid'] = 'certificáu non utilizable';
$labels['recipient_checking'] = 'comprobando...';
$labels['recipient_revocationunknown'] = 'certificáu disponible, nun pudo comprobase l\'estáu de revocación';
$labels['missingtitle'] = 'Falten certificaos de destinatarios';
$labels['missingintro'] = 'El mensaxe nun pue cifrase pa estos destinatarios:';
$labels['sendwithoutencrypt'] = 'El mensaxe NUN s\'unvió. Pues encaboxar y dempués importar los certificaos que falten, o unvialu esplícitamente ensin cifráu.';
$labels['encryptlocked'] = 'L\'alministrador esixe\'l cifráu: el mensaxe namái pue unviase cifráu.';
$labels['decryptedwarning'] = 'El conteníu citáu o reunviáu vien d\'un mensaxe CIFRÁU: unviar ensin cifráu revélalu en testu planu.';
$labels['sendunencrypted'] = 'Unviar ensin cifráu';
$labels['cancel'] = 'Encaboxar';
$labels['bccwarning'] = 'Los destinatarios en Cct van poder ser identificaos polos demás destinatarios al traviés del mensaxe cifráu.';
$labels['forceencryptwarning'] = 'El mensaxe orixinal taba cifráu. Unviar ensin cifráu revela\'l conteníu citáu.';
$labels['signdisabledidentity'] = 'La identidá esbillada nun tien dengún certificáu S/MIME utilizable: desactivóse la robla.';
$labels['enigmaconflict'] = 'Nun puen usase PGP (Enigma) y S/MIME nel mesmu mensaxe.';
$labels['confirmdeletekey'] = '¿Desaniciar esti certificáu Y la so clave privada? Los mensaxes cifraos pa esti certificáu (incluyíos los antiguos) yá nun van poder descifrase. Esto nun pue desfacese.';
$labels['confirmdeletecert'] = '¿Desaniciar esti certificáu de contautu?';
$labels['confirmreplace'] = 'Yá tienes un certificáu distintu pa esta direición. ¿Guardar el certificáu nuevu y usalu d\'equí p\'alantre?';
$labels['fingerprintold'] = 'Certificáu guardáu (SHA-256):';
$labels['fingerprintnew'] = 'Certificáu nuevu (SHA-256):';
$labels['confirmuntrusted'] = 'Esti certificáu NUN lu emitió una autoridá de certificación de confianza. Compara la so buelga col remitente (por exemplu, per teléfonu) enantes de guardalu: los mensaxes pa esta direición van cifrase pa esti certificáu.';
$labels['saving'] = 'Guardando...';
$labels['loading'] = 'Cargando...';
$labels['importkey'] = 'Importar certificáu con clave privada';
$labels['importcert'] = 'Importar certificáu públicu';

// message view status
$labels['severity_ok'] = 'Correutu';
$labels['severity_warning'] = 'Avisu';
$labels['severity_error'] = 'Fallu';
$labels['badge_ok'] = 'S/MIME: robla verificada (detalles más abaxo)';
$labels['badge_ok_enc'] = 'S/MIME: descifráu, robla verificada (detalles más abaxo)';
$labels['badge_warning'] = 'S/MIME: revisa los detalles más abaxo';
$labels['badge_error'] = 'S/MIME: problema; mira los detalles más abaxo';
$labels['badge_partial'] = 'S/MIME: namái ta protexida una parte d\'esti mensaxe';
$labels['badge_none'] = 'Ensin robla S/MIME';
$labels['status_sig_ok'] = 'Robla S/MIME válida. Certificáu de confianza. La direición del remitente concasa.';
$labels['badge_norevocation'] = 'S/MIME: robla verificada; revocación non comprobada';
$labels['status_sig_norevocation'] = 'Robla S/MIME válida. Certificáu de confianza. La direición del remitente concasa. Nun se comprobó la revocación del certificáu.';
$labels['status_sig_norevocation_enc'] = 'Mensaxe cifráu. Robla S/MIME válida, certificáu de confianza, la direición del remitente concasa. Nun se comprobó la revocación del certificáu.';
$labels['status_sig_ok_enc'] = 'Mensaxe cifráu. Robla S/MIME válida, certificáu de confianza, la direición del remitente concasa.';
$labels['status_sig_untrusted'] = 'Robla válida criptográficamente, pero nun pue confirmase que la cadena de certificaos seya de confianza.';
$labels['status_sig_untrusted_enc'] = 'Mensaxe cifráu. Robla válida criptográficamente, pero nun pue confirmase que la cadena de certificaos seya de confianza.';
$labels['status_sig_expired'] = 'Robla válida, pero el certificáu caducó.';
$labels['status_sig_expired_enc'] = 'Mensaxe cifráu. Robla válida, pero el certificáu caducó.';
$labels['status_sig_notyet'] = 'Robla válida, pero el certificáu entá nun ye válidu.';
$labels['status_sig_notyet_enc'] = 'Mensaxe cifráu. Robla válida, pero el certificáu entá nun ye válidu.';
$labels['status_sig_warning'] = 'Robla válida criptográficamente, con avisos.';
$labels['status_sig_warning_enc'] = 'Mensaxe cifráu. Robla válida criptográficamente, con avisos.';
$labels['status_sig_invalid'] = 'La robla S/MIME nun ye válida o\'l mensaxe foi modificáu.';
$labels['status_sig_invalid_enc'] = 'Mensaxe cifráu. La robla S/MIME nun ye válida o\'l mensaxe foi modificáu.';
$labels['status_sig_mismatch'] = 'El certificáu de robla nun concasa cola direición del remitente.';
$labels['status_sig_mismatch_enc'] = 'Mensaxe cifráu. El certificáu de robla nun concasa cola direición del remitente.';
$labels['status_sig_revoked'] = 'El certificáu de robla foi revocáu.';
$labels['status_sig_revoked_enc'] = 'Mensaxe cifráu. El certificáu de robla foi revocáu.';
$labels['status_sig_badcert'] = 'El certificáu de robla nun ye válidu pa robles de corréu-e.';
$labels['status_sig_badcert_enc'] = 'Mensaxe cifráu. El certificáu de robla nun ye válidu pa robles de corréu-e.';
$labels['status_encrypted'] = 'Esti mensaxe taba cifráu con S/MIME y descifróse.';
$labels['status_decrypt_failed'] = 'Esti mensaxe ta cifráu con S/MIME y nun pudo descifrase.';
$labels['status_encrypted_nested'] = 'Esti mensaxe contién una parte cifrada que nun se descifró.';

$labels['sig_cryptovalid'] = 'La robla ye válida criptográficamente (conteníu ensin cambeos).';
$labels['sig_modified'] = 'La robla nun concasa col conteníu: el mensaxe modificóse dempués de roblalu.';
$labels['sig_unsupported'] = 'La robla usa un algoritmu non sofitáu.';
$labels['sig_nosigner'] = 'El certificáu de quien robla nun ta incluyíu nel mensaxe.';
$labels['sig_malformed'] = 'La estructura S/MIME ta dañada.';
$labels['sig_notverifiable'] = 'Nun pudo verificase la parte roblada (ta añerada dientro d\'otru conteníu).';
$labels['sig_toomany'] = 'Esti mensaxe contién demasiaes robles; esta nun se verificó.';
$labels['sig_multiplesigners'] = 'El mensaxe lleva $count robles; equí namái s\'avalúa la primera.';
$labels['enc_weakcipher'] = 'El conteníu cifróse col algoritmu anticuáu $cipher.';
$labels['sig_forbiddendigest'] = 'La robla usa l\'algoritmu de resume inseguru $digest y nun s\'aceuta.';
$labels['sig_weakdigest'] = 'La robla usa l\'algoritmu de resume antiguu $digest.';
$labels['sig_digestunverified'] = 'Nun pudo comprobase si l\'algoritmu de robla cumple la política configurada.';
$labels['sig_partial'] = 'Namái ta roblada una parte d\'esti mensaxe; les otres partes nun tán protexíes.';
$labels['sig_canonicalized'] = 'Los finales de llinia del mensaxe convirtiéronse durante\'l tresporte (acéutase acordies cola forma canónica de S/MIME).';
$labels['chain_trusted'] = 'Certificáu emitíu por una CA de confianza ($issuer).';
$labels['chain_untrusted'] = 'Esti sirvidor nun confía nel emisor ($issuer).';
$labels['chain_incomplete'] = 'Nun pue construyise la cadena de certificaos (emisor $issuer desconocíu).';
$labels['chain_expiredpath'] = 'Caducó un certificáu de la cadena.';
$labels['chain_notyetpath'] = 'Un certificáu de la cadena entá nun ye válidu.';
$labels['chain_badpurpose'] = 'La cadena de certificaos nun ye válida pa la proteición del corréu-e.';
$labels['chain_notruststore'] = 'Nun hai configuráu dengún almacén de CA de confianza: nun se comprobó la cadena.';
$labels['cert_expired'] = 'El certificáu caducó\'l $date.';
$labels['cert_expired_signedwhilevalid'] = 'El certificáu caducó\'l $date (hora de la robla declarada por quien robla: $signed, cuando yera válidu).';
$labels['cert_notyetvalid'] = 'El certificáu nun ye válidu enantes del $date.';
$labels['cert_badpurpose'] = 'El certificáu nun permite robles de corréu-e (usu de la clave / usu estendíu de la clave).';
$labels['cert_smallkey'] = 'El certificáu usa una clave RSA feble de $bits bits.';
$labels['identity_match'] = 'La direición del remitente concasa col certificáu ($email).';
$labels['identity_senderonly'] = 'La direición del campu "De" nun concasa col certificáu ($email); namái concasa la de la testera "Remitente".';
$labels['identity_mismatch'] = 'El certificáu ($email) NUN concasa cola direición del remitente ($from).';
$labels['identity_noemail'] = 'El certificáu nun contién denguna direición de corréu-e: nun pue confirmase\'l remitente.';
$labels['identity_nofrom'] = 'Nun pudo determinase la direición del remitente.';
$labels['identity_legacyemail'] = 'La direición de corréu-e tómase del campu antiguu emailAddress del suxetu.';
$labels['revocation_good'] = 'Estáu de revocación: non revocáu (CRL comprobada).';
$labels['revocation_revoked'] = 'Estáu de revocación: REVOCÁU el $date ($reason).';
$labels['revocation_unknown'] = 'Estáu de revocación: desconocíu (nun pudo comprobase).';
$labels['revocation_notchecked'] = 'Estáu de revocación: non comprobáu.';
$labels['enc_decrypted'] = 'Descifráu ($cipher).';
$labels['enc_notsigned'] = 'El mensaxe nun ta robláu: nun pue verificase\'l remitente.';
$labels['enc_unauthenticated'] = 'El cifráu nun protexe la integridá y nun hai denguna robla válida: el conteníu pudo modificase.';
$labels['enc_notdecrypted'] = 'Les partes cifraes dientro de conteníu reunviáu o mistu nun se descifren automáticamente.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nun ta instaláu dafechu (falta l\'esquema de la base de datos). Contauta col alministrador.';
$messages['protectionunavailable'] = 'Esti mensaxe esixe proteición S/MIME, pero MIME Shield nun ta disponible (l\'esquema de la base de datos falta o nun ta anováu). El mensaxe nun s\'unvió. Contauta col alministrador.';
$messages['ratelimited'] = 'Demasiaos intentos. Espera unos minutos y vuelvi intentalo.';
$messages['keystoreunavailable'] = 'L\'almacén de claves S/MIME nun ta configuráu nesti sirvidor (falta la clave maestra). Contauta col alministrador.';
$messages['keystorecorrupt'] = 'Nun pudo desbloquiase una clave privada guardada (falló la comprobación d\'integridá). Contauta col alministrador.';
$messages['internalerror'] = 'Falló la operación S/MIME. El mensaxe nun s\'unvió.';
$messages['tempdirunavailable'] = 'S/MIME nun ta disponible: nun pue usase\'l direutoriu temporal del sirvidor. El mensaxe nun s\'unvió nin se procesó. Avisa al alministrador pa que igüe\'l direutoriu temporal.';
$messages['dberror'] = 'Fallu na base de datos.';
$messages['notfound'] = 'Nun s\'atopó l\'elementu.';
$messages['notloggedin'] = 'La sesión caducó.';
$messages['invalidrequest'] = 'Solicitú inválida.';
$messages['keyimported'] = 'Certificáu y clave privada importaos.';
$messages['keyimportedbound'] = 'Certificáu y clave privada importaos. El certificáu asignóse automáticamente a la identidá que concasa.';
$messages['keyimportedboundmulti'] = 'Certificáu y clave privada importaos. El certificáu asignóse automáticamente a les identidaes que concasen.';
$messages['keydeleted'] = 'Certificáu y clave privada desaniciaos.';
$messages['keyexists'] = 'Esti certificáu yá taba importáu.';
$messages['certimported'] = 'Certificáu importáu.';
$messages['certimporteduntrusted'] = 'El certificáu guardóse, pero esti sirvidor nun confía nel so emisor.';
$messages['certupdated'] = 'Anovóse la cadena del certificáu.';
$messages['certdeleted'] = 'Certificáu desaniciáu.';
$messages['certexists'] = 'Esti certificáu yá ta guardáu.';
$messages['certsaved'] = 'Certificáu del remitente guardáu.';
$messages['bindingssaved'] = 'Guardóse l\'asignación del certificáu a les identidaes.';
$messages['preferredsaved'] = 'Guardóse.';
$messages['fingerprintchanged'] = 'AVISU: yá tienes un certificáu distintu pa esta direición. La buelga del certificáu camudó. Asegúrate de que\'l certificáu nuevu pertenez daveres al to corresponsal enantes de guardalu.';
$messages['badpassword'] = 'Contraseña incorreuta pal ficheru de certificáu.';
$messages['p12legacy'] = 'Esti ficheru PKCS#12 usa un algoritmu de cifráu anticuáu (RC2, típicu de la esportación "TripleDES-SHA1" de Windows) que nun ta sofitáu. Vuelvi esportar el certificáu col cifráu "AES256-SHA256" (asistente d\'esportación de certificaos de Windows) o conviértelu: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'El ficheru nun ye un ficheru PKCS#12 válidu.';
$messages['p12nokey'] = 'El ficheru nun contién denguna clave privada.';
$messages['importnocert'] = 'El ficheru nun contién dengún certificáu pa la clave privada.';
$messages['keymismatch'] = 'El certificáu nun concasa cola clave privada.';
$messages['keyinvalid'] = 'Nun pudo lleese la clave privada.';
$messages['keytooweak'] = 'La clave privada ye demasiao feble ($bits bits).';
$messages['keyunsupported'] = 'Triba de clave non sofitada.';
$messages['certinvalid'] = 'Nun pudo lleese\'l certificáu.';
$messages['certnoemail'] = 'El certificáu nun contién denguna direición de corréu-e.';
$messages['certnoentity'] = 'El ficheru namái contién certificaos de CA. La importación de certificaos de CA ta reservada al alministrador.';
$messages['certnotsmime'] = 'El certificáu nun val pa S/MIME.';
$messages['publiccontainskey'] = 'El ficheru contién una clave privada. Usa "Certificaos S/MIME" pa importar el to propiu certificáu.';
$messages['importempty'] = 'Nun se xubió dengún ficheru.';
$messages['importtoolarge'] = 'El ficheru ye demasiao grande.';
$messages['importtoomany'] = 'El ficheru contién demasiaos certificaos.';
$messages['importbadtype'] = 'Triba de ficheru non sofitada.';
$messages['toomanykeys'] = 'Algamóse\'l númberu máximu de certificaos ($max).';
$messages['toomanycerts'] = 'Algamóse\'l númberu máximu de certificaos de contautu ($max).';
$messages['warn_cannotsign'] = 'Esti certificáu nun pue usase pa roblar.';
$messages['warn_cannotencrypt'] = 'Esti certificáu nun pue usase pa cifrar.';
$messages['warn_expired'] = 'Esti certificáu caducó. Caltiénse pa descifrar mensaxes antiguos, pero nun pue usase pa roblar.';
$messages['warn_notyetvalid'] = 'Esti certificáu entá nun ye válidu.';
$messages['warn_noemail'] = 'Esti certificáu nun contién denguna direición de corréu-e y nun pue asignase a una identidá.';
$messages['savecertrefused'] = 'El certificáu namái pue guardase dende un mensaxe con una robla válida que concase col remitente.';
// sending
$messages['signnocert'] = 'Nun hai dengún certificáu S/MIME asignáu a la identidá $email. El mensaxe nun s\'unvió.';
$messages['signaddressmismatch'] = 'El certificáu S/MIME nun cubre la direición $email. El mensaxe nun s\'unvió.';
$messages['signcertexpired'] = 'El to certificáu S/MIME caducó\'l $date. El mensaxe nun s\'unvió.';
$messages['signcertnotyet'] = 'El to certificáu S/MIME nun ye válidu enantes del $date. El mensaxe nun s\'unvió.';
$messages['signcertusage'] = 'El to certificáu nun pue usase pa roblar. El mensaxe nun s\'unvió.';
$messages['signnoidentity'] = 'S/MIME esixe unviar dende una de les tos identidaes. El mensaxe nun s\'unvió.';
$messages['fromidentitymismatch'] = 'La direición del campu "De" nun concasa cola identidá esbillada. El mensaxe nun s\'unvió.';
$messages['signfailed'] = 'Falló la robla. El mensaxe nun s\'unvió.';
$messages['encryptfailed'] = 'Falló\'l cifráu. El mensaxe nun s\'unvió.';
$messages['encryptmissingcerts'] = 'Nun hai dengún certificáu válidu pa $emails. El mensaxe NUN s\'unvió.';
$messages['encryptnoself'] = 'Un mensaxe cifráu namái pa destinatarios en Cct necesita\'l to propiu certificáu de cifráu. El mensaxe nun s\'unvió.';
$messages['norecipients'] = 'Nun hai destinatarios.';
$messages['toomanyrecipients'] = 'Demasiaos destinatarios pal cifráu S/MIME (máximu $max).';
$messages['messagetoolarge'] = 'El mensaxe ye demasiao grande pal procesamientu S/MIME.';
$messages['draftnoselfcert'] = 'El borrador nun pudo guardase cifráu: nun tienes un certificáu de cifráu propiu pa esta identidá. Desactiva "Cifrar S/MIME" o importa\'l to certificáu.';
$messages['signingdisabled'] = 'L\'alministrador desactivó la robla S/MIME.';
$messages['encryptiondisabled'] = 'L\'alministrador desactivó\'l cifráu S/MIME.';
$messages['decryptedplaintext'] = 'Esti mensaxe contién conteníu d\'un mensaxe cifráu y tien d\'unviase (y guardase) cifráu.';
$labels['decryptedreplywarning'] = 'Esti mensaxe inclúi conteníu descifráu. El cifráu, per sí solu, nun autentica al so remitente orixinal. Verifica la robla orixinal y tolos destinatarios enantes de compartir conteníu citáu o reunviáu, tamién nuna rempuesta cifrada.';
$messages['conflictotherplugin'] = 'Otru complementu de cifráu yá procesó\'l mensaxe. El mensaxe nun s\'unvió.';
$messages['bccsendfailed'] = 'Falló la entrega d\'una copia en Cct cifrada per separtao. El mensaxe nun s\'unvió a los demás destinatarios, pero les copies en Cct entregaes enantes del fallu yá pudieron llegar. Compruébalo enantes de volver unvialu.';
$messages['bccmainsendfailed'] = 'Entregáronse les copies en Cct cifraes per separtao, pero falló l\'unviu a los demás destinatarios. Nun vuelvas unviar el mensaxe a los destinatarios en Cct: yá lu tienen.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Denguna de les tos claves privaes pue descifrar esti mensaxe.';
$messages['decrypt_nokeys'] = 'Nun tienes denguna clave privada S/MIME nesti sirvidor. Importa\'l to certificáu (Axustes > Certificaos S/MIME).';
$messages['decrypt_failed'] = 'Falló\'l descifráu.';
$messages['unsupportedalgorithm'] = 'El mensaxe usa un algoritmu non sofitáu (o antiguu y desactiváu).';
$messages['unsupportedcompressed'] = 'El conteníu S/MIME comprimíu nun ta sofitáu.';
$messages['malformed'] = 'La estructura S/MIME ta dañada.';
$messages['revocationunavailable'] = 'La información de revocación nun ta disponible.';
