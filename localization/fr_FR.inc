<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - French localization (fr_FR)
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
$labels['mykeystitle'] = 'Vos certificats S/MIME et vos clés privées';
$labels['contactcerts'] = 'Contacts S/MIME';
$labels['contactcertstitle'] = 'Certificats S/MIME publics de vos correspondants';
$labels['importtitle'] = 'Importer un certificat';
$labels['importkey'] = 'Importer un certificat avec sa clé privée';
$labels['importcert'] = 'Importer un certificat public';
$labels['importkeyintro'] = 'Téléversez un fichier PKCS#12 (.p12/.pfx) ou un fichier PEM contenant votre certificat et votre clé privée.';
$labels['importcertintro'] = 'Téléversez le certificat public d’un correspondant (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fichier du certificat';
$labels['certfile'] = 'Fichier du certificat';
$labels['p12password'] = 'Mot de passe du fichier';
$labels['passwordnotstored'] = 'Le mot de passe sert uniquement à ouvrir le fichier maintenant. Il n’est jamais enregistré.';
$labels['maxsize'] = 'Taille maximale du fichier : $size';
$labels['import'] = 'Importer';
$labels['keyprops'] = 'Détails du certificat';
$labels['certprops'] = 'Détails du certificat';
$labels['keystorednotice'] = 'Votre clé privée est stockée chiffrée sur le serveur et n’est utilisée que sur le serveur pour signer et déchiffrer les courriels. Elle n’est jamais envoyée à votre navigateur et ne peut pas être exportée.';
$labels['exportpublic'] = 'Télécharger le certificat public';
$labels['deletekey'] = 'Supprimer le certificat et la clé privée';
$labels['deletecert'] = 'Supprimer le certificat';
$labels['signidentities'] = 'Utiliser pour signer les courriels envoyés depuis';
$labels['signidentitieshint'] = 'Seules les identités dont l’adresse courriel figure dans ce certificat peuvent être sélectionnées.';
$labels['savebindings'] = 'Enregistrer';
$labels['unsavedchanges'] = 'Les modifications n’ont pas encore été enregistrées.';
$labels['unsavedhint'] = 'Si la configuration est correcte, cliquez sur Enregistrer.';
$labels['bind_notusable'] = '(certificat expiré, pas encore valide ou inutilisable pour la signature)';
$labels['bind_wrongaddress'] = '(adresse absente du certificat)';
$labels['preferredcert'] = 'Certificat utilisé pour le chiffrement';
$labels['makepreferred'] = 'Utiliser ce certificat';
$labels['certsforaddress'] = '$n certificats enregistrés pour cette adresse';
$labels['nokeys'] = 'Aucun certificat importé pour l’instant';
$labels['nocerts'] = 'Aucun certificat de contact enregistré pour l’instant';
$labels['error'] = 'Erreur';
$labels['replacetitle'] = 'Changement de certificat';
$labels['replacebutton'] = 'Enregistrer le nouveau certificat';
$labels['oldfingerprint'] = 'Certificat enregistré (SHA-256)';
$labels['newfingerprint'] = 'Nouveau certificat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Par défaut, signer tous les courriels avec S/MIME';
$labels['prefencryptdefault'] = 'Par défaut, chiffrer tous les courriels avec S/MIME';

// certificate fields
$labels['subject'] = 'Sujet';
$labels['issuer'] = 'Émetteur';
$labels['emailaddress'] = 'Adresse courriel';
$labels['serial'] = 'Numéro de série';
$labels['fingerprint'] = 'Empreinte SHA-256';
$labels['validfrom'] = 'Valide à partir du';
$labels['validuntil'] = 'Valide jusqu’au';
$labels['keyusage'] = 'Utilisation de la clé';
$labels['extkeyusage'] = 'Utilisation étendue de la clé';
$labels['keyalgorithm'] = 'Algorithme de la clé';
$labels['signaturealg'] = 'Algorithme de signature';
$labels['chainstatus'] = 'État de la chaîne';
$labels['chain'] = 'Chaîne de certificats';
$labels['usage'] = 'Utilisable pour';
$labels['usage_sign'] = 'signature';
$labels['usage_encrypt'] = 'chiffrement';
$labels['trust'] = 'Confiance';
$labels['source'] = 'Origine';
$labels['added'] = 'Ajouté le';
$labels['digest'] = 'Algorithme de hachage';
$labels['signingtime'] = 'Heure de signature (déclarée par le signataire)';
$labels['notrestricted'] = 'sans restriction';
$labels['legacyemailshort'] = 'ancien format : emailAddress du sujet uniquement';
$labels['certdetails'] = 'Détails du certificat';
$labels['savesendercert'] = 'Enregistrer le certificat de l’expéditeur dans les contacts S/MIME';

