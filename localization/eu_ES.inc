<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Basque localization (eu_ES)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME ziurtagiriak';
$labels['mykeystitle'] = 'Zure S/MIME ziurtagiriak eta gako pribatuak';
$labels['contactcerts'] = 'S/MIME kontaktuak';
$labels['contactcertstitle'] = 'Zure kontaktuen S/MIME ziurtagiri publikoak';
$labels['importtitle'] = 'Inportatu ziurtagiri bat';
$labels['importkey'] = 'Inportatu ziurtagiria gako pribatuarekin';
$labels['importcert'] = 'Inportatu ziurtagiri publikoa';
$labels['importkeyintro'] = 'Kargatu PKCS#12 fitxategi bat (.p12/.pfx) edo zure ziurtagiria eta gako pribatua dituen PEM fitxategi bat.';
$labels['importcertintro'] = 'Kargatu kontaktu baten ziurtagiri publikoa (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Ziurtagiri-fitxategia';
$labels['certfile'] = 'Ziurtagiri-fitxategia';
$labels['p12password'] = 'Fitxategiaren pasahitza';
$labels['passwordnotstored'] = 'Pasahitza fitxategia orain irekitzeko soilik erabiltzen da. Ez da inoiz gordetzen.';
$labels['maxsize'] = 'Gehienezko fitxategi-tamaina: $size';
$labels['import'] = 'Inportatu';
$labels['keyprops'] = 'Ziurtagiriaren xehetasunak';
$labels['certprops'] = 'Ziurtagiriaren xehetasunak';
$labels['keystorednotice'] = 'Zure gako pribatua zifratuta gordetzen da zerbitzarian, eta zerbitzarian soilik erabiltzen da mezuak sinatzeko eta deszifratzeko. Ez da inoiz zure nabigatzailera bidaltzen eta ezin da esportatu.';
$labels['exportpublic'] = 'Deskargatu ziurtagiri publikoa';
$labels['deletekey'] = 'Ezabatu ziurtagiria eta gako pribatua';
$labels['deletecert'] = 'Ezabatu ziurtagiria';
$labels['signidentities'] = 'Erabili identitate hauen mezuak sinatzeko';
$labels['signidentitieshint'] = 'Ziurtagiri honetan helbide elektronikoa jasota duten identitateak soilik hauta daitezke.';
$labels['savebindings'] = 'Gorde';
$labels['unsavedchanges'] = 'Aldaketak oraindik ez dira gorde.';
$labels['unsavedhint'] = 'Konfigurazioa zuzena bada, egin klik Gorde botoian.';
$labels['bind_notusable'] = '(ziurtagiria iraungita dago, oraindik ez da baliozkoa edo ezin da sinatzeko erabili)';
$labels['bind_wrongaddress'] = '(helbidea ez dago ziurtagirian)';
$labels['preferredcert'] = 'Zifratzeko erabiltzen den ziurtagiria';
$labels['makepreferred'] = 'Erabili ziurtagiri hau';
$labels['certsforaddress'] = '$n ziurtagiri gordeta helbide honetarako';
$labels['nokeys'] = 'Oraindik ez da ziurtagiririk inportatu';
$labels['nocerts'] = 'Oraindik ez da kontaktu-ziurtagiririk gorde';
$labels['error'] = 'Errorea';
$labels['replacetitle'] = 'Ziurtagiri-aldaketa';
$labels['replacebutton'] = 'Gorde ziurtagiri berria';
$labels['oldfingerprint'] = 'Gordetako ziurtagiria (SHA-256)';
$labels['newfingerprint'] = 'Ziurtagiri berria (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Sinatu mezu guztiak S/MIME bidez modu lehenetsian';
$labels['prefencryptdefault'] = 'Zifratu mezu guztiak S/MIME bidez modu lehenetsian';

