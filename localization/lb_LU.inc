<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Luxembourgish localization (lb_LU)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-Zertifikater';
$labels['mykeystitle'] = 'Deng S/MIME-Zertifikater a privat Schlësselen';
$labels['contactcerts'] = 'S/MIME-Kontakter';
$labels['contactcertstitle'] = 'Ëffentlech S/MIME-Zertifikater vun denge Korrespondenten';
$labels['importtitle'] = 'En Zertifikat importéieren';
$labels['importkey'] = 'Zertifikat mat privatem Schlëssel importéieren';
$labels['importcert'] = 'Ëffentlecht Zertifikat importéieren';
$labels['importkeyintro'] = 'Lued e PKCS#12-Fichier (.p12/.pfx) oder e PEM-Fichier erop, deen däin Zertifikat an däi private Schlëssel enthält.';
$labels['importcertintro'] = 'Lued dat ëffentlecht Zertifikat vun engem Korrespondent erop (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Zertifikatsfichier';
$labels['certfile'] = 'Zertifikatsfichier';
$labels['p12password'] = 'Passwuert vum Fichier';
$labels['passwordnotstored'] = 'D\'Passwuert gëtt just benotzt, fir de Fichier elo opzemaachen. Et gëtt ni gespäichert.';
$labels['maxsize'] = 'Maximal Gréisst vum Fichier: $size';
$labels['import'] = 'Importéieren';
$labels['keyprops'] = 'Zertifikatsdetailer';
$labels['certprops'] = 'Zertifikatsdetailer';
$labels['keystorednotice'] = 'Däi private Schlëssel gëtt verschlësselt um Server gespäichert a just um Server benotzt, fir Messagen ze signéieren an z\'entschlësselen. Hie gëtt ni un däi Browser geschéckt a kann net exportéiert ginn.';
$labels['exportpublic'] = 'Ëffentlecht Zertifikat eroflueden';
$labels['deletekey'] = 'Zertifikat a private Schlëssel läschen';
$labels['deletecert'] = 'Zertifikat läschen';
$labels['signidentities'] = 'Benotze fir d\'Signéiere vu Messagë vun';
$labels['signidentitieshint'] = 'Et kënne just Identitéite gewielt ginn, deenen hir E-Mail-Adress an dësem Zertifikat enthalen ass.';
$labels['savebindings'] = 'Späicheren';
$labels['unsavedchanges'] = 'D\'Ännerunge goufen nach net gespäichert.';
$labels['unsavedhint'] = 'Wann d\'Konfiguratioun richteg ass, klick op Späicheren.';
$labels['bind_notusable'] = '(Zertifikat ofgelaf, nach net gëlteg oder net fir d\'Signéiere benotzbar)';
$labels['bind_wrongaddress'] = '(Adress net am Zertifikat)';
$labels['preferredcert'] = 'Zertifikat fir d\'Verschlësselung';
$labels['makepreferred'] = 'Dëst Zertifikat benotzen';
$labels['certsforaddress'] = '$n Zertifikater fir dës Adress gespäichert';
$labels['nokeys'] = 'Nach keng Zertifikater importéiert';
$labels['nocerts'] = 'Nach keng Kontaktzertifikater gespäichert';
$labels['error'] = 'Feeler';
$labels['replacetitle'] = 'Ännerung vum Zertifikat';
$labels['replacebutton'] = 'Neit Zertifikat späicheren';
$labels['oldfingerprint'] = 'Gespäichert Zertifikat (SHA-256)';
$labels['newfingerprint'] = 'Neit Zertifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'All Messagë standardméisseg mat S/MIME signéieren';
$labels['prefencryptdefault'] = 'All Messagë standardméisseg mat S/MIME verschlësselen';

