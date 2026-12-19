<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Esperanto localization (eo)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-atestiloj';
$labels['mykeystitle'] = 'Viaj S/MIME-atestiloj kaj privataj ŝlosiloj';
$labels['contactcerts'] = 'S/MIME-kontaktoj';
$labels['contactcertstitle'] = 'Publikaj S/MIME-atestiloj de viaj korespondantoj';
$labels['importtitle'] = 'Enporti atestilon';
$labels['importkey'] = 'Enporti atestilon kun privata ŝlosilo';
$labels['importcert'] = 'Enporti publikan atestilon';
$labels['importkeyintro'] = 'Alŝutu dosieron PKCS#12 (.p12/.pfx) aŭ dosieron PEM, kiu enhavas vian atestilon kaj privatan ŝlosilon.';
$labels['importcertintro'] = 'Alŝutu la publikan atestilon de korespondanto (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Atestila dosiero';
$labels['certfile'] = 'Atestila dosiero';
$labels['p12password'] = 'Pasvorto de la dosiero';
$labels['passwordnotstored'] = 'La pasvorto estas uzata nur por malfermi la dosieron nun. Ĝi neniam estas konservata.';
$labels['maxsize'] = 'Maksimuma dosiergrando: $size';
$labels['import'] = 'Enporti';
$labels['keyprops'] = 'Detaloj de la atestilo';
$labels['certprops'] = 'Detaloj de la atestilo';
$labels['keystorednotice'] = 'Via privata ŝlosilo estas konservata ĉifrite sur la servilo kaj estas uzata nur sur la servilo por subskribi kaj malĉifri mesaĝojn. Ĝi neniam estas sendata al via foliumilo kaj ne povas esti elportita.';
$labels['exportpublic'] = 'Elŝuti publikan atestilon';
$labels['deletekey'] = 'Forigi atestilon kaj privatan ŝlosilon';
$labels['deletecert'] = 'Forigi atestilon';
$labels['signidentities'] = 'Uzi por subskribi mesaĝojn de';
$labels['signidentitieshint'] = 'Elekteblas nur identoj, kies retpoŝtadreso estas enhavata en ĉi tiu atestilo.';
$labels['savebindings'] = 'Konservi';
$labels['unsavedchanges'] = 'La ŝanĝoj ankoraŭ ne estas konservitaj.';
$labels['unsavedhint'] = 'Se la agordo estas ĝusta, alklaku la butonon "Konservi".';
$labels['bind_notusable'] = '(atestilo eksvalida, ankoraŭ ne valida aŭ ne uzebla por subskribado)';
$labels['bind_wrongaddress'] = '(adreso ne estas en la atestilo)';
$labels['preferredcert'] = 'Atestilo uzata por ĉifrado';
$labels['makepreferred'] = 'Uzi ĉi tiun atestilon';
$labels['certsforaddress'] = '$n atestiloj konservitaj por ĉi tiu adreso';
$labels['nokeys'] = 'Ankoraŭ neniu atestilo enportita';
$labels['nocerts'] = 'Ankoraŭ neniu kontakta atestilo konservita';
$labels['error'] = 'Eraro';
$labels['replacetitle'] = 'Ŝanĝo de atestilo';
$labels['replacebutton'] = 'Konservi novan atestilon';
$labels['oldfingerprint'] = 'Konservita atestilo (SHA-256)';
$labels['newfingerprint'] = 'Nova atestilo (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Defaŭlte subskribi ĉiujn mesaĝojn per S/MIME';
$labels['prefencryptdefault'] = 'Defaŭlte ĉifri ĉiujn mesaĝojn per S/MIME';