// certificate fields
$labels['subject'] = 'Subjektua';
$labels['issuer'] = 'Jaulkitzailea';
$labels['emailaddress'] = 'Helbide elektronikoa';
$labels['serial'] = 'Serie-zenbakia';
$labels['fingerprint'] = 'SHA-256 hatz-marka';
$labels['validfrom'] = 'Baliozkotasun-hasiera';
$labels['validuntil'] = 'Baliozkotasun-amaiera';
$labels['keyusage'] = 'Gakoaren erabilera';
$labels['extkeyusage'] = 'Gakoaren erabilera hedatua';
$labels['keyalgorithm'] = 'Gakoaren algoritmoa';
$labels['signaturealg'] = 'Sinadura-algoritmoa';
$labels['chainstatus'] = 'Katearen egoera';
$labels['chain'] = 'Ziurtagiri-katea';
$labels['usage'] = 'Erabilera posibleak';
$labels['usage_sign'] = 'sinatzea';
$labels['usage_encrypt'] = 'zifratzea';
$labels['trust'] = 'Konfiantza';
$labels['source'] = 'Jatorria';
$labels['added'] = 'Gehitze-data';
$labels['digest'] = 'Laburpen-algoritmoa';
$labels['signingtime'] = 'Sinatze-ordua (sinatzaileak adierazia)';
$labels['notrestricted'] = 'mugarik gabe';
$labels['legacyemailshort'] = 'zaharkitua: subjektuaren emailAddress soilik';
$labels['certdetails'] = 'Ziurtagiriaren xehetasunak';
$labels['savesendercert'] = 'Gorde igorlearen ziurtagiria S/MIME kontaktuetan';

$labels['badge_valid'] = 'baliozkoa';
$labels['badge_expired'] = 'iraungita';
$labels['badge_notyet'] = 'oraindik ez da baliozkoa';
$labels['badge_signing'] = 'sinatzea';
$labels['badge_preferred'] = 'hobetsia';
$labels['trust_verified'] = 'katea egiaztatuta';
$labels['trust_untrusted'] = 'jaulkitzaile ez-fidagarria';
$labels['trust_observed'] = 'ikusia (egiaztatu gabe)';
$labels['source_import'] = 'zuk inportatua';
$labels['source_message'] = 'sinatutako mezu batetik gordea';

$labels['chainstatus_trusted'] = 'Fidagarria (konfiguratutako konfiantza-aingura baterainoko katea)';
$labels['chainstatus_untrusted_root'] = 'Erro-ziurtagiri ez-fidagarria';
$labels['chainstatus_incomplete'] = 'Kate osatugabea (jaulkitzaile ezezaguna)';
$labels['chainstatus_expired'] = 'Kateko ziurtagiri bat iraungita dago';
$labels['chainstatus_not_yet_valid'] = 'Kateko ziurtagiri bat oraindik ez da baliozkoa';
$labels['chainstatus_bad_purpose'] = 'Katea ez da baliozkoa S/MIME erabiltzeko';
$labels['chainstatus_no_trust_store'] = 'Ez dago konfiantza-biltegirik konfiguratuta';
$labels['chainwarn_untrusted_root'] = 'Ziurtagiria zerbitzari honek fidagarritzat jotzen ez duen CA batek jaulki du.';
$labels['chainwarn_incomplete'] = 'Ziurtagiri honen jaulkitzailea ezezaguna da; ezin da katea eraiki.';
$labels['chainwarn_expired'] = 'Kateko ziurtagiri bat iraungita dago.';
$labels['chainwarn_not_yet_valid'] = 'Kateko ziurtagiri bat oraindik ez da baliozkoa.';
$labels['chainwarn_bad_purpose'] = 'Ziurtagiri-katea ez da baliozkoa posta elektronikoa babesteko.';
$labels['chainwarn_no_trust_store'] = 'Zerbitzari honetan ez dago CA konfiantza-biltegirik konfiguratuta; ezin dira ziurtagiriak egiaztatu.';

