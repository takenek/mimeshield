<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - English (United Kingdom) localization (en_GB)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME certificates';
$labels['mykeystitle'] = 'Your S/MIME certificates and private keys';
$labels['contactcerts'] = 'S/MIME contacts';
$labels['contactcertstitle'] = 'Public S/MIME certificates of your correspondents';
$labels['importtitle'] = 'Import a certificate';
$labels['importkey'] = 'Import certificate with private key';
$labels['importcert'] = 'Import public certificate';
$labels['importkeyintro'] = 'Upload a PKCS#12 file (.p12/.pfx) or a PEM file containing your certificate and private key.';
$labels['importcertintro'] = 'Upload the public certificate of a correspondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Certificate file';
$labels['certfile'] = 'Certificate file';
$labels['p12password'] = 'File password';
$labels['passwordnotstored'] = 'The password is used only to open the file now. It is never stored.';
$labels['maxsize'] = 'Maximum file size: $size';
$labels['import'] = 'Import';
$labels['keyprops'] = 'Certificate details';
$labels['certprops'] = 'Certificate details';
$labels['keystorednotice'] = 'Your private key is stored encrypted on the server and is used only on the server to sign and decrypt messages. It is never sent to your browser and cannot be exported.';
$labels['exportpublic'] = 'Download public certificate';
$labels['deletekey'] = 'Delete certificate and private key';
$labels['deletecert'] = 'Delete certificate';
$labels['signidentities'] = 'Use for signing messages from';
$labels['signidentitieshint'] = 'Only identities whose email address is contained in this certificate can be selected.';
$labels['savebindings'] = 'Save';
$labels['unsavedchanges'] = 'Changes have not been saved yet.';
$labels['unsavedhint'] = 'If the configuration is correct, click Save.';
$labels['bind_notusable'] = '(certificate expired, not yet valid or not usable for signing)';
$labels['bind_wrongaddress'] = '(address not in certificate)';
$labels['preferredcert'] = 'Certificate used for encryption';
$labels['makepreferred'] = 'Use this certificate';
$labels['certsforaddress'] = '$n certificates stored for this address';
$labels['nokeys'] = 'No certificates imported yet';
$labels['nocerts'] = 'No contact certificates stored yet';
$labels['error'] = 'Error';
$labels['replacetitle'] = 'Certificate change';
$labels['replacebutton'] = 'Store new certificate';
$labels['oldfingerprint'] = 'Stored certificate (SHA-256)';
$labels['newfingerprint'] = 'New certificate (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Sign all messages with S/MIME by default';
$labels['prefencryptdefault'] = 'Encrypt all messages with S/MIME by default';

// certificate fields
$labels['subject'] = 'Subject';
$labels['issuer'] = 'Issuer';
$labels['emailaddress'] = 'Email address';
$labels['serial'] = 'Serial number';
$labels['fingerprint'] = 'SHA-256 fingerprint';
$labels['validfrom'] = 'Valid from';
$labels['validuntil'] = 'Valid until';
$labels['keyusage'] = 'Key usage';
$labels['extkeyusage'] = 'Extended key usage';
$labels['keyalgorithm'] = 'Key algorithm';
$labels['signaturealg'] = 'Signature algorithm';
$labels['chainstatus'] = 'Chain status';
$labels['chain'] = 'Certificate chain';
$labels['usage'] = 'Usable for';
$labels['usage_sign'] = 'signing';
$labels['usage_encrypt'] = 'encryption';
$labels['trust'] = 'Trust';
$labels['source'] = 'Source';
$labels['added'] = 'Added';
$labels['digest'] = 'Digest algorithm';
$labels['signingtime'] = 'Signing time (claimed by the signer)';
$labels['notrestricted'] = 'not restricted';
$labels['legacyemailshort'] = 'legacy: subject emailAddress only';
$labels['certdetails'] = 'Certificate details';
$labels['savesendercert'] = 'Save sender certificate to S/MIME contacts';