// certificate fields
$labels['subject'] = 'Subjekto';
$labels['issuer'] = 'Eldoninto';
$labels['emailaddress'] = 'Retpoŝtadreso';
$labels['serial'] = 'Seria numero';
$labels['fingerprint'] = 'Fingrospuro SHA-256';
$labels['validfrom'] = 'Valida ekde';
$labels['validuntil'] = 'Valida ĝis';
$labels['keyusage'] = 'Uzo de ŝlosilo';
$labels['extkeyusage'] = 'Etendita uzo de ŝlosilo';
$labels['keyalgorithm'] = 'Algoritmo de ŝlosilo';
$labels['signaturealg'] = 'Algoritmo de subskribo';
$labels['chainstatus'] = 'Stato de la ĉeno';
$labels['chain'] = 'Ĉeno de atestiloj';
$labels['usage'] = 'Uzebla por';
$labels['usage_sign'] = 'subskribado';
$labels['usage_encrypt'] = 'ĉifrado';
$labels['trust'] = 'Fido';
$labels['source'] = 'Fonto';
$labels['added'] = 'Aldonita';
$labels['digest'] = 'Haketa algoritmo';
$labels['signingtime'] = 'Tempo de subskribo (laŭ aserto de la subskribinto)';
$labels['notrestricted'] = 'ne limigita';
$labels['legacyemailshort'] = 'malnoviĝinta: nur emailAddress en la subjekto';
$labels['certdetails'] = 'Detaloj de la atestilo';
$labels['savesendercert'] = 'Konservi la atestilon de la sendanto en S/MIME-kontaktoj';

$labels['badge_valid'] = 'valida';
$labels['badge_expired'] = 'eksvalida';
$labels['badge_notyet'] = 'ankoraŭ ne valida';
$labels['badge_signing'] = 'subskribado';
$labels['badge_preferred'] = 'preferata';
$labels['trust_verified'] = 'ĉeno kontrolita';
$labels['trust_untrusted'] = 'nefidata eldoninto';
$labels['trust_observed'] = 'observita (ne konfirmita)';
$labels['source_import'] = 'enportita de vi';
$labels['source_message'] = 'konservita el subskribita mesaĝo';

$labels['chainstatus_trusted'] = 'Fidata (ĉeno ĝis agordita fido-ankro)';
$labels['chainstatus_untrusted_root'] = 'Nefidata radika atestilo';
$labels['chainstatus_incomplete'] = 'Nekompleta ĉeno (eldoninto nekonata)';
$labels['chainstatus_expired'] = 'Atestilo en la ĉeno eksvalidiĝis';
$labels['chainstatus_not_yet_valid'] = 'Atestilo en la ĉeno ankoraŭ ne validas';
$labels['chainstatus_bad_purpose'] = 'Ĉeno ne valida por S/MIME';
$labels['chainstatus_no_trust_store'] = 'Neniu fido-deponejo agordita';
$labels['chainwarn_untrusted_root'] = 'La atestilon eldonis atestila aŭtoritato, kiun ĉi tiu servilo ne fidas.';
$labels['chainwarn_incomplete'] = 'La eldoninto de ĉi tiu atestilo estas nekonata; la ĉeno ne povas esti konstruita.';
$labels['chainwarn_expired'] = 'Atestilo en la ĉeno eksvalidiĝis.';
$labels['chainwarn_not_yet_valid'] = 'Atestilo en la ĉeno ankoraŭ ne validas.';
$labels['chainwarn_bad_purpose'] = 'La ĉeno de atestiloj ne validas por protekto de retpoŝto.';
$labels['chainwarn_no_trust_store'] = 'Neniu fido-deponejo de atestilaj aŭtoritatoj estas agordita sur ĉi tiu servilo; atestiloj ne povas esti kontrolitaj.';