// compose
$labels['smimeoptions'] = 'S/MIME aukerak';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Sinatu (S/MIME)';
$labels['encrypt'] = 'Zifratu (S/MIME)';
$labels['status'] = 'S/MIME egoera';
$labels['nocertificate'] = 'ez dago ziurtagiririk identitate honetarako';
$labels['id_nocert'] = 'ez dago ziurtagiririk identitate honetarako';
$labels['id_mismatch'] = 'ziurtagiriak ez du helbide hau jasotzen';
$labels['id_expired'] = 'ziurtagiria $date egunean iraungi zen';
$labels['id_notyet'] = 'ziurtagiria ez da baliozkoa $date baino lehen';
$labels['id_usage'] = 'ziurtagiria ezin da sinatzeko erabili';
$labels['expiresat'] = 'baliozkoa $date arte';
$labels['certvalid'] = 'ziurtagiri baliozkoa';
$labels['signingcert'] = 'Ziurtagiria:';
$labels['recipientsstatus'] = 'Hartzaileen ziurtagiriak:';
$labels['recipient_ok'] = 'ziurtagiria eskuragarri';
$labels['recipient_untrusted'] = 'ziurtagiria eskuragarri, jaulkitzailea ez da fidagarria';
$labels['recipient_missing'] = 'ziurtagiririk ez';
$labels['recipient_expired'] = 'ziurtagiria iraungita';
$labels['recipient_invalid'] = 'ziurtagiria ez da erabilgarria';
$labels['recipient_checking'] = 'egiaztatzen...';
$labels['recipient_revocationunknown'] = 'ziurtagiria eskuragarri, ezin izan da errebokazio-egoera egiaztatu';
$labels['missingtitle'] = 'Hartzaileen ziurtagiriak falta dira';
$labels['missingintro'] = 'Mezua ezin da zifratu hartzaile hauentzat:';
$labels['sendwithoutencrypt'] = 'Mezua EZ da bidali. Utzi dezakezu eta falta diren ziurtagiriak inportatu, edo berariaz zifratu gabe bidali.';
$labels['encryptlocked'] = 'Administratzaileak zifratzea eskatzen du: mezua zifratuta soilik bidal daiteke.';
$labels['decryptedwarning'] = 'Aipatutako edo birbidalitako edukia ZIFRATUTAKO mezu batetik dator: zifratu gabe bidaltzeak testu arruntean agerian uzten du.';
$labels['sendunencrypted'] = 'Bidali zifratu gabe';
$labels['cancel'] = 'Utzi';
$labels['bccwarning'] = 'Beste hartzaileek Bcc hartzaileak identifikatu ahal izango dituzte zifratutako mezuaren bidez.';
$labels['forceencryptwarning'] = 'Jatorrizko mezua zifratuta zegoen. Zifratu gabe bidaltzeak aipatutako edukia agerian uzten du.';
$labels['signdisabledidentity'] = 'Hautatutako identitateak ez du S/MIME ziurtagiri erabilgarririk - sinatzea desaktibatu da.';
$labels['enigmaconflict'] = 'PGP (Enigma) eta S/MIME ezin dira mezu berean erabili.';
$labels['confirmdeletekey'] = 'Ziurtagiri hau ETA haren gako pribatua ezabatu nahi dituzu? Ziurtagiri honetarako zifratutako mezuak (mezu zaharrak barne) ezin izango dira gehiago deszifratu. Ekintza hau ezin da desegin.';
$labels['confirmdeletecert'] = 'Kontaktu-ziurtagiri hau ezabatu nahi duzu?';
$labels['confirmreplace'] = 'Beste ziurtagiri bat duzu jada helbide honetarako. Ziurtagiri berria gorde eta hemendik aurrera hura erabili nahi duzu?';
$labels['fingerprintold'] = 'Gordetako ziurtagiria (SHA-256):';
$labels['fingerprintnew'] = 'Ziurtagiri berria (SHA-256):';
$labels['confirmuntrusted'] = 'Ziurtagiri hau EZ du ziurtapen-agintaritza fidagarri batek jaulki. Gorde aurretik, alderatu haren hatz-marka igorleak emandakoarekin (adib. telefonoz): helbide honetara bidalitako mezuak ziurtagiri honetarako zifratuko dira.';
$labels['saving'] = 'Gordetzen...';
$labels['loading'] = 'Kargatzen...';
$labels['importkey'] = 'Inportatu ziurtagiria gako pribatuarekin';
$labels['importcert'] = 'Inportatu ziurtagiri publikoa';