$labels['badge_valid'] = 'valid';
$labels['badge_expired'] = 'expired';
$labels['badge_notyet'] = 'not yet valid';
$labels['badge_signing'] = 'signing';
$labels['badge_preferred'] = 'preferred';
$labels['trust_verified'] = 'chain verified';
$labels['trust_untrusted'] = 'untrusted issuer';
$labels['trust_observed'] = 'observed (not verified)';
$labels['source_import'] = 'imported by you';
$labels['source_message'] = 'saved from a signed message';

$labels['chainstatus_trusted'] = 'Trusted (chain to a configured trust anchor)';
$labels['chainstatus_untrusted_root'] = 'Untrusted root certificate';
$labels['chainstatus_incomplete'] = 'Chain incomplete (issuer unknown)';
$labels['chainstatus_expired'] = 'A certificate in the chain has expired';
$labels['chainstatus_not_yet_valid'] = 'A certificate in the chain is not yet valid';
$labels['chainstatus_bad_purpose'] = 'Chain not valid for S/MIME';
$labels['chainstatus_no_trust_store'] = 'No trust store configured';
$labels['chainwarn_untrusted_root'] = 'The certificate was issued by a CA that is not trusted by this server.';
$labels['chainwarn_incomplete'] = 'The issuer of this certificate is unknown, so the chain cannot be built.';
$labels['chainwarn_expired'] = 'A certificate in the chain has expired.';
$labels['chainwarn_not_yet_valid'] = 'A certificate in the chain is not yet valid.';
$labels['chainwarn_bad_purpose'] = 'The certificate chain is not valid for email protection.';
$labels['chainwarn_no_trust_store'] = 'No CA trust store is configured on this server; certificates cannot be verified.';