// compose
$labels['smimeoptions'] = 'S/MIME-ebloj';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Subskribi per S/MIME';
$labels['encrypt'] = 'Ĉifri per S/MIME';
$labels['status'] = 'S/MIME-stato';
$labels['nocertificate'] = 'neniu atestilo por ĉi tiu idento';
$labels['id_nocert'] = 'neniu atestilo por ĉi tiu idento';
$labels['id_mismatch'] = 'la atestilo ne enhavas ĉi tiun adreson';
$labels['id_expired'] = 'atestilo eksvalidiĝis je $date';
$labels['id_notyet'] = 'atestilo ne validas antaŭ $date';
$labels['id_usage'] = 'atestilo ne uzebla por subskribado';
$labels['expiresat'] = 'valida ĝis $date';
$labels['certvalid'] = 'atestilo valida';
$labels['signingcert'] = 'Atestilo:';
$labels['recipientsstatus'] = 'Atestiloj de ricevantoj:';
$labels['recipient_ok'] = 'atestilo disponebla';
$labels['recipient_untrusted'] = 'atestilo disponebla, eldoninto ne fidata';
$labels['recipient_missing'] = 'neniu atestilo';
$labels['recipient_expired'] = 'atestilo eksvalida aŭ ankoraŭ ne valida';
$labels['recipient_invalid'] = 'atestilo ne uzebla';
$labels['recipient_checking'] = 'kontrolante...';
$labels['recipient_revocationunknown'] = 'atestilo disponebla, revoka stato ne povis esti kontrolita';
$labels['missingtitle'] = 'Mankas atestiloj de ricevantoj';
$labels['missingintro'] = 'La mesaĝo ne povas esti ĉifrita por ĉi tiuj ricevantoj:';
$labels['sendwithoutencrypt'] = 'La mesaĝo NE estis sendita. Vi povas nuligi kaj enporti la mankantajn atestilojn, aŭ eksplicite sendi ĝin sen ĉifrado.';
$labels['encryptlocked'] = 'La administranto postulas ĉifradon: la mesaĝo povas esti sendita nur ĉifrite.';
$labels['decryptedwarning'] = 'La citita aŭ plusendita enhavo devenas de ĈIFRITA mesaĝo: sendo sen ĉifrado malkaŝas ĝin kiel klaran tekston.';
$labels['sendunencrypted'] = 'Sendi sen ĉifrado';
$labels['cancel'] = 'Nuligi';
$labels['bccwarning'] = 'Blindkopiaj ricevantoj estos identigeblaj de la aliaj ricevantoj per la ĉifrita mesaĝo.';
$labels['forceencryptwarning'] = 'La originala mesaĝo estis ĉifrita. Sendo sen ĉifrado malkaŝas la cititan enhavon.';
$labels['signdisabledidentity'] = 'La elektita idento ne havas uzeblan S/MIME-atestilon - subskribado estis malŝaltita.';
$labels['enigmaconflict'] = 'PGP (Enigma) kaj S/MIME ne povas esti uzataj por la sama mesaĝo.';
$labels['confirmdeletekey'] = 'Ĉu forigi ĉi tiun atestilon KAJ ĝian privatan ŝlosilon? Mesaĝoj ĉifritaj por ĉi tiu atestilo (inkluzive de malnovaj mesaĝoj) ne plu povos esti malĉifritaj. Tio ne estas malfarebla.';
$labels['confirmdeletecert'] = 'Ĉu forigi ĉi tiun kontaktan atestilon?';
$labels['confirmreplace'] = 'Vi jam havas alian atestilon por ĉi tiu adreso. Ĉu konservi la novan atestilon kaj uzi ĝin ekde nun?';
$labels['fingerprintold'] = 'Konservita atestilo (SHA-256):';
$labels['fingerprintnew'] = 'Nova atestilo (SHA-256):';
$labels['confirmuntrusted'] = 'Ĉi tiu atestilo NE estas eldonita de fidata atestila aŭtoritato. Antaŭ ol konservi ĝin, komparu ĝian fingrospuron kun tiu, kiun la sendanto komunikas al vi (ekz. telefone): mesaĝoj al ĉi tiu adreso estos ĉifritaj por ĉi tiu atestilo.';
$labels['saving'] = 'Konservante...';
$labels['loading'] = 'Ŝargante...';
$labels['importkey'] = 'Enporti atestilon kun privata ŝlosilo';
$labels['importcert'] = 'Enporti publikan atestilon';