// message view status
$labels['severity_ok'] = 'Ondo';
$labels['severity_warning'] = 'Abisua';
$labels['severity_error'] = 'Errorea';
$labels['badge_ok'] = 'S/MIME: sinadura egiaztatuta (xehetasunak behean)';
$labels['badge_ok_enc'] = 'S/MIME: deszifratuta, sinadura egiaztatuta (xehetasunak behean)';
$labels['badge_warning'] = 'S/MIME: begiratu beheko xehetasunak';
$labels['badge_error'] = 'S/MIME: arazoa - ikusi beheko xehetasunak';
$labels['badge_partial'] = 'S/MIME: mezu honen zati bat soilik dago babestuta';
$labels['badge_none'] = 'Ez dago S/MIME bidez sinatuta';
$labels['status_sig_ok'] = 'S/MIME sinadura baliozkoa. Ziurtagiri fidagarria. Igorlearen helbidea bat dator.';
$labels['badge_norevocation'] = 'S/MIME: sinadura egiaztatuta; errebokazioa egiaztatu gabe';
$labels['status_sig_norevocation'] = 'S/MIME sinadura baliozkoa. Ziurtagiri fidagarria. Igorlearen helbidea bat dator. Ziurtagiriaren errebokazioa ez da egiaztatu.';
$labels['status_sig_norevocation_enc'] = 'Zifratutako mezua. S/MIME sinadura baliozkoa, ziurtagiri fidagarria, igorlearen helbidea bat dator. Ziurtagiriaren errebokazioa ez da egiaztatu.';
$labels['status_sig_ok_enc'] = 'Zifratutako mezua. S/MIME sinadura baliozkoa, ziurtagiri fidagarria, igorlearen helbidea bat dator.';
$labels['status_sig_untrusted'] = 'Sinadura kriptografikoki baliozkoa da, baina ezin da berretsi ziurtagiri-katea fidagarria denik.';
$labels['status_sig_untrusted_enc'] = 'Zifratutako mezua. Sinadura kriptografikoki baliozkoa da, baina ezin da berretsi ziurtagiri-katea fidagarria denik.';
$labels['status_sig_expired'] = 'Sinadura baliozkoa da, baina ziurtagiria iraungita dago.';
$labels['status_sig_expired_enc'] = 'Zifratutako mezua. Sinadura baliozkoa da, baina ziurtagiria iraungita dago.';
$labels['status_sig_notyet'] = 'Sinadura baliozkoa da, baina ziurtagiria oraindik ez da baliozkoa.';
$labels['status_sig_notyet_enc'] = 'Zifratutako mezua. Sinadura baliozkoa da, baina ziurtagiria oraindik ez da baliozkoa.';
$labels['status_sig_warning'] = 'Sinadura kriptografikoki baliozkoa da, abisuekin.';
$labels['status_sig_warning_enc'] = 'Zifratutako mezua. Sinadura kriptografikoki baliozkoa da, abisuekin.';
$labels['status_sig_invalid'] = 'S/MIME sinadura baliogabea da edo mezua aldatu egin da.';
$labels['status_sig_invalid_enc'] = 'Zifratutako mezua. S/MIME sinadura baliogabea da edo mezua aldatu egin da.';
$labels['status_sig_mismatch'] = 'Sinatze-ziurtagiria ez dator bat igorlearen helbidearekin.';
$labels['status_sig_mismatch_enc'] = 'Zifratutako mezua. Sinatze-ziurtagiria ez dator bat igorlearen helbidearekin.';
$labels['status_sig_revoked'] = 'Sinatze-ziurtagiria errebokatu egin da.';
$labels['status_sig_revoked_enc'] = 'Zifratutako mezua. Sinatze-ziurtagiria errebokatu egin da.';
$labels['status_sig_badcert'] = 'Sinatze-ziurtagiria ez da baliozkoa posta elektronikoko sinaduretarako.';
$labels['status_sig_badcert_enc'] = 'Zifratutako mezua. Sinatze-ziurtagiria ez da baliozkoa posta elektronikoko sinaduretarako.';
$labels['status_encrypted'] = 'Mezu hau S/MIME bidez zifratu zen eta deszifratu egin da.';
$labels['status_decrypt_failed'] = 'Mezu hau S/MIME bidez zifratuta dago eta ezin izan da deszifratu.';
$labels['status_encrypted_nested'] = 'Mezu honek deszifratu ez den zati zifratu bat du.';