// certificate fields
$labels['subject'] = 'Inhaber (Subject)';
$labels['issuer'] = 'Aussteller (Issuer)';
$labels['emailaddress'] = 'E-Mail-Adress';
$labels['serial'] = 'Seriennummer';
$labels['fingerprint'] = 'SHA-256-Fangerofdrock';
$labels['validfrom'] = 'Gëlteg vun';
$labels['validuntil'] = 'Gëlteg bis';
$labels['keyusage'] = 'Schlësselverwendung';
$labels['extkeyusage'] = 'Erweidert Schlësselverwendung';
$labels['keyalgorithm'] = 'Schlësselalgorithmus';
$labels['signaturealg'] = 'Signaturalgorithmus';
$labels['chainstatus'] = 'Status vun der Kette';
$labels['chain'] = 'Zertifikatskette';
$labels['usage'] = 'Benotzbar fir';
$labels['usage_sign'] = 'Signéieren';
$labels['usage_encrypt'] = 'Verschlësselung';
$labels['trust'] = 'Vertrauen';
$labels['source'] = 'Quell';
$labels['added'] = 'Dobäigesat';
$labels['digest'] = 'Hash-Algorithmus';
$labels['signingtime'] = 'Signaturzäit (vum Ënnerzeechner uginn)';
$labels['notrestricted'] = 'net agegrenzt';
$labels['legacyemailshort'] = 'veraalt: just emailAddress am Inhaber-Feld';
$labels['certdetails'] = 'Zertifikatsdetailer';
$labels['savesendercert'] = 'Zertifikat vum Ofsender an d\'S/MIME-Kontakter späicheren';

$labels['badge_valid'] = 'gëlteg';
$labels['badge_expired'] = 'ofgelaf';
$labels['badge_notyet'] = 'nach net gëlteg';
$labels['badge_signing'] = 'Signéieren';
$labels['badge_preferred'] = 'bevirzugt';
$labels['trust_verified'] = 'Kette verifizéiert';
$labels['trust_untrusted'] = 'net vertrauenswierdegen Aussteller';
$labels['trust_observed'] = 'observéiert (net verifizéiert)';
$labels['source_import'] = 'vun dir importéiert';
$labels['source_message'] = 'aus engem signéierte Message gespäichert';

$labels['chainstatus_trusted'] = 'Vertrauenswierdeg (Kette bis zu engem konfiguréierte Vertrauensanker)';
$labels['chainstatus_untrusted_root'] = 'Net vertrauenswierdegt Stammzertifikat';
$labels['chainstatus_incomplete'] = 'Kette onvollstänneg (Aussteller onbekannt)';
$labels['chainstatus_expired'] = 'En Zertifikat an der Kette ass ofgelaf';
$labels['chainstatus_not_yet_valid'] = 'En Zertifikat an der Kette ass nach net gëlteg';
$labels['chainstatus_bad_purpose'] = 'Kette net gëlteg fir S/MIME';
$labels['chainstatus_no_trust_store'] = 'Kee Vertrauensspäicher konfiguréiert';
$labels['chainwarn_untrusted_root'] = 'D\'Zertifikat gouf vun enger CA ausgestallt, där dëse Server net vertraut.';
$labels['chainwarn_incomplete'] = 'Den Aussteller vun dësem Zertifikat ass onbekannt, d\'Kette kann net opgebaut ginn.';
$labels['chainwarn_expired'] = 'En Zertifikat an der Kette ass ofgelaf.';
$labels['chainwarn_not_yet_valid'] = 'En Zertifikat an der Kette ass nach net gëlteg.';
$labels['chainwarn_bad_purpose'] = 'D\'Zertifikatskette ass net gëlteg fir den E-Mail-Schutz.';
$labels['chainwarn_no_trust_store'] = 'Op dësem Server ass kee CA-Vertrauensspäicher konfiguréiert; Zertifikater kënnen net verifizéiert ginn.';