// message view status
$labels['severity_ok'] = 'Bone';
$labels['severity_warning'] = 'Averto';
$labels['severity_error'] = 'Eraro';
$labels['badge_ok'] = 'S/MIME: subskribo kontrolita (detaloj malsupre)';
$labels['badge_ok_enc'] = 'S/MIME: malĉifrita, subskribo kontrolita (detaloj malsupre)';
$labels['badge_warning'] = 'S/MIME: kontrolu la detalojn malsupre';
$labels['badge_error'] = 'S/MIME: problemo - vidu la detalojn malsupre';
$labels['badge_partial'] = 'S/MIME: nur parto de ĉi tiu mesaĝo estas protektita';
$labels['badge_none'] = 'Ne subskribita per S/MIME';
$labels['status_sig_ok'] = 'S/MIME-subskribo valida. Atestilo fidata. Adreso de sendanto kongruas.';
$labels['badge_norevocation'] = 'S/MIME: subskribo kontrolita; revoko ne kontrolita';
$labels['status_sig_norevocation'] = 'S/MIME-subskribo valida. Atestilo fidata. Adreso de sendanto kongruas. Revoko de la atestilo ne estis kontrolita.';
$labels['status_sig_norevocation_enc'] = 'Ĉifrita mesaĝo. S/MIME-subskribo valida, atestilo fidata, adreso de sendanto kongruas. Revoko de la atestilo ne estis kontrolita.';
$labels['status_sig_ok_enc'] = 'Ĉifrita mesaĝo. S/MIME-subskribo valida, atestilo fidata, adreso de sendanto kongruas.';
$labels['status_sig_untrusted'] = 'Subskribo kriptografie valida, sed la ĉeno de atestiloj ne povas esti konfirmita kiel fidata.';
$labels['status_sig_untrusted_enc'] = 'Ĉifrita mesaĝo. Subskribo kriptografie valida, sed la ĉeno de atestiloj ne povas esti konfirmita kiel fidata.';
$labels['status_sig_expired'] = 'Subskribo valida, sed la atestilo eksvalidiĝis.';
$labels['status_sig_expired_enc'] = 'Ĉifrita mesaĝo. Subskribo valida, sed la atestilo eksvalidiĝis.';
$labels['status_sig_notyet'] = 'Subskribo valida, sed la atestilo ankoraŭ ne validas.';
$labels['status_sig_notyet_enc'] = 'Ĉifrita mesaĝo. Subskribo valida, sed la atestilo ankoraŭ ne validas.';
$labels['status_sig_warning'] = 'Subskribo kriptografie valida, kun avertoj.';
$labels['status_sig_warning_enc'] = 'Ĉifrita mesaĝo. Subskribo kriptografie valida, kun avertoj.';
$labels['status_sig_invalid'] = 'La S/MIME-subskribo estas nevalida aŭ la mesaĝo estis modifita.';
$labels['status_sig_invalid_enc'] = 'Ĉifrita mesaĝo. La S/MIME-subskribo estas nevalida aŭ la mesaĝo estis modifita.';
$labels['status_sig_mismatch'] = 'La subskriba atestilo ne kongruas kun la adreso de la sendanto.';
$labels['status_sig_mismatch_enc'] = 'Ĉifrita mesaĝo. La subskriba atestilo ne kongruas kun la adreso de la sendanto.';
$labels['status_sig_revoked'] = 'La subskriba atestilo estis revokita.';
$labels['status_sig_revoked_enc'] = 'Ĉifrita mesaĝo. La subskriba atestilo estis revokita.';
$labels['status_sig_badcert'] = 'La subskriba atestilo ne validas por retpoŝtaj subskriboj.';
$labels['status_sig_badcert_enc'] = 'Ĉifrita mesaĝo. La subskriba atestilo ne validas por retpoŝtaj subskriboj.';
$labels['status_encrypted'] = 'Ĉi tiu mesaĝo estis ĉifrita per S/MIME kaj estis malĉifrita.';
$labels['status_decrypt_failed'] = 'Ĉi tiu mesaĝo estas ĉifrita per S/MIME kaj ne povis esti malĉifrita.';
$labels['status_encrypted_nested'] = 'Ĉi tiu mesaĝo enhavas ĉifritan parton, kiu ne estis malĉifrita.';