// compose
$labels['smimeoptions'] = 'S/MIME options';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Sign S/MIME';
$labels['encrypt'] = 'Encrypt S/MIME';
$labels['status'] = 'S/MIME status';
$labels['nocertificate'] = 'no certificate for this identity';
$labels['id_nocert'] = 'no certificate for this identity';
$labels['id_mismatch'] = 'the certificate does not contain this address';
$labels['id_expired'] = 'certificate expired on $date';
$labels['id_notyet'] = 'certificate not valid before $date';
$labels['id_usage'] = 'certificate not usable for signing';
$labels['expiresat'] = 'valid until $date';
$labels['certvalid'] = 'certificate valid';
$labels['signingcert'] = 'Certificate:';
$labels['recipientsstatus'] = 'Recipient certificates:';
$labels['recipient_ok'] = 'certificate available';
$labels['recipient_untrusted'] = 'certificate available, issuer not trusted';
$labels['recipient_missing'] = 'no certificate';
$labels['recipient_expired'] = 'certificate expired';
$labels['recipient_invalid'] = 'certificate not usable';
$labels['recipient_checking'] = 'checking...';
$labels['recipient_revocationunknown'] = 'certificate available, revocation status could not be checked';
$labels['missingtitle'] = 'Missing recipient certificates';
$labels['missingintro'] = 'The message cannot be encrypted for these recipients:';
$labels['sendwithoutencrypt'] = 'The message has NOT been sent. You can cancel and import the missing certificates, or explicitly send it without encryption.';
$labels['encryptlocked'] = 'Encryption is required by the administrator: the message can only be sent encrypted.';
$labels['decryptedwarning'] = 'The quoted or forwarded content comes from an ENCRYPTED message: sending without encryption discloses it in plain text.';
$labels['sendunencrypted'] = 'Send without encryption';
$labels['cancel'] = 'Cancel';
$labels['bccwarning'] = 'Bcc recipients will be identifiable by the other recipients through the encrypted message.';
$labels['forceencryptwarning'] = 'The original message was encrypted. Sending without encryption reveals the quoted content.';
$labels['signdisabledidentity'] = 'The selected identity has no usable S/MIME certificate - signing was switched off.';
$labels['enigmaconflict'] = 'PGP (Enigma) and S/MIME cannot be used for the same message.';
$labels['confirmdeletekey'] = 'Delete this certificate AND its private key? It will no longer be possible to decrypt messages encrypted for this certificate (including old messages). This cannot be undone.';
$labels['confirmdeletecert'] = 'Delete this contact certificate?';
$labels['confirmreplace'] = 'You already have a different certificate for this address. Store the new certificate and use it from now on?';
$labels['fingerprintold'] = 'Stored certificate (SHA-256):';
$labels['fingerprintnew'] = 'New certificate (SHA-256):';
$labels['confirmuntrusted'] = 'This certificate was NOT issued by a trusted certification authority. Check its fingerprint with the sender (e.g. by phone) before storing it: messages to this address will be encrypted for this certificate.';
$labels['saving'] = 'Saving...';
$labels['loading'] = 'Loading...';
$labels['importkey'] = 'Import certificate with private key';
$labels['importcert'] = 'Import public certificate';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Warning';
$labels['severity_error'] = 'Error';
$labels['badge_ok'] = 'S/MIME: signature verified (details below)';
$labels['badge_ok_enc'] = 'S/MIME: decrypted, signature verified (details below)';
$labels['badge_warning'] = 'S/MIME: check the details below';
$labels['badge_error'] = 'S/MIME: problem - see the details below';
$labels['badge_partial'] = 'S/MIME: only a part of this message is protected';
$labels['badge_none'] = 'Not signed with S/MIME';
$labels['status_sig_ok'] = 'S/MIME signature valid. Certificate trusted. Sender address matches.';
$labels['badge_norevocation'] = 'S/MIME: signature verified; revocation not checked';
$labels['status_sig_norevocation'] = 'S/MIME signature valid. Certificate trusted. Sender address matches. Certificate revocation was not checked.';
$labels['status_sig_norevocation_enc'] = 'Encrypted message. S/MIME signature valid, certificate trusted, sender address matches. Certificate revocation was not checked.';
$labels['status_sig_ok_enc'] = 'Encrypted message. S/MIME signature valid, certificate trusted, sender address matches.';
$labels['status_sig_untrusted'] = 'Signature cryptographically valid, but the certificate chain cannot be confirmed as trusted.';
$labels['status_sig_untrusted_enc'] = 'Encrypted message. Signature cryptographically valid, but the certificate chain cannot be confirmed as trusted.';
$labels['status_sig_expired'] = 'Signature valid, but the certificate has expired.';
$labels['status_sig_expired_enc'] = 'Encrypted message. Signature valid, but the certificate has expired.';
$labels['status_sig_notyet'] = 'Signature valid, but the certificate is not yet valid.';
$labels['status_sig_notyet_enc'] = 'Encrypted message. Signature valid, but the certificate is not yet valid.';
$labels['status_sig_warning'] = 'Signature cryptographically valid, with warnings.';
$labels['status_sig_warning_enc'] = 'Encrypted message. Signature cryptographically valid, with warnings.';
$labels['status_sig_invalid'] = 'The S/MIME signature is invalid or the message has been modified.';
$labels['status_sig_invalid_enc'] = 'Encrypted message. The S/MIME signature is invalid or the message has been modified.';
$labels['status_sig_mismatch'] = 'The signing certificate does not match the sender address.';
$labels['status_sig_mismatch_enc'] = 'Encrypted message. The signing certificate does not match the sender address.';
$labels['status_sig_revoked'] = 'The signing certificate has been revoked.';
$labels['status_sig_revoked_enc'] = 'Encrypted message. The signing certificate has been revoked.';
$labels['status_sig_badcert'] = 'The signing certificate is not valid for email signatures.';
$labels['status_sig_badcert_enc'] = 'Encrypted message. The signing certificate is not valid for email signatures.';
$labels['status_encrypted'] = 'This message was encrypted with S/MIME and has been decrypted.';
$labels['status_decrypt_failed'] = 'This message is encrypted with S/MIME and could not be decrypted.';
$labels['status_encrypted_nested'] = 'This message contains an encrypted part that was not decrypted.';