$labels['badge_valid'] = 'valide';
$labels['badge_expired'] = 'expiré';
$labels['badge_notyet'] = 'pas encore valide';
$labels['badge_signing'] = 'signature';
$labels['badge_preferred'] = 'préféré';
$labels['trust_verified'] = 'chaîne vérifiée';
$labels['trust_untrusted'] = 'émetteur non approuvé';
$labels['trust_observed'] = 'observé (non vérifié)';
$labels['source_import'] = 'importé par vous';
$labels['source_message'] = 'enregistré depuis un courriel signé';

$labels['chainstatus_trusted'] = 'De confiance (chaîne jusqu’à une ancre de confiance configurée)';
$labels['chainstatus_untrusted_root'] = 'Certificat racine non approuvé';
$labels['chainstatus_incomplete'] = 'Chaîne incomplète (émetteur inconnu)';
$labels['chainstatus_expired'] = 'Un certificat de la chaîne a expiré';
$labels['chainstatus_not_yet_valid'] = 'Un certificat de la chaîne n’est pas encore valide';
$labels['chainstatus_bad_purpose'] = 'Chaîne non valide pour S/MIME';
$labels['chainstatus_no_trust_store'] = 'Aucun magasin de certificats de confiance configuré';
$labels['chainwarn_untrusted_root'] = 'Le certificat a été émis par une AC à laquelle ce serveur ne fait pas confiance.';
$labels['chainwarn_incomplete'] = 'L’émetteur de ce certificat est inconnu ; la chaîne ne peut pas être construite.';
$labels['chainwarn_expired'] = 'Un certificat de la chaîne a expiré.';
$labels['chainwarn_not_yet_valid'] = 'Un certificat de la chaîne n’est pas encore valide.';
$labels['chainwarn_bad_purpose'] = 'La chaîne de certificats n’est pas valide pour la protection des courriels.';
$labels['chainwarn_no_trust_store'] = 'Aucun magasin de certificats d’AC de confiance n’est configuré sur ce serveur ; les certificats ne peuvent pas être vérifiés.';