$labels['sig_cryptovalid'] = 'Sinadura kriptografikoki baliozkoa da (edukia aldatu gabe).';
$labels['sig_modified'] = 'Sinadura ez dator bat edukiarekin: mezua sinatu ondoren aldatu egin da.';
$labels['sig_unsupported'] = 'Sinadurak onartzen ez den algoritmo bat erabiltzen du.';
$labels['sig_nosigner'] = 'Sinatzailearen ziurtagiria ez dago mezuan.';
$labels['sig_malformed'] = 'S/MIME egitura hondatuta dago.';
$labels['sig_notverifiable'] = 'Ezin izan da sinatutako zatia egiaztatu (beste eduki baten barruan dago).';
$labels['sig_toomany'] = 'Mezu honek sinadura gehiegi ditu; hau ez da egiaztatu.';
$labels['sig_multiplesigners'] = 'Mezuak $count sinadura ditu; lehenengoa soilik ebaluatzen da hemen.';
$labels['enc_weakcipher'] = 'Edukia $cipher algoritmo zaharkituarekin zifratu zen.';
$labels['sig_forbiddendigest'] = 'Sinadurak laburpen-algoritmo ez-seguru bat erabiltzen du ($digest) eta ez da onartzen.';
$labels['sig_weakdigest'] = 'Sinadurak laburpen-algoritmo zaharkitu bat erabiltzen du ($digest).';
$labels['sig_digestunverified'] = 'Ezin izan da sinadura-algoritmoa konfiguratutako politikaren arabera egiaztatu.';
$labels['sig_partial'] = 'Mezu honen zati bat soilik dago sinatuta; beste zatiak ez daude babestuta.';
$labels['sig_canonicalized'] = 'Mezuaren lerro-amaierak bihurtu egin ziren garraioan (S/MIME forma kanonikoaren arabera onartutako aldaketa).';
$labels['chain_trusted'] = 'Ziurtagiria CA fidagarri batek ($issuer) jaulki du.';
$labels['chain_untrusted'] = 'Zerbitzari honek ez du jaulkitzailea ($issuer) fidagarritzat jotzen.';
$labels['chain_incomplete'] = 'Ezin da ziurtagiri-katea eraiki (jaulkitzaile ezezaguna: $issuer).';
$labels['chain_expiredpath'] = 'Kateko ziurtagiri bat iraungita dago.';
$labels['chain_notyetpath'] = 'Kateko ziurtagiri bat oraindik ez da baliozkoa.';
$labels['chain_badpurpose'] = 'Ziurtagiri-katea ez da baliozkoa posta elektronikoa babesteko.';
$labels['chain_notruststore'] = 'Ez dago CA konfiantza-biltegirik konfiguratuta - katea ez da egiaztatu.';
$labels['cert_expired'] = 'Ziurtagiria $date egunean iraungi zen.';
$labels['cert_expired_signedwhilevalid'] = 'Ziurtagiria $date egunean iraungi zen. Sinatzaileak adierazitako sinatze-orduan ($signed), ziurtagiria baliozkoa zen oraindik.';
$labels['cert_notyetvalid'] = 'Ziurtagiria ez da baliozkoa $date baino lehen.';
$labels['cert_badpurpose'] = 'Ziurtagiriak ez du posta elektronikoko sinadurarik baimentzen (gakoaren erabilera / gakoaren erabilera hedatua).';
$labels['cert_smallkey'] = 'Ziurtagiriak $bits biteko RSA gako ahula erabiltzen du.';
$labels['identity_match'] = 'Igorlearen helbidea bat dator ziurtagiriarekin ($email).';
$labels['identity_senderonly'] = '"Nork" (From) goiburuko helbidea ez dator bat ziurtagiriarekin ($email); "Igorlea" (Sender) goiburua bakarrik dator bat.';
$labels['identity_mismatch'] = 'Ziurtagiria ($email) EZ dator bat igorlearen helbidearekin ($from).';
$labels['identity_noemail'] = 'Ziurtagiriak ez du helbide elektronikorik: ezin da igorlea berretsi.';
$labels['identity_nofrom'] = 'Ezin izan da igorlearen helbidea zehaztu.';
$labels['identity_legacyemail'] = 'Helbide elektronikoa subjektuaren emailAddress eremu zaharkitutik hartu da.';
$labels['revocation_good'] = 'Errebokazio-egoera: errebokatu gabe (CRL egiaztatuta).';
$labels['revocation_revoked'] = 'Errebokazio-egoera: ERREBOKATUTA $date egunean ($reason).';
$labels['revocation_unknown'] = 'Errebokazio-egoera: ezezaguna (ezin izan da egiaztatu).';
$labels['revocation_notchecked'] = 'Errebokazio-egoera: egiaztatu gabe.';
$labels['enc_decrypted'] = 'Deszifratuta ($cipher).';
$labels['enc_notsigned'] = 'Mezua ez dago sinatuta: ezin da igorlea egiaztatu.';
$labels['enc_unauthenticated'] = 'Zifratzeak ez du osotasuna babesten eta ez dago sinadura baliozkorik: baliteke edukia aldatu izana.';
$labels['enc_notdecrypted'] = 'Birbidalitako edukiaren edo eduki mistoaren barruko zati zifratuak ez dira automatikoki deszifratzen.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ez dago guztiz instalatuta (datu-basearen eskema falta da). Jarri harremanetan zure administratzailearekin.';
$messages['protectionunavailable'] = 'Mezu honek S/MIME babesa behar du, baina MIME Shield ez dago erabilgarri (datu-basearen eskema falta da edo zaharkituta dago). Mezua ez da bidali. Jarri harremanetan zure administratzailearekin.';
$messages['ratelimited'] = 'Saiakera gehiegi. Itxaron minutu batzuk eta saiatu berriro.';
$messages['keystoreunavailable'] = 'S/MIME gako-biltegia ez dago konfiguratuta zerbitzari honetan (gako nagusia falta da). Jarri harremanetan zure administratzailearekin.';
$messages['keystorecorrupt'] = 'Ezin izan da gordetako gako pribatu bat desblokeatu (osotasun-egiaztapenak huts egin du). Jarri harremanetan zure administratzailearekin.';
$messages['internalerror'] = 'S/MIME eragiketak huts egin du. Mezua ez da bidali.';
$messages['tempdirunavailable'] = 'S/MIME ez dago erabilgarri: ezin da zerbitzariaren aldi baterako direktorioa erabili. Mezua ez da bidali, ezta prozesatu ere. Eskatu zure administratzaileari aldi baterako direktorioa konpontzeko.';
$messages['dberror'] = 'Datu-basearen errorea.';
$messages['notfound'] = 'Ez da elementua aurkitu.';
$messages['notloggedin'] = 'Saioa iraungi da.';
$messages['invalidrequest'] = 'Eskaera baliogabea.';
$messages['keyimported'] = 'Ziurtagiria eta gako pribatua inportatu dira.';
$messages['keyimportedbound'] = 'Ziurtagiria eta gako pribatua inportatu dira. Ziurtagiria automatikoki esleitu zaio bat datorren identitateari.';
$messages['keyimportedboundmulti'] = 'Ziurtagiria eta gako pribatua inportatu dira. Ziurtagiria automatikoki esleitu zaie bat datozen identitateei.';
$messages['keydeleted'] = 'Ziurtagiria eta gako pribatua ezabatu dira.';
$messages['keyexists'] = 'Ziurtagiri hau inportatuta dago jada.';
$messages['certimported'] = 'Ziurtagiria inportatu da.';
$messages['certimporteduntrusted'] = 'Ziurtagiria gorde da, baina zerbitzari honek ez du haren jaulkitzailea fidagarritzat jotzen.';
$messages['certupdated'] = 'Ziurtagiri-katea eguneratu da.';
$messages['certdeleted'] = 'Ziurtagiria ezabatu da.';
$messages['certexists'] = 'Ziurtagiri hau gordeta dago jada.';
$messages['certsaved'] = 'Igorlearen ziurtagiria gorde da.';
$messages['bindingssaved'] = 'Ziurtagiriaren identitate-esleipena gorde da.';
$messages['preferredsaved'] = 'Gordeta.';
$messages['fingerprintchanged'] = 'ABISUA: beste ziurtagiri bat duzu jada helbide honetarako. Ziurtagiriaren hatz-marka aldatu egin da. Gorde aurretik, ziurtatu ziurtagiri berria benetan zure kontaktuarena dela.';
$messages['badpassword'] = 'Ziurtagiri-fitxategiaren pasahitza okerra da.';
$messages['p12legacy'] = 'PKCS#12 fitxategi honek onartzen ez den zifratze-algoritmo zaharkitu bat erabiltzen du (RC2, Windows-en "TripleDES-SHA1" esportazioan ohikoa). Esportatu berriro ziurtagiria "AES256-SHA256" zifratzearekin (Windows-en ziurtagiriak esportatzeko morroia) edo bihurtu: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fitxategia ez da baliozko PKCS#12 fitxategia.';
$messages['p12nokey'] = 'Fitxategiak ez du gako pribaturik.';
$messages['importnocert'] = 'Fitxategiak ez du gako pribatuari dagokion ziurtagiririk.';
$messages['keymismatch'] = 'Ziurtagiria ez dator bat gako pribatuarekin.';
$messages['keyinvalid'] = 'Ezin izan da gako pribatua irakurri.';
$messages['keytooweak'] = 'Gako pribatua ahulegia da ($bits bit).';
$messages['keyunsupported'] = 'Gako mota ez da onartzen.';
$messages['certinvalid'] = 'Ezin izan da ziurtagiria irakurri.';
$messages['certnoemail'] = 'Ziurtagiriak ez du helbide elektronikorik.';
$messages['certnoentity'] = 'Fitxategiak CA ziurtagiriak soilik ditu. CA ziurtagiriak inportatzea administratzaileari dagokio.';
$messages['certnotsmime'] = 'Ziurtagiria ez da S/MIME erabilerarako egokia.';
$messages['publiccontainskey'] = 'Fitxategiak gako pribatu bat du. Erabili "S/MIME ziurtagiriak" zure ziurtagiria inportatzeko.';
$messages['importempty'] = 'Ez da fitxategirik kargatu.';
$messages['importtoolarge'] = 'Fitxategia handiegia da.';
$messages['importtoomany'] = 'Fitxategiak ziurtagiri gehiegi ditu.';
$messages['importbadtype'] = 'Fitxategi mota ez da onartzen.';
$messages['toomanykeys'] = 'Ziurtagirien gehienezko kopurura iritsi zara ($max).';
$messages['toomanycerts'] = 'Kontaktu-ziurtagirien gehienezko kopurura iritsi zara ($max).';
$messages['warn_cannotsign'] = 'Ziurtagiri hau ezin da sinatzeko erabili.';
$messages['warn_cannotencrypt'] = 'Ziurtagiri hau ezin da zifratzeko erabili.';
$messages['warn_expired'] = 'Ziurtagiri hau iraungita dago. Mezu zaharragoak deszifratzeko gordetzen da, baina ezin da sinatzeko erabili.';
$messages['warn_notyetvalid'] = 'Ziurtagiri hau oraindik ez da baliozkoa.';
$messages['warn_noemail'] = 'Ziurtagiri honek ez du helbide elektronikorik eta ezin zaio identitate bati esleitu.';
$messages['savecertrefused'] = 'Ziurtagiria igorlearekin bat datorren sinadura baliozkoa duen mezu batetik soilik gorde daiteke.';
// sending
$messages['signnocert'] = 'Ez zaio S/MIME ziurtagiririk esleitu $email identitateari. Mezua ez da bidali.';
$messages['signaddressmismatch'] = 'S/MIME ziurtagiriak ez du $email helbidea jasotzen. Mezua ez da bidali.';
$messages['signcertexpired'] = 'Zure S/MIME ziurtagiria $date egunean iraungi zen. Mezua ez da bidali.';
$messages['signcertnotyet'] = 'Zure S/MIME ziurtagiria ez da baliozkoa $date baino lehen. Mezua ez da bidali.';
$messages['signcertusage'] = 'Zure ziurtagiria ezin da sinatzeko erabili. Mezua ez da bidali.';
$messages['signnoidentity'] = 'S/MIME erabiltzeko, zure identitateetako batetik bidali behar duzu. Mezua ez da bidali.';
$messages['fromidentitymismatch'] = '"Nork" (From) eremuko helbidea ez dator bat hautatutako identitatearekin. Mezua ez da bidali.';
$messages['signfailed'] = 'Sinatzeak huts egin du. Mezua ez da bidali.';
$messages['encryptfailed'] = 'Zifratzeak huts egin du. Mezua ez da bidali.';
$messages['encryptmissingcerts'] = 'Ez dago baliozko ziurtagiririk hauentzat: $emails. Mezua EZ da bidali.';
$messages['encryptnoself'] = 'Bcc hartzaileei soilik bidalitako mezu zifratu batek zure zifratze-ziurtagiri propioa behar du. Mezua ez da bidali.';
$messages['norecipients'] = 'Ez dago hartzailerik.';
$messages['toomanyrecipients'] = 'Hartzaile gehiegi daude mezua S/MIME bidez zifratzeko (gehienez $max).';
$messages['messagetoolarge'] = 'Mezua handiegia da S/MIME bidez prozesatzeko.';
$messages['draftnoselfcert'] = 'Ezin izan da zirriborroa zifratuta gorde: ez duzu zifratze-ziurtagiri propiorik identitate honetarako. Desgaitu "Zifratu (S/MIME)" edo inportatu zure ziurtagiria.';
$messages['signingdisabled'] = 'Administratzaileak S/MIME sinatzea desgaitu du.';
$messages['encryptiondisabled'] = 'Administratzaileak S/MIME zifratzea desgaitu du.';
$messages['decryptedplaintext'] = 'Mezu honek zifratutako mezu baten edukia du eta zifratuta bidali (eta gorde) behar da.';
$labels['decryptedreplywarning'] = 'Mezu honek deszifratutako edukia du. Zifratzeak berak bakarrik ez du jatorrizko igorlea autentifikatzen. Egiaztatu jatorrizko sinadura eta hartzaile guztiak aipatutako edo birbidalitako edukia partekatu aurretik, baita erantzun zifratu batean ere.';
$messages['conflictotherplugin'] = 'Beste zifratze-plugin batek prozesatu du jada mezua. Mezua ez da bidali.';
$messages['bccsendfailed'] = 'Bereiz zifratutako Bcc kopia baten bidalketak huts egin du. Mezua ez zaie beste hartzaileei bidali, baina baliteke hutsegitearen aurretik bidalitako Bcc kopiak dagoeneko iritsi izana. Berriro bidali aurretik, egiaztatu hori.';
$messages['bccmainsendfailed'] = 'Bereiz zifratutako Bcc kopiak entregatu dira, baina beste hartzaileei bidaltzeak huts egin du. Ez bidali mezua berriro Bcc hartzaileei - jada badute.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Zure gako pribatuetako batek ere ezin du mezu hau deszifratu.';
$messages['decrypt_nokeys'] = 'Ez duzu S/MIME gako pribaturik zerbitzari honetan. Inportatu zure ziurtagiria (Ezarpenak > S/MIME ziurtagiriak).';
$messages['decrypt_failed'] = 'Deszifratzeak huts egin du.';
$messages['unsupportedalgorithm'] = 'Mezuak onartzen ez den algoritmo bat (edo desgaitutako algoritmo zaharkitu bat) erabiltzen du.';
$messages['unsupportedcompressed'] = 'Konprimatutako S/MIME edukia ez da onartzen.';
$messages['malformed'] = 'S/MIME egitura hondatuta dago.';
$messages['revocationunavailable'] = 'Errebokazio-informazioa ez dago eskuragarri.';