$labels['sig_cryptovalid'] = 'The signature is cryptographically valid (content unchanged).';
$labels['sig_modified'] = 'The signature does not match the content: the message was modified after signing.';
$labels['sig_unsupported'] = 'The signature uses an unsupported algorithm.';
$labels['sig_nosigner'] = 'The signing certificate is not included in the message.';
$labels['sig_malformed'] = 'The S/MIME structure is damaged.';
$labels['sig_notverifiable'] = 'The signed part could not be verified (nested inside other content).';
$labels['sig_toomany'] = 'This message contains too many signatures; this one was not verified.';
$labels['sig_multiplesigners'] = 'The message carries $count signatures; only the first one is evaluated here.';
$labels['enc_weakcipher'] = 'The content encryption algorithm $cipher is outdated.';
$labels['sig_forbiddendigest'] = 'The signature uses the insecure digest algorithm $digest and is not accepted.';
$labels['sig_weakdigest'] = 'The signature uses the legacy digest algorithm $digest.';
$labels['sig_digestunverified'] = 'The signature algorithm could not be checked against the configured policy.';
$labels['sig_partial'] = 'Only a part of this message is signed; other parts are not protected.';
$labels['sig_canonicalized'] = 'Line endings of the message were converted in transit (accepted as per the S/MIME canonical form).';
$labels['chain_trusted'] = 'Certificate issued by a trusted CA ($issuer).';
$labels['chain_untrusted'] = 'The issuer ($issuer) is not trusted by this server.';
$labels['chain_incomplete'] = 'The certificate chain cannot be built (issuer $issuer unknown).';
$labels['chain_expiredpath'] = 'A certificate in the chain has expired.';
$labels['chain_notyetpath'] = 'A certificate in the chain is not yet valid.';
$labels['chain_badpurpose'] = 'The certificate chain is not valid for email protection.';
$labels['chain_notruststore'] = 'No CA trust store configured - the chain was not checked.';
$labels['cert_expired'] = 'The certificate expired on $date.';
$labels['cert_expired_signedwhilevalid'] = 'The certificate expired on $date. It was still valid at the signing time claimed by the signer ($signed).';
$labels['cert_notyetvalid'] = 'The certificate is not valid before $date.';
$labels['cert_badpurpose'] = 'The certificate does not allow email signatures (key usage / extended key usage).';
$labels['cert_smallkey'] = 'The certificate uses a weak $bits-bit RSA key.';
$labels['identity_match'] = 'Sender address matches the certificate ($email).';
$labels['identity_senderonly'] = 'The From address does not match the certificate ($email); only the Sender header does.';
$labels['identity_mismatch'] = 'The certificate ($email) does NOT match the sender address ($from).';
$labels['identity_noemail'] = 'The certificate contains no email address: the sender cannot be confirmed.';
$labels['identity_nofrom'] = 'The sender address could not be determined.';
$labels['identity_legacyemail'] = 'The email address is taken from the legacy emailAddress subject field.';
$labels['revocation_good'] = 'Revocation status: not revoked (CRL checked).';
$labels['revocation_revoked'] = 'Revocation status: REVOKED on $date ($reason).';
$labels['revocation_unknown'] = 'Revocation status: unknown (could not be checked).';
$labels['revocation_notchecked'] = 'Revocation status: not checked.';
$labels['enc_decrypted'] = 'Decrypted ($cipher).';
$labels['enc_notsigned'] = 'The message is not signed: the sender cannot be verified.';
$labels['enc_unauthenticated'] = 'The encryption does not protect integrity and there is no valid signature: the content may have been altered.';
$labels['enc_notdecrypted'] = 'Encrypted parts inside forwarded or mixed content are not decrypted automatically.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield is not installed completely (database schema missing). Please contact your administrator.';
$messages['protectionunavailable'] = 'S/MIME protection is required for this message, but MIME Shield is not available (database schema missing or outdated). The message was not sent. Please contact your administrator.';
$messages['ratelimited'] = 'Too many attempts. Please wait a few minutes and try again.';
$messages['keystoreunavailable'] = 'The S/MIME key store is not configured on this server (master key missing). Please contact your administrator.';
$messages['keystorecorrupt'] = 'A stored private key could not be unlocked (integrity check failed). Please contact your administrator.';
$messages['internalerror'] = 'S/MIME operation failed. The message was not sent.';
$messages['tempdirunavailable'] = 'S/MIME is unavailable: the server\'s temporary directory cannot be used. The message was not sent or processed. Please ask your administrator to fix the temporary directory.';
$messages['dberror'] = 'Database error.';
$messages['notfound'] = 'Item not found.';
$messages['notloggedin'] = 'Session expired.';
$messages['invalidrequest'] = 'Invalid request.';
$messages['keyimported'] = 'Certificate and private key imported.';
$messages['keyimportedbound'] = 'Certificate and private key imported. The certificate was automatically assigned to the matching identity.';
$messages['keyimportedboundmulti'] = 'Certificate and private key imported. The certificate was automatically assigned to the matching identities.';
$messages['keydeleted'] = 'Certificate and private key deleted.';
$messages['keyexists'] = 'This certificate has already been imported.';
$messages['certimported'] = 'Certificate imported.';
$messages['certimporteduntrusted'] = 'The certificate was stored, but its issuer is not trusted by this server.';
$messages['certupdated'] = 'The certificate chain was updated.';
$messages['certdeleted'] = 'Certificate deleted.';
$messages['certexists'] = 'This certificate is already stored.';
$messages['certsaved'] = 'Sender certificate saved.';
$messages['bindingssaved'] = 'Certificate assignment to identities saved.';
$messages['preferredsaved'] = 'Saved.';
$messages['fingerprintchanged'] = 'WARNING: you already have a different certificate for this address. The certificate fingerprint changed. Make sure the new certificate really belongs to your correspondent before storing it.';
$messages['badpassword'] = 'Wrong password for the certificate file.';
$messages['p12legacy'] = 'This PKCS#12 file uses an outdated encryption algorithm (RC2, typical for the Windows "TripleDES-SHA1" export) that is not supported. Export the certificate again with "AES256-SHA256" encryption (Windows certificate export wizard) or convert it: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'The file is not a valid PKCS#12 file.';
$messages['p12nokey'] = 'The file contains no private key.';
$messages['importnocert'] = 'The file contains no certificate for the private key.';
$messages['keymismatch'] = 'The certificate does not match the private key.';
$messages['keyinvalid'] = 'The private key could not be read.';
$messages['keytooweak'] = 'The private key is too weak ($bits bits).';
$messages['keyunsupported'] = 'Unsupported key type.';
$messages['certinvalid'] = 'The certificate could not be read.';
$messages['certnoemail'] = 'The certificate contains no email address.';
$messages['certnoentity'] = 'The file contains only CA certificates. Importing CA certificates is reserved for the administrator.';
$messages['certnotsmime'] = 'The certificate is not usable for S/MIME.';
$messages['publiccontainskey'] = 'The file contains a private key. Use "S/MIME certificates" to import your own certificate.';
$messages['importempty'] = 'No file was uploaded.';
$messages['importtoolarge'] = 'The file is too large.';
$messages['importtoomany'] = 'The file contains too many certificates.';
$messages['importbadtype'] = 'Unsupported file type.';
$messages['toomanykeys'] = 'Maximum number of certificates reached ($max).';
$messages['toomanycerts'] = 'Maximum number of contact certificates reached ($max).';
$messages['warn_cannotsign'] = 'This certificate cannot be used for signing.';
$messages['warn_cannotencrypt'] = 'This certificate cannot be used for encryption.';
$messages['warn_expired'] = 'This certificate has expired. It is kept to decrypt older messages, but it cannot be used for signing.';
$messages['warn_notyetvalid'] = 'This certificate is not yet valid.';
$messages['warn_noemail'] = 'This certificate contains no email address and cannot be assigned to an identity.';
$messages['savecertrefused'] = 'The certificate can only be saved from a message with a valid signature matching the sender.';
// sending
$messages['signnocert'] = 'No S/MIME certificate is assigned to the identity $email. The message was not sent.';
$messages['signaddressmismatch'] = 'The S/MIME certificate does not cover the address $email. The message was not sent.';
$messages['signcertexpired'] = 'Your S/MIME certificate expired on $date. The message was not sent.';
$messages['signcertnotyet'] = 'Your S/MIME certificate is not valid before $date. The message was not sent.';
$messages['signcertusage'] = 'Your certificate cannot be used for signing. The message was not sent.';
$messages['signnoidentity'] = 'S/MIME requires sending from one of your identities. The message was not sent.';
$messages['fromidentitymismatch'] = 'The From address does not match the selected identity. The message was not sent.';
$messages['signfailed'] = 'Signing failed. The message was not sent.';
$messages['encryptfailed'] = 'Encryption failed. The message was not sent.';
$messages['encryptmissingcerts'] = 'No valid certificate found for $emails. The message was NOT sent.';
$messages['encryptnoself'] = 'To send an encrypted message to Bcc recipients only, you need your own encryption certificate. The message was not sent.';
$messages['norecipients'] = 'No recipients.';
$messages['toomanyrecipients'] = 'Too many recipients for S/MIME encryption (maximum $max).';
$messages['messagetoolarge'] = 'The message is too large for S/MIME processing.';
$messages['draftnoselfcert'] = 'The draft could not be saved in encrypted form: you do not have your own encryption certificate for this identity. Disable "Encrypt S/MIME" or import your certificate.';
$messages['signingdisabled'] = 'S/MIME signing is disabled by the administrator.';
$messages['encryptiondisabled'] = 'S/MIME encryption is disabled by the administrator.';
$messages['decryptedplaintext'] = 'This message contains content of an encrypted message and must be sent (and saved) encrypted.';
$labels['decryptedreplywarning'] = 'This message includes decrypted content. Encryption alone does not authenticate its original sender. Verify the original signature and all recipients before sharing quoted or forwarded content, even in an encrypted reply.';
$messages['conflictotherplugin'] = 'The message was already processed by another encryption plugin. The message was not sent.';
$messages['bccsendfailed'] = 'Delivery of a separately encrypted Bcc copy failed. The message was not sent to the other recipients, but Bcc copies delivered before the failure may already have arrived - check before sending again.';
$messages['bccmainsendfailed'] = 'The separately encrypted Bcc copies were delivered, but sending to the other recipients failed. Do not send the message to the Bcc recipients again - they already have it.';
// decrypt / verify
$messages['decrypt_nokey'] = 'None of your private keys can decrypt this message.';
$messages['decrypt_nokeys'] = 'You have no S/MIME private key on this server. Import your certificate (Settings > S/MIME certificates).';
$messages['decrypt_failed'] = 'Decryption failed.';
$messages['unsupportedalgorithm'] = 'The message uses an unsupported (or disabled legacy) algorithm.';
$messages['unsupportedcompressed'] = 'Compressed S/MIME content is not supported.';
$messages['malformed'] = 'The S/MIME structure is damaged.';
$messages['revocationunavailable'] = 'Revocation information unavailable.';