// compose
$labels['smimeoptions'] = 'Options S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Signer avec S/MIME';
$labels['encrypt'] = 'Chiffrer avec S/MIME';
$labels['status'] = 'État S/MIME';
$labels['nocertificate'] = 'aucun certificat pour cette identité';
$labels['id_nocert'] = 'aucun certificat pour cette identité';
$labels['id_mismatch'] = 'le certificat ne contient pas cette adresse';
$labels['id_expired'] = 'certificat expiré le $date';
$labels['id_notyet'] = 'certificat non valide avant le $date';
$labels['id_usage'] = 'certificat inutilisable pour la signature';
$labels['expiresat'] = 'valide jusqu’au $date';
$labels['certvalid'] = 'certificat valide';
$labels['signingcert'] = 'Certificat :';
$labels['recipientsstatus'] = 'Certificats des destinataires :';
$labels['recipient_ok'] = 'certificat disponible';
$labels['recipient_untrusted'] = 'certificat disponible, émetteur non approuvé';
$labels['recipient_missing'] = 'aucun certificat';
$labels['recipient_expired'] = 'certificat expiré';
$labels['recipient_invalid'] = 'certificat inutilisable';
$labels['recipient_checking'] = 'vérification…';
$labels['recipient_revocationunknown'] = 'certificat disponible, l’état de révocation n’a pas pu être vérifié';
$labels['missingtitle'] = 'Certificats de destinataires manquants';
$labels['missingintro'] = 'Le courriel ne peut pas être chiffré pour ces destinataires :';
$labels['sendwithoutencrypt'] = 'Le courriel n’a PAS été envoyé. Vous pouvez annuler et importer les certificats manquants, ou choisir explicitement de l’envoyer sans chiffrement.';
$labels['encryptlocked'] = 'Le chiffrement est exigé par l’administrateur : le courriel ne peut être envoyé que chiffré.';
$labels['decryptedwarning'] = 'Le contenu cité ou transféré provient d’un courriel CHIFFRÉ : l’envoyer sans chiffrement le divulgue en clair.';
$labels['sendunencrypted'] = 'Envoyer sans chiffrement';
$labels['cancel'] = 'Annuler';
$labels['bccwarning'] = 'Les destinataires en Cci pourront être identifiés par les autres destinataires au moyen du courriel chiffré.';
$labels['forceencryptwarning'] = 'Le courriel d’origine était chiffré. Un envoi sans chiffrement révèle le contenu cité.';
$labels['signdisabledidentity'] = 'L’identité sélectionnée n’a aucun certificat S/MIME utilisable – la signature a été désactivée.';
$labels['enigmaconflict'] = 'PGP (Enigma) et S/MIME ne peuvent pas être utilisés pour le même courriel.';
$labels['confirmdeletekey'] = 'Supprimer ce certificat ET sa clé privée ? Les courriels chiffrés pour ce certificat (y compris les anciens) ne pourront plus être déchiffrés. Cette action est irréversible.';
$labels['confirmdeletecert'] = 'Supprimer ce certificat de contact ?';
$labels['confirmreplace'] = 'Vous avez déjà un autre certificat pour cette adresse. Enregistrer le nouveau certificat et l’utiliser désormais ?';
$labels['fingerprintold'] = 'Certificat enregistré (SHA-256) :';
$labels['fingerprintnew'] = 'Nouveau certificat (SHA-256) :';
$labels['confirmuntrusted'] = 'Ce certificat n’a PAS été émis par une autorité de certification de confiance. Avant de l’enregistrer, comparez son empreinte à celle que l’expéditeur vous communique (par téléphone, par exemple) : les courriels envoyés à cette adresse seront chiffrés pour ce certificat.';
$labels['saving'] = 'Enregistrement…';
$labels['loading'] = 'Chargement…';
$labels['importkey'] = 'Importer un certificat avec sa clé privée';
$labels['importcert'] = 'Importer un certificat public';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Avertissement';
$labels['severity_error'] = 'Erreur';
$labels['badge_ok'] = 'S/MIME : signature vérifiée (détails ci-dessous)';
$labels['badge_ok_enc'] = 'S/MIME : déchiffré, signature vérifiée (détails ci-dessous)';
$labels['badge_warning'] = 'S/MIME : vérifiez les détails ci-dessous';
$labels['badge_error'] = 'S/MIME : problème – voir les détails ci-dessous';
$labels['badge_partial'] = 'S/MIME : seule une partie de ce courriel est protégée';
$labels['badge_none'] = 'Non signé avec S/MIME';
$labels['status_sig_ok'] = 'Signature S/MIME valide. Certificat de confiance. L’adresse de l’expéditeur correspond.';
$labels['badge_norevocation'] = 'S/MIME : signature vérifiée ; révocation non vérifiée';
$labels['status_sig_norevocation'] = 'Signature S/MIME valide. Certificat de confiance. L’adresse de l’expéditeur correspond. La révocation du certificat n’a pas été vérifiée.';
$labels['status_sig_norevocation_enc'] = 'Courriel chiffré. Signature S/MIME valide. Certificat de confiance. L’adresse de l’expéditeur correspond. La révocation du certificat n’a pas été vérifiée.';
$labels['status_sig_ok_enc'] = 'Courriel chiffré. Signature S/MIME valide. Certificat de confiance. L’adresse de l’expéditeur correspond.';
$labels['status_sig_untrusted'] = 'Signature cryptographiquement valide, mais il est impossible de confirmer que la chaîne de certificats est de confiance.';
$labels['status_sig_untrusted_enc'] = 'Courriel chiffré. Signature cryptographiquement valide, mais il est impossible de confirmer que la chaîne de certificats est de confiance.';
$labels['status_sig_expired'] = 'Signature valide, mais le certificat a expiré.';
$labels['status_sig_expired_enc'] = 'Courriel chiffré. Signature valide, mais le certificat a expiré.';
$labels['status_sig_notyet'] = 'Signature valide, mais le certificat n’est pas encore valide.';
$labels['status_sig_notyet_enc'] = 'Courriel chiffré. Signature valide, mais le certificat n’est pas encore valide.';
$labels['status_sig_warning'] = 'Signature cryptographiquement valide, avec des avertissements.';
$labels['status_sig_warning_enc'] = 'Courriel chiffré. Signature cryptographiquement valide, avec des avertissements.';
$labels['status_sig_invalid'] = 'La signature S/MIME est invalide ou le courriel a été modifié.';
$labels['status_sig_invalid_enc'] = 'Courriel chiffré. La signature S/MIME est invalide ou le courriel a été modifié.';
$labels['status_sig_mismatch'] = 'Le certificat de signature ne correspond pas à l’adresse de l’expéditeur.';
$labels['status_sig_mismatch_enc'] = 'Courriel chiffré. Le certificat de signature ne correspond pas à l’adresse de l’expéditeur.';
$labels['status_sig_revoked'] = 'Le certificat de signature a été révoqué.';
$labels['status_sig_revoked_enc'] = 'Courriel chiffré. Le certificat de signature a été révoqué.';
$labels['status_sig_badcert'] = 'Le certificat de signature n’est pas valide pour les signatures de courriels.';
$labels['status_sig_badcert_enc'] = 'Courriel chiffré. Le certificat de signature n’est pas valide pour les signatures de courriels.';
$labels['status_encrypted'] = 'Ce courriel était chiffré avec S/MIME et a été déchiffré.';
$labels['status_decrypt_failed'] = 'Ce courriel est chiffré avec S/MIME et n’a pas pu être déchiffré.';
$labels['status_encrypted_nested'] = 'Ce courriel contient une partie chiffrée qui n’a pas été déchiffrée.';