// compose
$labels['smimeoptions'] = 'S/MIME-Optiounen';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'S/MIME signéieren';
$labels['encrypt'] = 'S/MIME verschlësselen';
$labels['status'] = 'S/MIME-Status';
$labels['nocertificate'] = 'keen Zertifikat fir dës Identitéit';
$labels['id_nocert'] = 'keen Zertifikat fir dës Identitéit';
$labels['id_mismatch'] = 'd\'Zertifikat enthält dës Adress net';
$labels['id_expired'] = 'Zertifikat ass den $date ofgelaf';
$labels['id_notyet'] = 'Zertifikat net gëlteg virum $date';
$labels['id_usage'] = 'Zertifikat net fir d\'Signéiere benotzbar';
$labels['expiresat'] = 'gëlteg bis $date';
$labels['certvalid'] = 'Zertifikat gëlteg';
$labels['signingcert'] = 'Zertifikat:';
$labels['recipientsstatus'] = 'Zertifikater vun den Empfänger:';
$labels['recipient_ok'] = 'Zertifikat verfügbar';
$labels['recipient_untrusted'] = 'Zertifikat verfügbar, Aussteller net vertrauenswierdeg';
$labels['recipient_missing'] = 'keen Zertifikat';
$labels['recipient_expired'] = 'Zertifikat ofgelaf';
$labels['recipient_invalid'] = 'Zertifikat net benotzbar';
$labels['recipient_checking'] = 'gëtt kontrolléiert...';
$labels['recipient_revocationunknown'] = 'Zertifikat verfügbar, de Widderruffsstatus konnt net iwwerpréift ginn';
$labels['missingtitle'] = 'Feelend Zertifikater vun Empfänger';
$labels['missingintro'] = 'De Message kann net fir dës Empfänger verschlësselt ginn:';
$labels['sendwithoutencrypt'] = 'De Message gouf NET verschéckt. Du kanns ofbriechen an déi feelend Zertifikater importéieren oder en explizit ouni Verschlësselung schécken.';
$labels['encryptlocked'] = 'D\'Verschlësselung gëtt vum Administrator verlaangt: De Message ka just verschlësselt verschéckt ginn.';
$labels['decryptedwarning'] = 'Den zitéierten oder weidergeleeten Inhalt staamt aus engem VERSCHLËSSELTE Message: Wann s du ouni Verschlësselung schécks, gëtt en als Kloertext offegeluecht.';
$labels['sendunencrypted'] = 'Ouni Verschlësselung schécken';
$labels['cancel'] = 'Ofbriechen';
$labels['bccwarning'] = 'Déi aner Empfänger kënnen d\'BCC-Empfänger duerch de verschlësselte Message identifizéieren.';
$labels['forceencryptwarning'] = 'Den Original-Message war verschlësselt. Wann s du ouni Verschlësselung schécks, gëtt den zitéierten Inhalt offegeluecht.';
$labels['signdisabledidentity'] = 'Déi gewielt Identitéit huet kee benotzbart S/MIME-Zertifikat - d\'Signéiere gouf ausgeschalt.';
$labels['enigmaconflict'] = 'PGP (Enigma) an S/MIME kënnen net fir de selwechte Message benotzt ginn.';
$labels['confirmdeletekey'] = 'Dëst Zertifikat AN de private Schlëssel dozou läschen? Messagen, déi fir dëst Zertifikat verschlësselt goufen (och al Messagen), kënnen net méi entschlësselt ginn. Dëst kann net réckgängeg gemaach ginn.';
$labels['confirmdeletecert'] = 'Dëst Kontaktzertifikat läschen?';
$labels['confirmreplace'] = 'Du hues schonn en anert Zertifikat fir dës Adress. Dat neit Zertifikat späicheren an ab elo benotzen?';
$labels['fingerprintold'] = 'Gespäichert Zertifikat (SHA-256):';
$labels['fingerprintnew'] = 'Neit Zertifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Dëst Zertifikat gouf NET vun enger vertrauenswierdeger Zertifizéierungsstell ausgestallt. Vergläich säi Fangerofdrock mam Ofsender (z. B. um Telefon), ier s du et späichers: Messagen un dës Adress gi fir dëst Zertifikat verschlësselt.';
$labels['saving'] = 'Späicheren...';
$labels['loading'] = 'Lueden...';
$labels['importkey'] = 'Zertifikat mat privatem Schlëssel importéieren';
$labels['importcert'] = 'Ëffentlecht Zertifikat importéieren';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Warnung';
$labels['severity_error'] = 'Feeler';
$labels['badge_ok'] = 'S/MIME: Signatur verifizéiert (Detailer ënnendrënner)';
$labels['badge_ok_enc'] = 'S/MIME: entschlësselt, Signatur verifizéiert (Detailer ënnendrënner)';
$labels['badge_warning'] = 'S/MIME: Kontrolléier d\'Detailer ënnendrënner';
$labels['badge_error'] = 'S/MIME: Problem - kuck d\'Detailer ënnendrënner';
$labels['badge_partial'] = 'S/MIME: Just en Deel vun dësem Message ass geschützt';
$labels['badge_none'] = 'Net mat S/MIME signéiert';
$labels['status_sig_ok'] = 'S/MIME-Signatur gëlteg. Zertifikat vertrauenswierdeg. Adress vum Ofsender passt.';
$labels['badge_norevocation'] = 'S/MIME: Signatur verifizéiert; Widderruff net iwwerpréift';
$labels['status_sig_norevocation'] = 'S/MIME-Signatur gëlteg. Zertifikat vertrauenswierdeg. Adress vum Ofsender passt. De Widderruff vum Zertifikat gouf net iwwerpréift.';
$labels['status_sig_norevocation_enc'] = 'Verschlësselte Message. S/MIME-Signatur gëlteg, Zertifikat vertrauenswierdeg, Adress vum Ofsender passt. De Widderruff vum Zertifikat gouf net iwwerpréift.';
$labels['status_sig_ok_enc'] = 'Verschlësselte Message. S/MIME-Signatur gëlteg, Zertifikat vertrauenswierdeg, Adress vum Ofsender passt.';
$labels['status_sig_untrusted'] = 'Signatur kryptografesch gëlteg, mä d\'Zertifikatskette kann net als vertrauenswierdeg bestätegt ginn.';
$labels['status_sig_untrusted_enc'] = 'Verschlësselte Message. Signatur kryptografesch gëlteg, mä d\'Zertifikatskette kann net als vertrauenswierdeg bestätegt ginn.';
$labels['status_sig_expired'] = 'Signatur gëlteg, mä d\'Zertifikat ass ofgelaf.';
$labels['status_sig_expired_enc'] = 'Verschlësselte Message. Signatur gëlteg, mä d\'Zertifikat ass ofgelaf.';
$labels['status_sig_notyet'] = 'Signatur gëlteg, mä d\'Zertifikat ass nach net gëlteg.';
$labels['status_sig_notyet_enc'] = 'Verschlësselte Message. Signatur gëlteg, mä d\'Zertifikat ass nach net gëlteg.';
$labels['status_sig_warning'] = 'Signatur kryptografesch gëlteg, mat Warnungen.';
$labels['status_sig_warning_enc'] = 'Verschlësselte Message. Signatur kryptografesch gëlteg, mat Warnungen.';
$labels['status_sig_invalid'] = 'D\'S/MIME-Signatur ass ongëlteg oder de Message gouf geännert.';
$labels['status_sig_invalid_enc'] = 'Verschlësselte Message. D\'S/MIME-Signatur ass ongëlteg oder de Message gouf geännert.';
$labels['status_sig_mismatch'] = 'D\'Signaturzertifikat passt net zur Adress vum Ofsender.';
$labels['status_sig_mismatch_enc'] = 'Verschlësselte Message. D\'Signaturzertifikat passt net zur Adress vum Ofsender.';
$labels['status_sig_revoked'] = 'D\'Signaturzertifikat gouf widderruff.';
$labels['status_sig_revoked_enc'] = 'Verschlësselte Message. D\'Signaturzertifikat gouf widderruff.';
$labels['status_sig_badcert'] = 'D\'Signaturzertifikat ass net gëlteg fir E-Mail-Signaturen.';
$labels['status_sig_badcert_enc'] = 'Verschlësselte Message. D\'Signaturzertifikat ass net gëlteg fir E-Mail-Signaturen.';
$labels['status_encrypted'] = 'Dëse Message gouf mat S/MIME verschlësselt a gouf entschlësselt.';
$labels['status_decrypt_failed'] = 'Dëse Message ass mat S/MIME verschlësselt a konnt net entschlësselt ginn.';
$labels['status_encrypted_nested'] = 'Dëse Message enthält e verschlësselten Deel, deen net entschlësselt gouf.';