$labels['sig_cryptovalid'] = 'La subskribo estas kriptografie valida (enhavo neŝanĝita).';
$labels['sig_modified'] = 'La subskribo ne kongruas kun la enhavo: la mesaĝo estis modifita post la subskribo.';
$labels['sig_unsupported'] = 'La subskribo uzas nesubtenatan algoritmon.';
$labels['sig_nosigner'] = 'La atestilo de la subskribinto ne estas inkluzivita en la mesaĝo.';
$labels['sig_malformed'] = 'La S/MIME-strukturo estas difektita.';
$labels['sig_notverifiable'] = 'La subskribita parto ne povis esti kontrolita (ĝi estas ingita en alia enhavo).';
$labels['sig_toomany'] = 'Ĉi tiu mesaĝo enhavas tro multajn subskribojn; ĉi tiu subskribo ne estis kontrolita.';
$labels['sig_multiplesigners'] = 'La mesaĝo portas $count subskribojn; ĉi tie estas taksata nur la unua.';
$labels['enc_weakcipher'] = 'Oni uzis la malmodernan algoritmon $cipher por ĉifri la enhavon.';
$labels['sig_forbiddendigest'] = 'La subskribo uzas la nesekuran haketan algoritmon $digest kaj ne estas akceptata.';
$labels['sig_weakdigest'] = 'La subskribo uzas la malnoviĝintan haketan algoritmon $digest.';
$labels['sig_digestunverified'] = 'Ne eblis kontroli, ĉu la algoritmo de la subskribo konformas al la agordita politiko.';
$labels['sig_partial'] = 'Nur parto de ĉi tiu mesaĝo estas subskribita; aliaj partoj ne estas protektitaj.';
$labels['sig_canonicalized'] = 'Linifinoj de la mesaĝo estis konvertitaj dum la transsendo (akceptite laŭ la kanona formo de S/MIME).';
$labels['chain_trusted'] = 'Atestilo eldonita de fidata atestila aŭtoritato ($issuer).';
$labels['chain_untrusted'] = 'La eldoninto ($issuer) ne estas fidata de ĉi tiu servilo.';
$labels['chain_incomplete'] = 'La ĉeno de atestiloj ne povas esti konstruita (eldoninto $issuer nekonata).';
$labels['chain_expiredpath'] = 'Atestilo en la ĉeno eksvalidiĝis.';
$labels['chain_notyetpath'] = 'Atestilo en la ĉeno ankoraŭ ne validas.';
$labels['chain_badpurpose'] = 'La ĉeno de atestiloj ne validas por protekto de retpoŝto.';
$labels['chain_notruststore'] = 'Neniu fido-deponejo de atestilaj aŭtoritatoj agordita - la ĉeno ne estis kontrolita.';
$labels['cert_expired'] = 'La atestilo eksvalidiĝis je $date.';
$labels['cert_expired_signedwhilevalid'] = 'La atestilo eksvalidiĝis je $date (tempo de subskribo laŭ aserto de la subskribinto: $signed, kiam ĝi estis valida).';
$labels['cert_notyetvalid'] = 'La atestilo ne validas antaŭ $date.';
$labels['cert_badpurpose'] = 'La atestilo ne permesas retpoŝtajn subskribojn (uzo de ŝlosilo / etendita uzo de ŝlosilo).';
$labels['cert_smallkey'] = 'La atestilo uzas malfortan RSA-ŝlosilon de $bits bitoj.';
$labels['identity_match'] = 'La adreso de la sendanto kongruas kun la atestilo ($email).';
$labels['identity_senderonly'] = 'La adreso From ne kongruas kun la atestilo ($email); kongruas nur la kaplinio Sender.';
$labels['identity_mismatch'] = 'La atestilo ($email) NE kongruas kun la adreso de la sendanto ($from).';
$labels['identity_noemail'] = 'La atestilo enhavas neniun retpoŝtadreson: la sendanto ne povas esti konfirmita.';
$labels['identity_nofrom'] = 'La adreso de la sendanto ne povis esti determinita.';
$labels['identity_legacyemail'] = 'La retpoŝtadreso estas prenita el la malnoviĝinta subjekta kampo emailAddress.';
$labels['revocation_good'] = 'Revoka stato: ne revokita (CRL kontrolita).';
$labels['revocation_revoked'] = 'Revoka stato: REVOKITA je $date ($reason).';
$labels['revocation_unknown'] = 'Revoka stato: nekonata (ne povis esti kontrolita).';
$labels['revocation_notchecked'] = 'Revoka stato: ne kontrolita.';
$labels['enc_decrypted'] = 'Malĉifrita ($cipher).';
$labels['enc_notsigned'] = 'La mesaĝo ne estas subskribita: la sendanto ne povas esti kontrolita.';
$labels['enc_unauthenticated'] = 'La ĉifrado ne protektas la integrecon kaj mankas valida subskribo: la enhavo eble estis ŝanĝita.';
$labels['enc_notdecrypted'] = 'Ĉifritaj partoj ene de plusendita aŭ miksita enhavo ne estas aŭtomate malĉifrataj.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ne estas plene instalita (mankas la datumbaza skemo). Bonvolu kontakti vian administranton.';
$messages['protectionunavailable'] = 'S/MIME-protekto estas postulata por ĉi tiu mesaĝo, sed MIME Shield ne estas disponebla (datumbaza skemo mankas aŭ estas malaktuala). La mesaĝo ne estis sendita. Bonvolu kontakti vian administranton.';
$messages['ratelimited'] = 'Tro multaj provoj. Bonvolu atendi kelkajn minutojn kaj reprovi.';
$messages['keystoreunavailable'] = 'La S/MIME-ŝlosilejo ne estas agordita sur ĉi tiu servilo (mankas la ĉefa ŝlosilo). Bonvolu kontakti vian administranton.';
$messages['keystorecorrupt'] = 'Konservita privata ŝlosilo ne povis esti malŝlosita (integreca kontrolo malsukcesis). Bonvolu kontakti vian administranton.';
$messages['internalerror'] = 'S/MIME-operacio malsukcesis. La mesaĝo ne estis sendita.';
$messages['tempdirunavailable'] = 'S/MIME ne estas disponebla: la provizora dosierujo de la servilo ne estas uzebla. La mesaĝo ne estis sendita aŭ traktita. Bonvolu peti vian administranton ripari la provizoran dosierujon.';
$messages['dberror'] = 'Datumbaza eraro.';
$messages['notfound'] = 'Ero ne trovita.';
$messages['notloggedin'] = 'La seanco eksvalidiĝis.';
$messages['invalidrequest'] = 'Nevalida peto.';
$messages['keyimported'] = 'Atestilo kaj privata ŝlosilo enportitaj.';
$messages['keyimportedbound'] = 'Atestilo kaj privata ŝlosilo enportitaj. La atestilo estis aŭtomate asignita al la kongrua idento.';
$messages['keyimportedboundmulti'] = 'Atestilo kaj privata ŝlosilo enportitaj. La atestilo estis aŭtomate asignita al la kongruaj identoj.';
$messages['keydeleted'] = 'Atestilo kaj privata ŝlosilo forigitaj.';
$messages['keyexists'] = 'Ĉi tiu atestilo jam estis enportita.';
$messages['certimported'] = 'Atestilo enportita.';
$messages['certimporteduntrusted'] = 'La atestilo estis konservita, sed ĝia eldoninto ne estas fidata de ĉi tiu servilo.';
$messages['certupdated'] = 'La ĉeno de atestiloj estis ĝisdatigita.';
$messages['certdeleted'] = 'Atestilo forigita.';
$messages['certexists'] = 'Ĉi tiu atestilo jam estas konservita.';
$messages['certsaved'] = 'Atestilo de la sendanto konservita.';
$messages['bindingssaved'] = 'Asigno de la atestilo al identoj konservita.';
$messages['preferredsaved'] = 'Konservite.';
$messages['fingerprintchanged'] = 'AVERTO: vi jam havas alian atestilon por ĉi tiu adreso. La fingrospuro de la atestilo ŝanĝiĝis. Certigu, ke la nova atestilo vere apartenas al via korespondanto, antaŭ ol konservi ĝin.';
$messages['badpassword'] = 'Malĝusta pasvorto por la atestila dosiero.';
$messages['p12legacy'] = 'Ĉi tiu dosiero PKCS#12 uzas malmodernan ĉifran algoritmon (RC2, tipan por la Windows-elporto "TripleDES-SHA1"), kiu ne estas subtenata. Elportu la atestilon denove kun ĉifrado "AES256-SHA256" (asistanto de Windows por elporti atestilojn) aŭ konvertu ĝin: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'La dosiero ne estas valida dosiero PKCS#12.';
$messages['p12nokey'] = 'La dosiero enhavas neniun privatan ŝlosilon.';
$messages['importnocert'] = 'La dosiero enhavas neniun atestilon por la privata ŝlosilo.';
$messages['keymismatch'] = 'La atestilo ne kongruas kun la privata ŝlosilo.';
$messages['keyinvalid'] = 'La privata ŝlosilo ne povis esti legita.';
$messages['keytooweak'] = 'La privata ŝlosilo estas tro malforta ($bits bitoj).';
$messages['keyunsupported'] = 'Nesubtenata speco de ŝlosilo.';
$messages['certinvalid'] = 'La atestilo ne povis esti legita.';
$messages['certnoemail'] = 'La atestilo enhavas neniun retpoŝtadreson.';
$messages['certnoentity'] = 'La dosiero enhavas nur atestilojn de atestilaj aŭtoritatoj (CA). Enporto de tiaj atestiloj estas rezervita al la administranto.';
$messages['certnotsmime'] = 'La atestilo ne estas uzebla por S/MIME.';
$messages['publiccontainskey'] = 'La dosiero enhavas privatan ŝlosilon. Uzu "S/MIME-atestiloj" por enporti vian propran atestilon.';
$messages['importempty'] = 'Neniu dosiero estis alŝutita.';
$messages['importtoolarge'] = 'La dosiero estas tro granda.';
$messages['importtoomany'] = 'La dosiero enhavas tro multajn atestilojn.';
$messages['importbadtype'] = 'Nesubtenata dosierspeco.';
$messages['toomanykeys'] = 'Maksimuma nombro de atestiloj atingita ($max).';
$messages['toomanycerts'] = 'Maksimuma nombro de kontaktaj atestiloj atingita ($max).';
$messages['warn_cannotsign'] = 'Ĉi tiu atestilo ne povas esti uzata por subskribado.';
$messages['warn_cannotencrypt'] = 'Ĉi tiu atestilo ne povas esti uzata por ĉifrado.';
$messages['warn_expired'] = 'Ĉi tiu atestilo eksvalidiĝis. Ĝi estas konservata por malĉifri pli malnovajn mesaĝojn, sed ĝi ne povas esti uzata por subskribado.';
$messages['warn_notyetvalid'] = 'Ĉi tiu atestilo ankoraŭ ne validas.';
$messages['warn_noemail'] = 'Ĉi tiu atestilo enhavas neniun retpoŝtadreson kaj ne povas esti asignita al idento.';
$messages['savecertrefused'] = 'La atestilo povas esti konservita nur el mesaĝo kun valida subskribo, kiu kongruas kun la sendanto.';
// sending
$messages['signnocert'] = 'Neniu S/MIME-atestilo estas asignita al la idento $email. La mesaĝo ne estis sendita.';
$messages['signaddressmismatch'] = 'La S/MIME-atestilo ne kovras la adreson $email. La mesaĝo ne estis sendita.';
$messages['signcertexpired'] = 'Via S/MIME-atestilo eksvalidiĝis je $date. La mesaĝo ne estis sendita.';
$messages['signcertnotyet'] = 'Via S/MIME-atestilo ne validas antaŭ $date. La mesaĝo ne estis sendita.';
$messages['signcertusage'] = 'Via atestilo ne povas esti uzata por subskribado. La mesaĝo ne estis sendita.';
$messages['signnoidentity'] = 'S/MIME postulas, ke vi sendu la mesaĝon de unu el viaj identoj. La mesaĝo ne estis sendita.';
$messages['fromidentitymismatch'] = 'La adreso de sendanto (From) ne kongruas kun la elektita idento. La mesaĝo ne estis sendita.';
$messages['signfailed'] = 'Subskribado malsukcesis. La mesaĝo ne estis sendita.';
$messages['encryptfailed'] = 'Ĉifrado malsukcesis. La mesaĝo ne estis sendita.';
$messages['encryptmissingcerts'] = 'Neniu valida atestilo por: $emails. La mesaĝo NE estis sendita.';
$messages['encryptnoself'] = 'Ĉifrita mesaĝo nur al blindkopiaj ricevantoj postulas vian propran ĉifran atestilon. La mesaĝo ne estis sendita.';
$messages['norecipients'] = 'Neniu ricevanto.';
$messages['toomanyrecipients'] = 'Tro multaj ricevantoj por S/MIME-ĉifrado (maksimume $max).';
$messages['messagetoolarge'] = 'La mesaĝo estas tro granda por S/MIME-traktado.';
$messages['draftnoselfcert'] = 'La malneto ne povis esti konservita ĉifrite: vi ne havas propran ĉifran atestilon por ĉi tiu idento. Malŝaltu "Ĉifri per S/MIME" aŭ enportu vian atestilon.';
$messages['signingdisabled'] = 'S/MIME-subskribado estas malŝaltita de la administranto.';
$messages['encryptiondisabled'] = 'S/MIME-ĉifrado estas malŝaltita de la administranto.';
$messages['decryptedplaintext'] = 'Ĉi tiu mesaĝo inkluzivas enhavon el ĉifrita mesaĝo kaj devas esti sendita (kaj konservita) ĉifrite.';
$labels['decryptedreplywarning'] = 'Ĉi tiu mesaĝo inkluzivas malĉifritan enhavon. Ĉifrado per si mem ne aŭtentikigas ĝian originalan sendanton. Kontrolu la originalan subskribon kaj ĉiujn ricevantojn antaŭ ol kunhavigi cititan aŭ plusenditan enhavon, eĉ en ĉifrita respondo.';
$messages['conflictotherplugin'] = 'La mesaĝo jam estis traktita de alia ĉifra kromprogramo. La mesaĝo ne estis sendita.';
$messages['bccsendfailed'] = 'Livero de aparte ĉifrita blindkopio malsukcesis. La mesaĝo ne estis sendita al la aliaj ricevantoj, sed blindkopioj liveritaj antaŭ la malsukceso eble jam alvenis - kontrolu antaŭ ol sendi denove.';
$messages['bccmainsendfailed'] = 'La aparte ĉifritaj blindkopioj estis liveritaj, sed la sendo al la aliaj ricevantoj malsukcesis. Ne sendu la mesaĝon denove al la blindkopiaj ricevantoj - ili jam havas ĝin.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Neniu el viaj privataj ŝlosiloj povas malĉifri ĉi tiun mesaĝon.';
$messages['decrypt_nokeys'] = 'Vi havas neniun privatan S/MIME-ŝlosilon sur ĉi tiu servilo. Enportu vian atestilon (Agordoj > S/MIME-atestiloj).';
$messages['decrypt_failed'] = 'Malĉifrado malsukcesis.';
$messages['unsupportedalgorithm'] = 'La mesaĝo uzas nesubtenatan (aŭ malŝaltitan malnoviĝintan) algoritmon.';
$messages['unsupportedcompressed'] = 'Kunpremita S/MIME-enhavo ne estas subtenata.';
$messages['malformed'] = 'La S/MIME-strukturo estas difektita.';
$messages['revocationunavailable'] = 'Informoj pri revoko ne disponeblas.';