$labels['sig_cryptovalid'] = 'La signature est cryptographiquement valide (contenu inchangé).';
$labels['sig_modified'] = 'La signature ne correspond pas au contenu : le courriel a été modifié après sa signature.';
$labels['sig_unsupported'] = 'La signature utilise un algorithme non pris en charge.';
$labels['sig_nosigner'] = 'Le certificat du signataire n’est pas inclus dans le courriel.';
$labels['sig_malformed'] = 'La structure S/MIME est endommagée.';
$labels['sig_notverifiable'] = 'La partie signée n’a pas pu être vérifiée (imbriquée dans un autre contenu).';
$labels['sig_toomany'] = 'Ce courriel contient trop de signatures ; celle-ci n’a pas été vérifiée.';
$labels['sig_multiplesigners'] = 'Le courriel comporte $count signatures ; seule la première est évaluée ici.';
$labels['enc_weakcipher'] = 'L’algorithme $cipher utilisé pour chiffrer le contenu est obsolète.';
$labels['sig_forbiddendigest'] = 'La signature utilise l’algorithme de hachage non sécurisé $digest et n’est pas acceptée.';
$labels['sig_weakdigest'] = 'La signature utilise l’ancien algorithme de hachage $digest.';
$labels['sig_digestunverified'] = 'L’algorithme de signature n’a pas pu être contrôlé par rapport à la politique configurée.';
$labels['sig_partial'] = 'Seule une partie de ce courriel est signée ; les autres parties ne sont pas protégées.';
$labels['sig_canonicalized'] = 'Les fins de ligne du courriel ont été converties pendant l’acheminement (conversion acceptée selon la forme canonique S/MIME).';
$labels['chain_trusted'] = 'Certificat émis par une AC de confiance ($issuer).';
$labels['chain_untrusted'] = 'Ce serveur ne fait pas confiance à l’émetteur ($issuer).';
$labels['chain_incomplete'] = 'La chaîne de certificats ne peut pas être construite (émetteur $issuer inconnu).';
$labels['chain_expiredpath'] = 'Un certificat de la chaîne a expiré.';
$labels['chain_notyetpath'] = 'Un certificat de la chaîne n’est pas encore valide.';
$labels['chain_badpurpose'] = 'La chaîne de certificats n’est pas valide pour la protection des courriels.';
$labels['chain_notruststore'] = 'Aucun magasin de certificats d’AC de confiance n’est configuré – la chaîne n’a pas été vérifiée.';
$labels['cert_expired'] = 'Le certificat a expiré le $date.';
$labels['cert_expired_signedwhilevalid'] = 'Le certificat a expiré le $date. Il était encore valide à l’heure de signature déclarée par le signataire ($signed).';
$labels['cert_notyetvalid'] = 'Le certificat n’est pas valide avant le $date.';
$labels['cert_badpurpose'] = 'Le certificat ne permet pas les signatures de courriels (utilisation de la clé / utilisation étendue de la clé).';
$labels['cert_smallkey'] = 'Le certificat utilise une clé RSA faible de $bits bits.';
$labels['identity_match'] = 'L’adresse de l’expéditeur correspond au certificat ($email).';
$labels['identity_senderonly'] = 'L’adresse du champ « De » (From) ne correspond pas au certificat ($email). Seule celle du champ « Expéditeur » (Sender) correspond.';
$labels['identity_mismatch'] = 'Le certificat ($email) ne correspond PAS à l’adresse de l’expéditeur ($from).';
$labels['identity_noemail'] = 'Le certificat ne contient aucune adresse courriel : l’expéditeur ne peut pas être confirmé.';
$labels['identity_nofrom'] = 'L’adresse de l’expéditeur n’a pas pu être déterminée.';
$labels['identity_legacyemail'] = 'L’adresse courriel provient de l’ancien champ emailAddress du sujet.';
$labels['revocation_good'] = 'État de révocation : non révoqué (CRL vérifiée).';
$labels['revocation_revoked'] = 'État de révocation : RÉVOQUÉ le $date ($reason).';
$labels['revocation_unknown'] = 'État de révocation : inconnu (n’a pas pu être vérifié).';
$labels['revocation_notchecked'] = 'État de révocation : non vérifié.';
$labels['enc_decrypted'] = 'Déchiffré ($cipher).';
$labels['enc_notsigned'] = 'Le courriel n’est pas signé : l’expéditeur ne peut pas être vérifié.';
$labels['enc_unauthenticated'] = 'Le chiffrement ne protège pas l’intégrité et il n’y a aucune signature valide : le contenu a pu être modifié.';
$labels['enc_notdecrypted'] = 'Les parties chiffrées imbriquées dans un contenu transféré ou mixte ne sont pas déchiffrées automatiquement.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield n’est pas installé complètement (schéma de base de données manquant). Contactez votre administrateur.';
$messages['protectionunavailable'] = 'La protection S/MIME est exigée pour ce courriel, mais MIME Shield n’est pas disponible (schéma de base de données manquant ou obsolète). Le courriel n’a pas été envoyé. Contactez votre administrateur.';
$messages['ratelimited'] = 'Trop de tentatives. Patientez quelques minutes, puis réessayez.';
$messages['keystoreunavailable'] = 'Le magasin de clés S/MIME n’est pas configuré sur ce serveur (clé maîtresse manquante). Contactez votre administrateur.';
$messages['keystorecorrupt'] = 'Une clé privée enregistrée n’a pas pu être déverrouillée (échec du contrôle d’intégrité). Contactez votre administrateur.';
$messages['internalerror'] = 'L’opération S/MIME a échoué. Le courriel n’a pas été envoyé.';
$messages['tempdirunavailable'] = 'S/MIME n’est pas disponible : le répertoire temporaire du serveur est inutilisable. Le courriel n’a été ni envoyé ni traité. Demandez à votre administrateur de corriger le répertoire temporaire.';
$messages['dberror'] = 'Erreur de base de données.';
$messages['notfound'] = 'Élément introuvable.';
$messages['notloggedin'] = 'Session expirée.';
$messages['invalidrequest'] = 'Requête invalide.';
$messages['keyimported'] = 'Certificat et clé privée importés.';
$messages['keyimportedbound'] = 'Certificat et clé privée importés. Le certificat a été automatiquement associé à l’identité correspondante.';
$messages['keyimportedboundmulti'] = 'Certificat et clé privée importés. Le certificat a été automatiquement associé aux identités correspondantes.';
$messages['keydeleted'] = 'Certificat et clé privée supprimés.';
$messages['keyexists'] = 'Ce certificat a déjà été importé.';
$messages['certimported'] = 'Certificat importé.';
$messages['certimporteduntrusted'] = 'Le certificat a été enregistré, mais ce serveur ne fait pas confiance à son émetteur.';
$messages['certupdated'] = 'La chaîne de certificats a été mise à jour.';
$messages['certdeleted'] = 'Certificat supprimé.';
$messages['certexists'] = 'Ce certificat est déjà enregistré.';
$messages['certsaved'] = 'Certificat de l’expéditeur enregistré.';
$messages['bindingssaved'] = 'Association du certificat aux identités enregistrée.';
$messages['preferredsaved'] = 'Enregistré.';
$messages['fingerprintchanged'] = 'AVERTISSEMENT : vous avez déjà un autre certificat pour cette adresse. L’empreinte du certificat a changé. Assurez-vous que le nouveau certificat appartient réellement à votre correspondant avant de l’enregistrer.';
$messages['badpassword'] = 'Mot de passe incorrect pour le fichier du certificat.';
$messages['p12legacy'] = 'Ce fichier PKCS#12 utilise un algorithme de chiffrement obsolète (RC2, typique de l’exportation Windows « TripleDES-SHA1 ») qui n’est pas pris en charge. Exportez à nouveau le certificat avec le chiffrement « AES256-SHA256 » (assistant d’exportation de certificat de Windows) ou convertissez-le : openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Le fichier n’est pas un fichier PKCS#12 valide.';
$messages['p12nokey'] = 'Le fichier ne contient aucune clé privée.';
$messages['importnocert'] = 'Le fichier ne contient aucun certificat pour la clé privée.';
$messages['keymismatch'] = 'Le certificat ne correspond pas à la clé privée.';
$messages['keyinvalid'] = 'La clé privée n’a pas pu être lue.';
$messages['keytooweak'] = 'La clé privée est trop faible ($bits bits).';
$messages['keyunsupported'] = 'Type de clé non pris en charge.';
$messages['certinvalid'] = 'Le certificat n’a pas pu être lu.';
$messages['certnoemail'] = 'Le certificat ne contient aucune adresse courriel.';
$messages['certnoentity'] = 'Le fichier ne contient que des certificats d’AC. L’importation de certificats d’AC est réservée à l’administrateur.';
$messages['certnotsmime'] = 'Le certificat n’est pas utilisable pour S/MIME.';
$messages['publiccontainskey'] = 'Le fichier contient une clé privée. Utilisez « Certificats S/MIME » pour importer votre propre certificat.';
$messages['importempty'] = 'Aucun fichier n’a été téléversé.';
$messages['importtoolarge'] = 'Le fichier est trop volumineux.';
$messages['importtoomany'] = 'Le fichier contient trop de certificats.';
$messages['importbadtype'] = 'Type de fichier non pris en charge.';
$messages['toomanykeys'] = 'Nombre maximal de certificats atteint ($max).';
$messages['toomanycerts'] = 'Nombre maximal de certificats de contact atteint ($max).';
$messages['warn_cannotsign'] = 'Ce certificat ne peut pas être utilisé pour la signature.';
$messages['warn_cannotencrypt'] = 'Ce certificat ne peut pas être utilisé pour le chiffrement.';
$messages['warn_expired'] = 'Ce certificat a expiré. Il est conservé pour déchiffrer les anciens courriels, mais il ne peut pas être utilisé pour la signature.';
$messages['warn_notyetvalid'] = 'Ce certificat n’est pas encore valide.';
$messages['warn_noemail'] = 'Ce certificat ne contient aucune adresse courriel et ne peut pas être associé à une identité.';
$messages['savecertrefused'] = 'Le certificat ne peut être enregistré qu’à partir d’un courriel dont la signature est valide et correspond à l’expéditeur.';
// sending
$messages['signnocert'] = 'Aucun certificat S/MIME n’est associé à l’identité $email. Le courriel n’a pas été envoyé.';
$messages['signaddressmismatch'] = 'Le certificat S/MIME ne couvre pas l’adresse $email. Le courriel n’a pas été envoyé.';
$messages['signcertexpired'] = 'Votre certificat S/MIME a expiré le $date. Le courriel n’a pas été envoyé.';
$messages['signcertnotyet'] = 'Votre certificat S/MIME n’est pas valide avant le $date. Le courriel n’a pas été envoyé.';
$messages['signcertusage'] = 'Votre certificat ne peut pas être utilisé pour la signature. Le courriel n’a pas été envoyé.';
$messages['signnoidentity'] = 'S/MIME exige l’envoi depuis l’une de vos identités. Le courriel n’a pas été envoyé.';
$messages['fromidentitymismatch'] = 'L’adresse du champ « De » ne correspond pas à l’identité sélectionnée. Le courriel n’a pas été envoyé.';
$messages['signfailed'] = 'Échec de signature. Le courriel n’a pas été envoyé.';
$messages['encryptfailed'] = 'Échec de chiffrement. Le courriel n’a pas été envoyé.';
$messages['encryptmissingcerts'] = 'Aucun certificat valide pour les destinataires suivants : $emails. Le courriel n’a PAS été envoyé.';
$messages['encryptnoself'] = 'Un courriel chiffré adressé uniquement à des destinataires en Cci nécessite votre propre certificat de chiffrement. Le courriel n’a pas été envoyé.';
$messages['norecipients'] = 'Aucun destinataire.';
$messages['toomanyrecipients'] = 'Trop de destinataires pour le chiffrement S/MIME (maximum $max).';
$messages['messagetoolarge'] = 'Le courriel est trop volumineux pour le traitement S/MIME.';
$messages['draftnoselfcert'] = 'Le brouillon n’a pas pu être enregistré chiffré : vous n’avez pas de certificat de chiffrement personnel pour cette identité. Désactivez « Chiffrer avec S/MIME » ou importez votre certificat.';
$messages['signingdisabled'] = 'La signature S/MIME est désactivée par l’administrateur.';
$messages['encryptiondisabled'] = 'Le chiffrement S/MIME est désactivé par l’administrateur.';
$messages['decryptedplaintext'] = 'Ce courriel reprend le contenu d’un courriel chiffré et doit être envoyé (et enregistré) sous forme chiffrée.';
$labels['decryptedreplywarning'] = 'Ce courriel inclut du contenu déchiffré. Le chiffrement seul n’authentifie pas son expéditeur d’origine. Vérifiez la signature d’origine et tous les destinataires avant de partager du contenu cité ou transféré, même dans une réponse chiffrée.';
$messages['conflictotherplugin'] = 'Le courriel a déjà été traité par un autre module de chiffrement. Le courriel n’a pas été envoyé.';
$messages['bccsendfailed'] = 'La remise d’une copie Cci chiffrée séparément a échoué. Le courriel n’a pas été envoyé aux autres destinataires, mais des copies Cci remises avant l’échec sont peut-être déjà arrivées – vérifiez avant de renvoyer le courriel.';
$messages['bccmainsendfailed'] = 'Les copies Cci chiffrées séparément ont été remises, mais l’envoi aux autres destinataires a échoué. N’envoyez pas à nouveau le courriel aux destinataires en Cci – ils l’ont déjà reçu.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Aucune de vos clés privées ne peut déchiffrer ce courriel.';
$messages['decrypt_nokeys'] = 'Vous n’avez aucune clé privée S/MIME sur ce serveur. Importez votre certificat (Paramètres > Certificats S/MIME).';
$messages['decrypt_failed'] = 'Échec de déchiffrement.';
$messages['unsupportedalgorithm'] = 'Le courriel utilise un algorithme non pris en charge (ou un ancien algorithme désactivé).';
$messages['unsupportedcompressed'] = 'Le contenu S/MIME compressé n’est pas pris en charge.';
$messages['malformed'] = 'La structure S/MIME est endommagée.';
$messages['revocationunavailable'] = 'Informations de révocation indisponibles.';