$labels['sig_cryptovalid'] = 'D\'Signatur ass kryptografesch gëlteg (Inhalt onverännert).';
$labels['sig_modified'] = 'D\'Signatur passt net zum Inhalt: De Message gouf nom Signéiere geännert.';
$labels['sig_unsupported'] = 'D\'Signatur benotzt en net ënnerstëtzten Algorithmus.';
$labels['sig_nosigner'] = 'D\'Zertifikat vum Ënnerzeechner ass net am Message enthalen.';
$labels['sig_malformed'] = 'D\'S/MIME-Struktur ass beschiedegt.';
$labels['sig_notverifiable'] = 'De signéierten Deel konnt net verifizéiert ginn (an anerem Inhalt agebett).';
$labels['sig_toomany'] = 'Dëse Message enthält ze vill Signaturen; dës gouf net verifizéiert.';
$labels['sig_multiplesigners'] = 'De Message huet $count Signaturen; hei gëtt just déi éischt ausgewäert.';
$labels['enc_weakcipher'] = 'Den Inhalt gouf mam veraalten Algorithmus $cipher verschlësselt.';
$labels['sig_forbiddendigest'] = 'D\'Signatur benotzt den onsécheren Hash-Algorithmus $digest a gëtt net akzeptéiert.';
$labels['sig_weakdigest'] = 'D\'Signatur benotzt den alen Hash-Algorithmus $digest.';
$labels['sig_digestunverified'] = 'De Signaturalgorithmus konnt net mat der konfiguréierter Richtlinn verglach ginn.';
$labels['sig_partial'] = 'Just en Deel vun dësem Message ass signéiert; aner Deeler sinn net geschützt.';
$labels['sig_canonicalized'] = 'D\'Zeilenëmbréch am Message goufen ënnerwee konvertéiert (akzeptéiert no der kanonescher Form vun S/MIME).';
$labels['chain_trusted'] = 'Zertifikat vun enger vertrauenswierdeger CA ausgestallt ($issuer).';
$labels['chain_untrusted'] = 'Dëse Server vertraut dem Aussteller ($issuer) net.';
$labels['chain_incomplete'] = 'D\'Zertifikatskette kann net opgebaut ginn (Aussteller $issuer onbekannt).';
$labels['chain_expiredpath'] = 'En Zertifikat an der Kette ass ofgelaf.';
$labels['chain_notyetpath'] = 'En Zertifikat an der Kette ass nach net gëlteg.';
$labels['chain_badpurpose'] = 'D\'Zertifikatskette ass net gëlteg fir den E-Mail-Schutz.';
$labels['chain_notruststore'] = 'Kee CA-Vertrauensspäicher konfiguréiert - d\'Kette gouf net iwwerpréift.';
$labels['cert_expired'] = 'D\'Zertifikat ass den $date ofgelaf.';
$labels['cert_expired_signedwhilevalid'] = 'D\'Zertifikat ass den $date ofgelaf (Signaturzäit laut dem Ënnerzeechner: $signed, wärend et gëlteg war).';
$labels['cert_notyetvalid'] = 'D\'Zertifikat ass net gëlteg virum $date.';
$labels['cert_badpurpose'] = 'D\'Zertifikat erlaabt keng E-Mail-Signaturen (Schlësselverwendung / erweidert Schlësselverwendung).';
$labels['cert_smallkey'] = 'D\'Zertifikat benotzt e schwaachen RSA-Schlëssel mat $bits Bit.';
$labels['identity_match'] = 'D\'Adress vum Ofsender passt zum Zertifikat ($email).';
$labels['identity_senderonly'] = 'D\'Adress am Feld "Vun" (From) passt net zum Zertifikat ($email); just déi am Feld "Geschéckt vun" (Sender) passt.';
$labels['identity_mismatch'] = 'D\'Zertifikat ($email) passt NET zur Adress vum Ofsender ($from).';
$labels['identity_noemail'] = 'D\'Zertifikat enthält keng E-Mail-Adress: Den Ofsender kann net bestätegt ginn.';
$labels['identity_nofrom'] = 'D\'Adress vum Ofsender konnt net ermëttelt ginn.';
$labels['identity_legacyemail'] = 'D\'E-Mail-Adress staamt aus dem veraalten Attribut emailAddress am Inhaber-Feld.';
$labels['revocation_good'] = 'Widderruffsstatus: net widderruff (CRL iwwerpréift).';
$labels['revocation_revoked'] = 'Widderruffsstatus: WIDDERRUFF den $date ($reason).';
$labels['revocation_unknown'] = 'Widderruffsstatus: onbekannt (konnt net iwwerpréift ginn).';
$labels['revocation_notchecked'] = 'Widderruffsstatus: net iwwerpréift.';
$labels['enc_decrypted'] = 'Entschlësselt ($cipher).';
$labels['enc_notsigned'] = 'De Message ass net signéiert: Den Ofsender kann net verifizéiert ginn.';
$labels['enc_unauthenticated'] = 'D\'Verschlësselung schützt d\'Integritéit net an et gëtt keng gëlteg Signatur: Den Inhalt kéint geännert gi sinn.';
$labels['enc_notdecrypted'] = 'Verschlësselt Deeler a weidergeleetem oder gemëschtem Inhalt ginn net automatesch entschlësselt.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ass net komplett installéiert (Datebankschema feelt). Kontaktéier w.e.gl. däin Administrator.';
$messages['protectionunavailable'] = 'Fir dëse Message ass S/MIME-Schutz erfuerderlech, mä MIME Shield ass net verfügbar (Datebankschema feelt oder ass veraalt). De Message gouf net verschéckt. Kontaktéier w.e.gl. däin Administrator.';
$messages['ratelimited'] = 'Ze vill Versich. Waart w.e.gl. e puer Minutten a probéier et dann nach eng Kéier.';
$messages['keystoreunavailable'] = 'Den S/MIME-Schlësselspäicher ass op dësem Server net konfiguréiert (Masterschlëssel feelt). Kontaktéier w.e.gl. däin Administrator.';
$messages['keystorecorrupt'] = 'E gespäicherte private Schlëssel konnt net entspaart ginn (Integritéitskontroll feelgeschloen). Kontaktéier w.e.gl. däin Administrator.';
$messages['internalerror'] = 'S/MIME-Operatioun feelgeschloen. De Message gouf net verschéckt.';
$messages['tempdirunavailable'] = 'S/MIME ass net verfügbar: Den temporären Dossier vum Server kann net benotzt ginn. De Message gouf weder verschéckt nach verschafft. Fro w.e.gl. däin Administrator, den temporären Dossier ze reparéieren.';
$messages['dberror'] = 'Datebankfeeler.';
$messages['notfound'] = 'Element net fonnt.';
$messages['notloggedin'] = 'Sessioun ofgelaf.';
$messages['invalidrequest'] = 'Ongëlteg Ufro.';
$messages['keyimported'] = 'Zertifikat a private Schlëssel importéiert.';
$messages['keyimportedbound'] = 'Zertifikat a private Schlëssel importéiert. D\'Zertifikat gouf automatesch der passender Identitéit zougewisen.';
$messages['keyimportedboundmulti'] = 'Zertifikat a private Schlëssel importéiert. D\'Zertifikat gouf automatesch de passenden Identitéiten zougewisen.';
$messages['keydeleted'] = 'Zertifikat a private Schlëssel geläscht.';
$messages['keyexists'] = 'Dëst Zertifikat gouf schonn importéiert.';
$messages['certimported'] = 'Zertifikat importéiert.';
$messages['certimporteduntrusted'] = 'D\'Zertifikat gouf gespäichert, mä dëse Server vertraut sengem Aussteller net.';
$messages['certupdated'] = 'D\'Zertifikatskette gouf aktualiséiert.';
$messages['certdeleted'] = 'Zertifikat geläscht.';
$messages['certexists'] = 'Dëst Zertifikat ass scho gespäichert.';
$messages['certsaved'] = 'Zertifikat vum Ofsender gespäichert.';
$messages['bindingssaved'] = 'Zouuerdnung vum Zertifikat un d\'Identitéite gespäichert.';
$messages['preferredsaved'] = 'Gespäichert.';
$messages['fingerprintchanged'] = 'WARNUNG: Du hues schonn en anert Zertifikat fir dës Adress. De Fangerofdrock vum Zertifikat huet sech geännert. Vergewësser dech, datt dat neit Zertifikat wierklech zu dengem Korrespondent gehéiert, ier s du et späichers.';
$messages['badpassword'] = 'Falscht Passwuert fir den Zertifikatsfichier.';
$messages['p12legacy'] = 'Dëse PKCS#12-Fichier benotzt e veraalte Verschlësselungsalgorithmus (RC2, typesch fir de Windows-Export "TripleDES-SHA1"), deen net ënnerstëtzt gëtt. Exportéier d\'Zertifikat nach eng Kéier mat der Verschlësselung "AES256-SHA256" (Windows-Assistent fir den Zertifikatsexport) oder konvertéier de Fichier: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'De Fichier ass kee gëltege PKCS#12-Fichier.';
$messages['p12nokey'] = 'De Fichier enthält kee private Schlëssel.';
$messages['importnocert'] = 'De Fichier enthält keen Zertifikat fir de private Schlëssel.';
$messages['keymismatch'] = 'D\'Zertifikat passt net zum private Schlëssel.';
$messages['keyinvalid'] = 'De private Schlëssel konnt net gelies ginn.';
$messages['keytooweak'] = 'De private Schlëssel ass ze schwaach ($bits Bit).';
$messages['keyunsupported'] = 'Net ënnerstëtzte Schlësseltyp.';
$messages['certinvalid'] = 'D\'Zertifikat konnt net gelies ginn.';
$messages['certnoemail'] = 'D\'Zertifikat enthält keng E-Mail-Adress.';
$messages['certnoentity'] = 'De Fichier enthält just CA-Zertifikater. D\'Importéiere vu CA-Zertifikater ass dem Administrator virbehalen.';
$messages['certnotsmime'] = 'D\'Zertifikat ass net fir S/MIME benotzbar.';
$messages['publiccontainskey'] = 'De Fichier enthält e private Schlëssel. Benotz "S/MIME-Zertifikater", fir däin eegent Zertifikat z\'importéieren.';
$messages['importempty'] = 'Et gouf kee Fichier eropgelueden.';
$messages['importtoolarge'] = 'De Fichier ass ze grouss.';
$messages['importtoomany'] = 'De Fichier enthält ze vill Zertifikater.';
$messages['importbadtype'] = 'Net ënnerstëtzte Fichierstyp.';
$messages['toomanykeys'] = 'Maximal Zuel vun Zertifikater erreecht ($max).';
$messages['toomanycerts'] = 'Maximal Zuel vu Kontaktzertifikater erreecht ($max).';
$messages['warn_cannotsign'] = 'Dëst Zertifikat kann net fir d\'Signéiere benotzt ginn.';
$messages['warn_cannotencrypt'] = 'Dëst Zertifikat kann net fir d\'Verschlësselung benotzt ginn.';
$messages['warn_expired'] = 'Dëst Zertifikat ass ofgelaf. Et gëtt behalen, fir al Messagen z\'entschlësselen, mä et kann net fir d\'Signéiere benotzt ginn.';
$messages['warn_notyetvalid'] = 'Dëst Zertifikat ass nach net gëlteg.';
$messages['warn_noemail'] = 'Dëst Zertifikat enthält keng E-Mail-Adress a ka kenger Identitéit zougewise ginn.';
$messages['savecertrefused'] = 'D\'Zertifikat ka just aus engem Message mat enger gëlteger Signatur gespäichert ginn, déi zum Ofsender passt.';
// sending
$messages['signnocert'] = 'Der Identitéit $email ass keen S/MIME-Zertifikat zougewisen. De Message gouf net verschéckt.';
$messages['signaddressmismatch'] = 'D\'S/MIME-Zertifikat deckt d\'Adress $email net of. De Message gouf net verschéckt.';
$messages['signcertexpired'] = 'Däin S/MIME-Zertifikat ass den $date ofgelaf. De Message gouf net verschéckt.';
$messages['signcertnotyet'] = 'Däin S/MIME-Zertifikat ass net gëlteg virum $date. De Message gouf net verschéckt.';
$messages['signcertusage'] = 'Däin Zertifikat kann net fir d\'Signéiere benotzt ginn. De Message gouf net verschéckt.';
$messages['signnoidentity'] = 'S/MIME verlaangt, datt s du vun enger vun dengen Identitéite schécks. De Message gouf net verschéckt.';
$messages['fromidentitymismatch'] = 'D\'Adress am Feld "Vun" passt net zur gewielter Identitéit. De Message gouf net verschéckt.';
$messages['signfailed'] = 'D\'Signéieren ass feelgeschloen. De Message gouf net verschéckt.';
$messages['encryptfailed'] = 'D\'Verschlësselung ass feelgeschloen. De Message gouf net verschéckt.';
$messages['encryptmissingcerts'] = 'Kee gëltegt Zertifikat fir: $emails. De Message gouf NET verschéckt.';
$messages['encryptnoself'] = 'E verschlësselte Message just u BCC-Empfänger erfuerdert däin eegent Verschlësselungszertifikat. De Message gouf net verschéckt.';
$messages['norecipients'] = 'Keng Empfänger.';
$messages['toomanyrecipients'] = 'Ze vill Empfänger fir d\'S/MIME-Verschlësselung (maximal $max).';
$messages['messagetoolarge'] = 'De Message ass ze grouss fir d\'S/MIME-Veraarbechtung.';
$messages['draftnoselfcert'] = 'De Brouillon konnt net verschlësselt gespäichert ginn: Du hues keen eegent Verschlësselungszertifikat fir dës Identitéit. Desaktivéier "S/MIME verschlësselen" oder importéier däin Zertifikat.';
$messages['signingdisabled'] = 'D\'Signéiere mat S/MIME gouf vum Administrator desaktivéiert.';
$messages['encryptiondisabled'] = 'D\'S/MIME-Verschlësselung gouf vum Administrator desaktivéiert.';
$messages['decryptedplaintext'] = 'Dëse Message enthält Inhalt vun engem verschlësselte Message a muss verschlësselt verschéckt (a gespäichert) ginn.';
$labels['decryptedreplywarning'] = 'Dëse Message enthält entschlësselten Inhalt. Verschlësselung eleng authentifizéiert säin ursprénglechen Ofsender net. Iwwerpréif déi ursprénglech Signatur an all d\'Empfänger, ier s du zitéierten oder weidergeleeten Inhalt deels, och an enger verschlësselter Äntwert.';
$messages['conflictotherplugin'] = 'De Message gouf scho vun engem anere Verschlësselungs-Plugin verschafft. De Message gouf net verschéckt.';
$messages['bccsendfailed'] = 'D\'Zoustellung vun enger separat verschlësselter BCC-Kopie ass feelgeschloen. De Message gouf net un déi aner Empfänger verschéckt, mä BCC-Kopien, déi virum Feeler zougestallt goufen, kënne schonn ukomm sinn - kontrolléier dat, ier s du nach eng Kéier schécks.';
$messages['bccmainsendfailed'] = 'Déi separat verschlësselt BCC-Kopie goufen zougestallt, mä d\'Verschécken un déi aner Empfänger ass feelgeschloen. Schéck de Message net nach eng Kéier un d\'BCC-Empfänger - si hunn e schonn.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Kee vun denge private Schlëssele kann dëse Message entschlësselen.';
$messages['decrypt_nokeys'] = 'Du hues op dësem Server kee privaten S/MIME-Schlëssel. Importéier däin Zertifikat (Astellungen > S/MIME-Zertifikater).';
$messages['decrypt_failed'] = 'Entschlësselung feelgeschloen.';
$messages['unsupportedalgorithm'] = 'De Message benotzt en net ënnerstëtzten (oder desaktivéierten alen) Algorithmus.';
$messages['unsupportedcompressed'] = 'Kompriméierten S/MIME-Inhalt gëtt net ënnerstëtzt.';
$messages['malformed'] = 'D\'S/MIME-Struktur ass beschiedegt.';
$messages['revocationunavailable'] = 'Widderruffsinformatiounen net verfügbar.';
