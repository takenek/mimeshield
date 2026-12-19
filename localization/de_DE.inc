<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - German localization (de_DE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-Zertifikate';
$labels['mykeystitle'] = 'Ihre S/MIME-Zertifikate und privaten Schlüssel';
$labels['contactcerts'] = 'S/MIME-Kontakte';
$labels['contactcertstitle'] = 'Öffentliche S/MIME-Zertifikate Ihrer Kommunikationspartner';
$labels['importtitle'] = 'Zertifikat importieren';
$labels['importkey'] = 'Zertifikat mit privatem Schlüssel importieren';
$labels['importcert'] = 'Öffentliches Zertifikat importieren';
$labels['importkeyintro'] = 'Laden Sie eine PKCS#12-Datei (.p12/.pfx) oder eine PEM-Datei hoch, die Ihr Zertifikat und Ihren privaten Schlüssel enthält.';
$labels['importcertintro'] = 'Laden Sie das öffentliche Zertifikat eines Kommunikationspartners hoch (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Zertifikatsdatei';
$labels['certfile'] = 'Zertifikatsdatei';
$labels['p12password'] = 'Passwort der Datei';
$labels['passwordnotstored'] = 'Das Passwort wird nur verwendet, um die Datei jetzt zu öffnen. Es wird niemals gespeichert.';
$labels['maxsize'] = 'Maximale Dateigröße: $size';
$labels['import'] = 'Importieren';
$labels['keyprops'] = 'Zertifikatsdetails';
$labels['certprops'] = 'Zertifikatsdetails';
$labels['keystorednotice'] = 'Ihr privater Schlüssel wird verschlüsselt auf dem Server gespeichert und nur auf dem Server zum Signieren und Entschlüsseln von Nachrichten verwendet. Er wird niemals an Ihren Browser gesendet und kann nicht exportiert werden.';
$labels['exportpublic'] = 'Öffentliches Zertifikat herunterladen';
$labels['deletekey'] = 'Zertifikat und privaten Schlüssel löschen';
$labels['deletecert'] = 'Zertifikat löschen';
$labels['signidentities'] = 'Zum Signieren von Nachrichten folgender Identitäten verwenden';
$labels['signidentitieshint'] = 'Es können nur Identitäten ausgewählt werden, deren E-Mail-Adresse in diesem Zertifikat enthalten ist.';
$labels['savebindings'] = 'Speichern';
$labels['unsavedchanges'] = 'Die Änderungen wurden noch nicht gespeichert.';
$labels['unsavedhint'] = 'Wenn die Konfiguration korrekt ist, klicken Sie auf »Speichern«.';
$labels['bind_notusable'] = '(Zertifikat abgelaufen, noch nicht gültig oder nicht zum Signieren verwendbar)';
$labels['bind_wrongaddress'] = '(Adresse nicht im Zertifikat enthalten)';
$labels['preferredcert'] = 'Für die Verschlüsselung verwendetes Zertifikat';
$labels['makepreferred'] = 'Dieses Zertifikat verwenden';
$labels['certsforaddress'] = '$n Zertifikate für diese Adresse gespeichert';
$labels['nokeys'] = 'Noch keine Zertifikate importiert';
$labels['nocerts'] = 'Noch keine Kontaktzertifikate gespeichert';
$labels['error'] = 'Fehler';
$labels['replacetitle'] = 'Zertifikatsänderung';
$labels['replacebutton'] = 'Neues Zertifikat speichern';
$labels['oldfingerprint'] = 'Gespeichertes Zertifikat (SHA-256)';
$labels['newfingerprint'] = 'Neues Zertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Alle Nachrichten standardmäßig mit S/MIME signieren';
$labels['prefencryptdefault'] = 'Alle Nachrichten standardmäßig mit S/MIME verschlüsseln';

// certificate fields
$labels['subject'] = 'Inhaber';
$labels['issuer'] = 'Aussteller';
$labels['emailaddress'] = 'E-Mail-Adresse';
$labels['serial'] = 'Seriennummer';
$labels['fingerprint'] = 'SHA-256-Fingerabdruck';
$labels['validfrom'] = 'Gültig ab';
$labels['validuntil'] = 'Gültig bis';
$labels['keyusage'] = 'Schlüsselverwendung';
$labels['extkeyusage'] = 'Erweiterte Schlüsselverwendung';
$labels['keyalgorithm'] = 'Schlüsselalgorithmus';
$labels['signaturealg'] = 'Signaturalgorithmus';
$labels['chainstatus'] = 'Kettenstatus';
$labels['chain'] = 'Zertifikatskette';
$labels['usage'] = 'Verwendbar für';
$labels['usage_sign'] = 'Signieren';
$labels['usage_encrypt'] = 'Verschlüsseln';
$labels['trust'] = 'Vertrauen';
$labels['source'] = 'Herkunft';
$labels['added'] = 'Hinzugefügt';
$labels['digest'] = 'Hash-Algorithmus';
$labels['signingtime'] = 'Signaturzeitpunkt (vom Unterzeichner angegeben)';
$labels['notrestricted'] = 'nicht eingeschränkt';
$labels['legacyemailshort'] = 'veraltet: nur emailAddress-Feld des Inhabers';
$labels['certdetails'] = 'Zertifikatsdetails';
$labels['savesendercert'] = 'Absenderzertifikat in den S/MIME-Kontakten speichern';

$labels['badge_valid'] = 'gültig';
$labels['badge_expired'] = 'abgelaufen';
$labels['badge_notyet'] = 'noch nicht gültig';
$labels['badge_signing'] = 'zum Signieren';
$labels['badge_preferred'] = 'bevorzugt';
$labels['trust_verified'] = 'Kette überprüft';
$labels['trust_untrusted'] = 'nicht vertrauenswürdiger Aussteller';
$labels['trust_observed'] = 'beobachtet (nicht überprüft)';
$labels['source_import'] = 'von Ihnen importiert';
$labels['source_message'] = 'aus einer signierten Nachricht gespeichert';

$labels['chainstatus_trusted'] = 'Vertrauenswürdig (Kette bis zu einem konfigurierten Vertrauensanker)';
$labels['chainstatus_untrusted_root'] = 'Nicht vertrauenswürdiges Stammzertifikat';
$labels['chainstatus_incomplete'] = 'Kette unvollständig (Aussteller unbekannt)';
$labels['chainstatus_expired'] = 'Ein Zertifikat in der Kette ist abgelaufen';
$labels['chainstatus_not_yet_valid'] = 'Ein Zertifikat in der Kette ist noch nicht gültig';
$labels['chainstatus_bad_purpose'] = 'Kette nicht gültig für S/MIME';
$labels['chainstatus_no_trust_store'] = 'Kein Vertrauensspeicher konfiguriert';
$labels['chainwarn_untrusted_root'] = 'Das Zertifikat wurde von einer Zertifizierungsstelle (CA) ausgestellt, der dieser Server nicht vertraut.';
$labels['chainwarn_incomplete'] = 'Der Aussteller dieses Zertifikats ist unbekannt, die Kette kann nicht aufgebaut werden.';
$labels['chainwarn_expired'] = 'Ein Zertifikat in der Kette ist abgelaufen.';
$labels['chainwarn_not_yet_valid'] = 'Ein Zertifikat in der Kette ist noch nicht gültig.';
$labels['chainwarn_bad_purpose'] = 'Die Zertifikatskette ist nicht für den E-Mail-Schutz gültig.';
$labels['chainwarn_no_trust_store'] = 'Auf diesem Server ist kein CA-Vertrauensspeicher konfiguriert; Zertifikate können nicht überprüft werden.';

// compose
$labels['smimeoptions'] = 'S/MIME-Optionen';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Mit S/MIME signieren';
$labels['encrypt'] = 'Mit S/MIME verschlüsseln';
$labels['status'] = 'S/MIME-Status';
$labels['nocertificate'] = 'kein Zertifikat für diese Identität';
$labels['id_nocert'] = 'kein Zertifikat für diese Identität';
$labels['id_mismatch'] = 'Zertifikat enthält diese Adresse nicht';
$labels['id_expired'] = 'Zertifikat am $date abgelaufen';
$labels['id_notyet'] = 'Zertifikat erst ab $date gültig';
$labels['id_usage'] = 'Zertifikat nicht zum Signieren verwendbar';
$labels['expiresat'] = 'gültig bis $date';
$labels['certvalid'] = 'Zertifikat gültig';
$labels['signingcert'] = 'Zertifikat:';
$labels['recipientsstatus'] = 'Empfängerzertifikate:';
$labels['recipient_ok'] = 'Zertifikat vorhanden';
$labels['recipient_untrusted'] = 'Zertifikat vorhanden, Aussteller nicht vertrauenswürdig';
$labels['recipient_missing'] = 'kein Zertifikat';
$labels['recipient_expired'] = 'Zertifikat abgelaufen';
$labels['recipient_invalid'] = 'Zertifikat nicht verwendbar';
$labels['recipient_checking'] = 'wird geprüft …';
$labels['recipient_revocationunknown'] = 'Zertifikat vorhanden, Widerrufsstatus konnte nicht geprüft werden';
$labels['missingtitle'] = 'Fehlende Empfängerzertifikate';
$labels['missingintro'] = 'Die Nachricht kann für diese Empfänger nicht verschlüsselt werden:';
$labels['sendwithoutencrypt'] = 'Die Nachricht wurde NICHT gesendet. Sie können abbrechen und die fehlenden Zertifikate importieren oder die Nachricht ausdrücklich unverschlüsselt senden.';
$labels['encryptlocked'] = 'Die Verschlüsselung ist vom Administrator vorgeschrieben: Die Nachricht kann nur verschlüsselt gesendet werden.';
$labels['decryptedwarning'] = 'Der zitierte oder weitergeleitete Inhalt stammt aus einer VERSCHLÜSSELTEN Nachricht: Wenn Sie ohne Verschlüsselung senden, wird er im Klartext offengelegt.';
$labels['sendunencrypted'] = 'Unverschlüsselt senden';
$labels['cancel'] = 'Abbrechen';
$labels['bccwarning'] = 'Blindkopie-Empfänger (Bcc) sind für die anderen Empfänger anhand der verschlüsselten Nachricht identifizierbar.';
$labels['forceencryptwarning'] = 'Die Originalnachricht war verschlüsselt. Wenn Sie ohne Verschlüsselung senden, wird der zitierte Inhalt offengelegt.';
$labels['signdisabledidentity'] = 'Die ausgewählte Identität hat kein verwendbares S/MIME-Zertifikat – das Signieren wurde ausgeschaltet.';
$labels['enigmaconflict'] = 'PGP (Enigma) und S/MIME können nicht für dieselbe Nachricht verwendet werden.';
$labels['confirmdeletekey'] = 'Möchten Sie dieses Zertifikat UND den zugehörigen privaten Schlüssel wirklich löschen? Nachrichten, die für dieses Zertifikat verschlüsselt wurden (auch ältere Nachrichten), können dann nicht mehr entschlüsselt werden. Dies kann nicht rückgängig gemacht werden.';
$labels['confirmdeletecert'] = 'Möchten Sie dieses Kontaktzertifikat wirklich löschen?';
$labels['confirmreplace'] = 'Sie haben bereits ein anderes Zertifikat für diese Adresse. Möchten Sie das neue Zertifikat speichern und ab sofort verwenden?';
$labels['fingerprintold'] = 'Gespeichertes Zertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Neues Zertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Dieses Zertifikat wurde NICHT von einer vertrauenswürdigen Zertifizierungsstelle ausgestellt. Gleichen Sie seinen Fingerabdruck (z. B. telefonisch) mit den Angaben des Absenders ab, bevor Sie es speichern: Nachrichten an diese Adresse werden für dieses Zertifikat verschlüsselt.';
$labels['saving'] = 'Wird gespeichert …';
$labels['loading'] = 'Wird geladen …';
$labels['importkey'] = 'Zertifikat mit privatem Schlüssel importieren';
$labels['importcert'] = 'Öffentliches Zertifikat importieren';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Warnung';
$labels['severity_error'] = 'Fehler';
$labels['badge_ok'] = 'S/MIME: Signatur überprüft (Details siehe unten)';
$labels['badge_ok_enc'] = 'S/MIME: entschlüsselt, Signatur überprüft (Details siehe unten)';
$labels['badge_warning'] = 'S/MIME: Bitte prüfen Sie die Details unten';
$labels['badge_error'] = 'S/MIME: Problem – Details siehe unten';
$labels['badge_partial'] = 'S/MIME: Nur ein Teil dieser Nachricht ist geschützt';
$labels['badge_none'] = 'Nicht mit S/MIME signiert';
$labels['status_sig_ok'] = 'S/MIME-Signatur gültig. Zertifikat vertrauenswürdig. Absenderadresse stimmt überein.';
$labels['badge_norevocation'] = 'S/MIME: Signatur überprüft; Widerrufsstatus nicht geprüft';
$labels['status_sig_norevocation'] = 'S/MIME-Signatur gültig. Zertifikat vertrauenswürdig. Absenderadresse stimmt überein. Der Widerrufsstatus des Zertifikats wurde nicht geprüft.';
$labels['status_sig_norevocation_enc'] = 'Verschlüsselte Nachricht. S/MIME-Signatur gültig, Zertifikat vertrauenswürdig, Absenderadresse stimmt überein. Der Widerrufsstatus des Zertifikats wurde nicht geprüft.';
$labels['status_sig_ok_enc'] = 'Verschlüsselte Nachricht. S/MIME-Signatur gültig, Zertifikat vertrauenswürdig, Absenderadresse stimmt überein.';
$labels['status_sig_untrusted'] = 'Signatur kryptografisch gültig, aber die Zertifikatskette kann nicht als vertrauenswürdig bestätigt werden.';
$labels['status_sig_untrusted_enc'] = 'Verschlüsselte Nachricht. Signatur kryptografisch gültig, aber die Zertifikatskette kann nicht als vertrauenswürdig bestätigt werden.';
$labels['status_sig_expired'] = 'Signatur gültig, aber das Zertifikat ist abgelaufen.';
$labels['status_sig_expired_enc'] = 'Verschlüsselte Nachricht. Signatur gültig, aber das Zertifikat ist abgelaufen.';
$labels['status_sig_notyet'] = 'Signatur gültig, aber das Zertifikat ist noch nicht gültig.';
$labels['status_sig_notyet_enc'] = 'Verschlüsselte Nachricht. Signatur gültig, aber das Zertifikat ist noch nicht gültig.';
$labels['status_sig_warning'] = 'Signatur kryptografisch gültig, mit Warnungen.';
$labels['status_sig_warning_enc'] = 'Verschlüsselte Nachricht. Signatur kryptografisch gültig, mit Warnungen.';
$labels['status_sig_invalid'] = 'Die S/MIME-Signatur ist ungültig oder die Nachricht wurde verändert.';
$labels['status_sig_invalid_enc'] = 'Verschlüsselte Nachricht. Die S/MIME-Signatur ist ungültig oder die Nachricht wurde verändert.';
$labels['status_sig_mismatch'] = 'Das Signaturzertifikat stimmt nicht mit der Absenderadresse überein.';
$labels['status_sig_mismatch_enc'] = 'Verschlüsselte Nachricht. Das Signaturzertifikat stimmt nicht mit der Absenderadresse überein.';
$labels['status_sig_revoked'] = 'Das Signaturzertifikat wurde widerrufen.';
$labels['status_sig_revoked_enc'] = 'Verschlüsselte Nachricht. Das Signaturzertifikat wurde widerrufen.';
$labels['status_sig_badcert'] = 'Das Signaturzertifikat ist nicht für E-Mail-Signaturen gültig.';
$labels['status_sig_badcert_enc'] = 'Verschlüsselte Nachricht. Das Signaturzertifikat ist nicht für E-Mail-Signaturen gültig.';
$labels['status_encrypted'] = 'Diese Nachricht war mit S/MIME verschlüsselt und wurde entschlüsselt.';
$labels['status_decrypt_failed'] = 'Diese Nachricht ist mit S/MIME verschlüsselt und konnte nicht entschlüsselt werden.';
$labels['status_encrypted_nested'] = 'Diese Nachricht enthält einen verschlüsselten Teil, der nicht entschlüsselt wurde.';

$labels['sig_cryptovalid'] = 'Die Signatur ist kryptografisch gültig (Inhalt unverändert).';
$labels['sig_modified'] = 'Die Signatur passt nicht zum Inhalt: Die Nachricht wurde nach dem Signieren verändert.';
$labels['sig_unsupported'] = 'Die Signatur verwendet einen nicht unterstützten Algorithmus.';
$labels['sig_nosigner'] = 'Das Zertifikat des Unterzeichners ist nicht in der Nachricht enthalten.';
$labels['sig_malformed'] = 'Die S/MIME-Struktur ist beschädigt.';
$labels['sig_notverifiable'] = 'Der signierte Teil konnte nicht überprüft werden (in andere Inhalte eingebettet).';
$labels['sig_toomany'] = 'Diese Nachricht enthält zu viele Signaturen; diese Signatur wurde nicht überprüft.';
$labels['sig_multiplesigners'] = 'Die Nachricht enthält $count Signaturen; hier wird nur die erste ausgewertet.';
$labels['enc_weakcipher'] = 'Der Inhalt wurde mit dem veralteten Algorithmus $cipher verschlüsselt.';
$labels['sig_forbiddendigest'] = 'Die Signatur verwendet den unsicheren Hash-Algorithmus $digest und wird nicht akzeptiert.';
$labels['sig_weakdigest'] = 'Die Signatur verwendet den veralteten Hash-Algorithmus $digest.';
$labels['sig_digestunverified'] = 'Der Signaturalgorithmus konnte nicht anhand der konfigurierten Richtlinie geprüft werden.';
$labels['sig_partial'] = 'Nur ein Teil dieser Nachricht ist signiert; andere Teile sind nicht geschützt.';
$labels['sig_canonicalized'] = 'Die Zeilenenden der Nachricht wurden bei der Übertragung umgewandelt (gemäß der kanonischen S/MIME-Form akzeptiert).';
$labels['chain_trusted'] = 'Zertifikat von einer vertrauenswürdigen Zertifizierungsstelle ausgestellt ($issuer).';
$labels['chain_untrusted'] = 'Dieser Server vertraut dem Aussteller ($issuer) nicht.';
$labels['chain_incomplete'] = 'Die Zertifikatskette kann nicht aufgebaut werden (Aussteller $issuer unbekannt).';
$labels['chain_expiredpath'] = 'Ein Zertifikat in der Kette ist abgelaufen.';
$labels['chain_notyetpath'] = 'Ein Zertifikat in der Kette ist noch nicht gültig.';
$labels['chain_badpurpose'] = 'Die Zertifikatskette ist nicht für den E-Mail-Schutz gültig.';
$labels['chain_notruststore'] = 'Kein CA-Vertrauensspeicher konfiguriert – die Kette wurde nicht geprüft.';
$labels['cert_expired'] = 'Das Zertifikat ist am $date abgelaufen.';
$labels['cert_expired_signedwhilevalid'] = 'Das Zertifikat ist am $date abgelaufen (vom Unterzeichner angegebener Signaturzeitpunkt: $signed, als es noch gültig war).';
$labels['cert_notyetvalid'] = 'Das Zertifikat ist erst ab $date gültig.';
$labels['cert_badpurpose'] = 'Das Zertifikat erlaubt keine E-Mail-Signaturen (Schlüsselverwendung / erweiterte Schlüsselverwendung).';
$labels['cert_smallkey'] = 'Das Zertifikat verwendet einen schwachen RSA-Schlüssel mit $bits Bit.';
$labels['identity_match'] = 'Die Absenderadresse stimmt mit dem Zertifikat ($email) überein.';
$labels['identity_senderonly'] = 'Die Adresse im Feld »Von« (From) stimmt nicht mit dem Zertifikat ($email) überein; nur die Adresse im Feld »Absender« (Sender) stimmt überein.';
$labels['identity_mismatch'] = 'Das Zertifikat ($email) stimmt NICHT mit der Absenderadresse ($from) überein.';
$labels['identity_noemail'] = 'Das Zertifikat enthält keine E-Mail-Adresse: Der Absender kann nicht bestätigt werden.';
$labels['identity_nofrom'] = 'Die Absenderadresse konnte nicht ermittelt werden.';
$labels['identity_legacyemail'] = 'Die E-Mail-Adresse stammt aus dem veralteten Feld emailAddress des Inhabers (Subject).';
$labels['revocation_good'] = 'Widerrufsstatus: nicht widerrufen (CRL geprüft).';
$labels['revocation_revoked'] = 'Widerrufsstatus: WIDERRUFEN (Datum: $date, Grund: $reason).';
$labels['revocation_unknown'] = 'Widerrufsstatus: unbekannt (konnte nicht geprüft werden).';
$labels['revocation_notchecked'] = 'Widerrufsstatus: nicht geprüft.';
$labels['enc_decrypted'] = 'Entschlüsselt ($cipher).';
$labels['enc_notsigned'] = 'Die Nachricht ist nicht signiert: Der Absender kann nicht überprüft werden.';
$labels['enc_unauthenticated'] = 'Die Verschlüsselung schützt die Integrität nicht und es gibt keine gültige Signatur: Der Inhalt könnte verändert worden sein.';
$labels['enc_notdecrypted'] = 'Verschlüsselte Teile innerhalb weitergeleiteter oder gemischter Inhalte werden nicht automatisch entschlüsselt.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ist nicht vollständig installiert (Datenbankschema fehlt). Bitte wenden Sie sich an Ihren Administrator.';
$messages['protectionunavailable'] = 'Für diese Nachricht ist S/MIME-Schutz erforderlich, aber MIME Shield ist nicht verfügbar (Datenbankschema fehlt oder ist veraltet). Die Nachricht wurde nicht gesendet. Bitte wenden Sie sich an Ihren Administrator.';
$messages['ratelimited'] = 'Zu viele Versuche. Bitte warten Sie einige Minuten und versuchen Sie es dann erneut.';
$messages['keystoreunavailable'] = 'Der S/MIME-Schlüsselspeicher ist auf diesem Server nicht konfiguriert (Hauptschlüssel fehlt). Bitte wenden Sie sich an Ihren Administrator.';
$messages['keystorecorrupt'] = 'Ein gespeicherter privater Schlüssel konnte nicht entsperrt werden (Integritätsprüfung fehlgeschlagen). Bitte wenden Sie sich an Ihren Administrator.';
$messages['internalerror'] = 'S/MIME-Vorgang fehlgeschlagen. Die Nachricht wurde nicht gesendet.';
$messages['tempdirunavailable'] = 'S/MIME ist nicht verfügbar: Das temporäre Verzeichnis des Servers kann nicht verwendet werden. Die Nachricht wurde weder gesendet noch verarbeitet. Bitten Sie Ihren Administrator, das Problem mit dem temporären Verzeichnis zu beheben.';
$messages['dberror'] = 'Datenbankfehler.';
$messages['notfound'] = 'Eintrag nicht gefunden.';
$messages['notloggedin'] = 'Sitzung abgelaufen.';
$messages['invalidrequest'] = 'Ungültige Anfrage.';
$messages['keyimported'] = 'Zertifikat und privater Schlüssel importiert.';
$messages['keyimportedbound'] = 'Zertifikat und privater Schlüssel importiert. Das Zertifikat wurde automatisch der passenden Identität zugewiesen.';
$messages['keyimportedboundmulti'] = 'Zertifikat und privater Schlüssel importiert. Das Zertifikat wurde automatisch den passenden Identitäten zugewiesen.';
$messages['keydeleted'] = 'Zertifikat und privater Schlüssel gelöscht.';
$messages['keyexists'] = 'Dieses Zertifikat wurde bereits importiert.';
$messages['certimported'] = 'Zertifikat importiert.';
$messages['certimporteduntrusted'] = 'Das Zertifikat wurde gespeichert, aber dieser Server vertraut seinem Aussteller nicht.';
$messages['certupdated'] = 'Die Zertifikatskette wurde aktualisiert.';
$messages['certdeleted'] = 'Zertifikat gelöscht.';
$messages['certexists'] = 'Dieses Zertifikat ist bereits gespeichert.';
$messages['certsaved'] = 'Absenderzertifikat gespeichert.';
$messages['bindingssaved'] = 'Zuweisung des Zertifikats zu den Identitäten gespeichert.';
$messages['preferredsaved'] = 'Gespeichert.';
$messages['fingerprintchanged'] = 'WARNUNG: Sie haben bereits ein anderes Zertifikat für diese Adresse. Der Fingerabdruck des Zertifikats hat sich geändert. Stellen Sie sicher, dass das neue Zertifikat wirklich zu Ihrem Kommunikationspartner gehört, bevor Sie es speichern.';
$messages['badpassword'] = 'Falsches Passwort für die Zertifikatsdatei.';
$messages['p12legacy'] = 'Diese PKCS#12-Datei verwendet einen veralteten Verschlüsselungsalgorithmus (RC2, typisch für den Windows-Export »TripleDES-SHA1«), der nicht unterstützt wird. Exportieren Sie das Zertifikat erneut mit der Verschlüsselung »AES256-SHA256« (Zertifikatexport-Assistent von Windows) oder konvertieren Sie es: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Die Datei ist keine gültige PKCS#12-Datei.';
$messages['p12nokey'] = 'Die Datei enthält keinen privaten Schlüssel.';
$messages['importnocert'] = 'Die Datei enthält kein Zertifikat zum privaten Schlüssel.';
$messages['keymismatch'] = 'Das Zertifikat passt nicht zum privaten Schlüssel.';
$messages['keyinvalid'] = 'Der private Schlüssel konnte nicht gelesen werden.';
$messages['keytooweak'] = 'Der private Schlüssel ist zu schwach ($bits Bit).';
$messages['keyunsupported'] = 'Nicht unterstützter Schlüsseltyp.';
$messages['certinvalid'] = 'Das Zertifikat konnte nicht gelesen werden.';
$messages['certnoemail'] = 'Das Zertifikat enthält keine E-Mail-Adresse.';
$messages['certnoentity'] = 'Die Datei enthält nur CA-Zertifikate. Das Importieren von CA-Zertifikaten ist dem Administrator vorbehalten.';
$messages['certnotsmime'] = 'Das Zertifikat ist nicht für S/MIME verwendbar.';
$messages['publiccontainskey'] = 'Die Datei enthält einen privaten Schlüssel. Verwenden Sie »S/MIME-Zertifikate«, um Ihr eigenes Zertifikat zu importieren.';
$messages['importempty'] = 'Es wurde keine Datei hochgeladen.';
$messages['importtoolarge'] = 'Die Datei ist zu groß.';
$messages['importtoomany'] = 'Die Datei enthält zu viele Zertifikate.';
$messages['importbadtype'] = 'Nicht unterstützter Dateityp.';
$messages['toomanykeys'] = 'Maximale Anzahl an Zertifikaten erreicht ($max).';
$messages['toomanycerts'] = 'Maximale Anzahl an Kontaktzertifikaten erreicht ($max).';
$messages['warn_cannotsign'] = 'Dieses Zertifikat kann nicht zum Signieren verwendet werden.';
$messages['warn_cannotencrypt'] = 'Dieses Zertifikat kann nicht zur Verschlüsselung verwendet werden.';
$messages['warn_expired'] = 'Dieses Zertifikat ist abgelaufen. Es wird aufbewahrt, um ältere Nachrichten zu entschlüsseln, kann aber nicht zum Signieren verwendet werden.';
$messages['warn_notyetvalid'] = 'Dieses Zertifikat ist noch nicht gültig.';
$messages['warn_noemail'] = 'Dieses Zertifikat enthält keine E-Mail-Adresse und kann keiner Identität zugewiesen werden.';
$messages['savecertrefused'] = 'Das Zertifikat kann nur aus einer Nachricht gespeichert werden, deren Signatur gültig ist und zum Absender passt.';
// sending
$messages['signnocert'] = 'Der Identität $email ist kein S/MIME-Zertifikat zugewiesen. Die Nachricht wurde nicht gesendet.';
$messages['signaddressmismatch'] = 'Das S/MIME-Zertifikat deckt die Adresse $email nicht ab. Die Nachricht wurde nicht gesendet.';
$messages['signcertexpired'] = 'Ihr S/MIME-Zertifikat ist am $date abgelaufen. Die Nachricht wurde nicht gesendet.';
$messages['signcertnotyet'] = 'Ihr S/MIME-Zertifikat ist erst ab $date gültig. Die Nachricht wurde nicht gesendet.';
$messages['signcertusage'] = 'Ihr Zertifikat kann nicht zum Signieren verwendet werden. Die Nachricht wurde nicht gesendet.';
$messages['signnoidentity'] = 'S/MIME erfordert das Senden über eine Ihrer Identitäten. Die Nachricht wurde nicht gesendet.';
$messages['fromidentitymismatch'] = 'Die Adresse im Feld »Von« (From) stimmt nicht mit der ausgewählten Identität überein. Die Nachricht wurde nicht gesendet.';
$messages['signfailed'] = 'Signierung fehlgeschlagen. Die Nachricht wurde nicht gesendet.';
$messages['encryptfailed'] = 'Verschlüsselung fehlgeschlagen. Die Nachricht wurde nicht gesendet.';
$messages['encryptmissingcerts'] = 'Kein gültiges Zertifikat für: $emails. Die Nachricht wurde NICHT gesendet.';
$messages['encryptnoself'] = 'Eine verschlüsselte Nachricht nur an Blindkopie-Empfänger (Bcc) erfordert Ihr eigenes Verschlüsselungszertifikat. Die Nachricht wurde nicht gesendet.';
$messages['norecipients'] = 'Keine Empfänger.';
$messages['toomanyrecipients'] = 'Zu viele Empfänger für die S/MIME-Verschlüsselung (maximal $max).';
$messages['messagetoolarge'] = 'Die Nachricht ist zu groß für die S/MIME-Verarbeitung.';
$messages['draftnoselfcert'] = 'Der Entwurf konnte nicht verschlüsselt gespeichert werden: Sie haben kein eigenes Verschlüsselungszertifikat für diese Identität. Deaktivieren Sie »Mit S/MIME verschlüsseln« oder importieren Sie Ihr Zertifikat.';
$messages['signingdisabled'] = 'Die S/MIME-Signierung ist vom Administrator deaktiviert.';
$messages['encryptiondisabled'] = 'Die S/MIME-Verschlüsselung ist vom Administrator deaktiviert.';
$messages['decryptedplaintext'] = 'Diese Nachricht enthält Inhalte einer verschlüsselten Nachricht und muss verschlüsselt gesendet (und gespeichert) werden.';
$labels['decryptedreplywarning'] = 'Diese Nachricht enthält entschlüsselte Inhalte. Verschlüsselung allein authentifiziert den ursprünglichen Absender nicht. Überprüfen Sie die ursprüngliche Signatur und alle Empfänger, bevor Sie zitierte oder weitergeleitete Inhalte weitergeben, auch in einer verschlüsselten Antwort.';
$messages['conflictotherplugin'] = 'Die Nachricht wurde bereits von einem anderen Verschlüsselungs-Plugin verarbeitet. Die Nachricht wurde nicht gesendet.';
$messages['bccsendfailed'] = 'Die Zustellung einer separat verschlüsselten Blindkopie ist fehlgeschlagen. Die Nachricht wurde nicht an die anderen Empfänger gesendet, aber vor dem Fehler zugestellte Blindkopien sind möglicherweise bereits angekommen – prüfen Sie dies, bevor Sie erneut senden.';
$messages['bccmainsendfailed'] = 'Die separat verschlüsselten Blindkopien wurden zugestellt, aber das Senden an die anderen Empfänger ist fehlgeschlagen. Senden Sie die Nachricht nicht erneut an die Blindkopie-Empfänger – sie haben sie bereits erhalten.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Keiner Ihrer privaten Schlüssel kann diese Nachricht entschlüsseln.';
$messages['decrypt_nokeys'] = 'Sie haben keinen privaten S/MIME-Schlüssel auf diesem Server. Importieren Sie Ihr Zertifikat (Einstellungen > S/MIME-Zertifikate).';
$messages['decrypt_failed'] = 'Entschlüsselung fehlgeschlagen.';
$messages['unsupportedalgorithm'] = 'Die Nachricht verwendet einen nicht unterstützten (oder deaktivierten veralteten) Algorithmus.';
$messages['unsupportedcompressed'] = 'Komprimierte S/MIME-Inhalte werden nicht unterstützt.';
$messages['malformed'] = 'Die S/MIME-Struktur ist beschädigt.';
$messages['revocationunavailable'] = 'Widerrufsinformationen nicht verfügbar.';
