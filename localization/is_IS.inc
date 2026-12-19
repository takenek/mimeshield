<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Icelandic localization (is_IS)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-skilríki';
$labels['mykeystitle'] = 'S/MIME-skilríkin þín og einkalyklar';
$labels['contactcerts'] = 'S/MIME-tengiliðir';
$labels['contactcertstitle'] = 'Opinber S/MIME-skilríki samskiptaaðila þinna';
$labels['importtitle'] = 'Flytja inn skilríki';
$labels['importkey'] = 'Flytja inn skilríki með einkalykli';
$labels['importcert'] = 'Flytja inn opinbert skilríki';
$labels['importkeyintro'] = 'Sendu inn PKCS#12-skrá (.p12/.pfx) eða PEM-skrá sem inniheldur skilríkið þitt og einkalykilinn.';
$labels['importcertintro'] = 'Sendu inn opinbert skilríki samskiptaaðila (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Skilríkisskrá';
$labels['certfile'] = 'Skilríkisskrá';
$labels['p12password'] = 'Lykilorð skrárinnar';
$labels['passwordnotstored'] = 'Lykilorðið er aðeins notað til að opna skrána núna. Það er aldrei vistað.';
$labels['maxsize'] = 'Hámarksstærð skráar: $size';
$labels['import'] = 'Flytja inn';
$labels['keyprops'] = 'Upplýsingar um skilríki';
$labels['certprops'] = 'Upplýsingar um skilríki';
$labels['keystorednotice'] = 'Einkalykillinn þinn er geymdur dulritaður á þjóninum og er aðeins notaður á þjóninum til að undirrita og afkóða skilaboð. Hann er aldrei sendur í vafrann þinn og ekki er hægt að flytja hann út.';
$labels['exportpublic'] = 'Sækja opinbert skilríki';
$labels['deletekey'] = 'Eyða skilríki og einkalykli';
$labels['deletecert'] = 'Eyða skilríki';
$labels['signidentities'] = 'Nota til að undirrita skilaboð frá';
$labels['signidentitieshint'] = 'Aðeins er hægt að velja auðkenni ef netfang þess kemur fram í þessu skilríki.';
$labels['savebindings'] = 'Vista';
$labels['unsavedchanges'] = 'Breytingar hafa ekki enn verið vistaðar.';
$labels['unsavedhint'] = 'Ef stillingarnar eru réttar skaltu smella á Vista.';
$labels['bind_notusable'] = '(skilríkið er útrunnið, ekki enn gilt eða ekki nothæft til undirritunar)';
$labels['bind_wrongaddress'] = '(netfangið er ekki í skilríkinu)';
$labels['preferredcert'] = 'Skilríki notað til dulritunar';
$labels['makepreferred'] = 'Nota þetta skilríki';
$labels['certsforaddress'] = 'Fjöldi vistaðra skilríkja fyrir þetta netfang: $n';
$labels['nokeys'] = 'Engin skilríki hafa enn verið flutt inn';
$labels['nocerts'] = 'Engin skilríki tengiliða hafa enn verið vistuð';
$labels['error'] = 'Villa';
$labels['replacetitle'] = 'Breyting á skilríki';
$labels['replacebutton'] = 'Vista nýtt skilríki';
$labels['oldfingerprint'] = 'Vistað skilríki (SHA-256)';
$labels['newfingerprint'] = 'Nýtt skilríki (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Undirrita öll skilaboð sjálfgefið með S/MIME';
$labels['prefencryptdefault'] = 'Dulrita öll skilaboð sjálfgefið með S/MIME';

// certificate fields
$labels['subject'] = 'Handhafi';
$labels['issuer'] = 'Útgefandi';
$labels['emailaddress'] = 'Netfang';
$labels['serial'] = 'Raðnúmer';
$labels['fingerprint'] = 'SHA-256-fingrafar';
$labels['validfrom'] = 'Gilt frá';
$labels['validuntil'] = 'Gilt til';
$labels['keyusage'] = 'Lyklanotkun';
$labels['extkeyusage'] = 'Aukin lyklanotkun';
$labels['keyalgorithm'] = 'Reiknirit lykils';
$labels['signaturealg'] = 'Reiknirit undirritunar';
$labels['chainstatus'] = 'Staða keðju';
$labels['chain'] = 'Skilríkjakeðja';
$labels['usage'] = 'Nothæft til';
$labels['usage_sign'] = 'undirritunar';
$labels['usage_encrypt'] = 'dulritunar';
$labels['trust'] = 'Traust';
$labels['source'] = 'Uppruni';
$labels['added'] = 'Bætt við';
$labels['digest'] = 'Tætireiknirit';
$labels['signingtime'] = 'Tími undirritunar (uppgefinn af undirritanda)';
$labels['notrestricted'] = 'ekki takmörkuð';
$labels['legacyemailshort'] = 'úrelt: aðeins emailAddress-svið handhafa';
$labels['certdetails'] = 'Upplýsingar um skilríki';
$labels['savesendercert'] = 'Vista skilríki sendanda í S/MIME-tengiliði';

$labels['badge_valid'] = 'gilt';
$labels['badge_expired'] = 'útrunnið';
$labels['badge_notyet'] = 'ekki enn gilt';
$labels['badge_signing'] = 'undirritun';
$labels['badge_preferred'] = 'í forgangi';
$labels['trust_verified'] = 'keðja sannreynd';
$labels['trust_untrusted'] = 'útgefanda ekki treyst';
$labels['trust_observed'] = 'séð (ekki sannreynt)';
$labels['source_import'] = 'flutt inn af þér';
$labels['source_message'] = 'vistað úr undirrituðum skilaboðum';

$labels['chainstatus_trusted'] = 'Treyst (keðja að skilgreindu traustakkeri)';
$labels['chainstatus_untrusted_root'] = 'Rótarskilríki sem ekki er treyst';
$labels['chainstatus_incomplete'] = 'Ófullgerð keðja (útgefandi óþekktur)';
$labels['chainstatus_expired'] = 'Skilríki í keðjunni er útrunnið';
$labels['chainstatus_not_yet_valid'] = 'Skilríki í keðjunni er ekki enn gilt';
$labels['chainstatus_bad_purpose'] = 'Keðjan er ekki gild fyrir S/MIME';
$labels['chainstatus_no_trust_store'] = 'Engin geymsla traustra skilríkja skilgreind';
$labels['chainwarn_untrusted_root'] = 'Skilríkið var gefið út af vottunaraðila (CA) sem þessi þjónn treystir ekki.';
$labels['chainwarn_incomplete'] = 'Útgefandi þessa skilríkis er óþekktur, ekki er hægt að byggja keðjuna.';
$labels['chainwarn_expired'] = 'Skilríki í keðjunni er útrunnið.';
$labels['chainwarn_not_yet_valid'] = 'Skilríki í keðjunni er ekki enn gilt.';
$labels['chainwarn_bad_purpose'] = 'Skilríkjakeðjan er ekki gild til verndar tölvupósti.';
$labels['chainwarn_no_trust_store'] = 'Engin geymsla traustra CA-skilríkja er skilgreind á þessum þjóni; ekki er hægt að sannreyna skilríki.';

// compose
$labels['smimeoptions'] = 'S/MIME-valkostir';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Undirrita með S/MIME';
$labels['encrypt'] = 'Dulrita með S/MIME';
$labels['status'] = 'S/MIME-staða';
$labels['nocertificate'] = 'ekkert skilríki fyrir þetta auðkenni';
$labels['id_nocert'] = 'ekkert skilríki fyrir þetta auðkenni';
$labels['id_mismatch'] = 'skilríkið inniheldur ekki þetta netfang';
$labels['id_expired'] = 'skilríkið rann út $date';
$labels['id_notyet'] = 'skilríkið er ekki gilt fyrr en $date';
$labels['id_usage'] = 'skilríkið er ekki nothæft til undirritunar';
$labels['expiresat'] = 'gilt til $date';
$labels['certvalid'] = 'skilríkið er gilt';
$labels['signingcert'] = 'Skilríki:';
$labels['recipientsstatus'] = 'Skilríki viðtakenda:';
$labels['recipient_ok'] = 'skilríki tiltækt';
$labels['recipient_untrusted'] = 'skilríki tiltækt, útgefanda ekki treyst';
$labels['recipient_missing'] = 'ekkert skilríki';
$labels['recipient_expired'] = 'skilríkið er útrunnið';
$labels['recipient_invalid'] = 'skilríkið er ekki nothæft';
$labels['recipient_checking'] = 'athuga...';
$labels['recipient_revocationunknown'] = 'skilríki tiltækt, ekki tókst að athuga afturköllunarstöðu';
$labels['missingtitle'] = 'Skilríki viðtakenda vantar';
$labels['missingintro'] = 'Ekki er hægt að dulrita skilaboðin fyrir þessa viðtakendur:';
$labels['sendwithoutencrypt'] = 'Skilaboðin hafa EKKI verið send. Þú getur hætt við og flutt inn skilríkin sem vantar eða valið sérstaklega að senda skilaboðin án dulritunar.';
$labels['encryptlocked'] = 'Kerfisstjórinn krefst dulritunar: aðeins er hægt að senda skilaboðin dulrituð.';
$labels['decryptedwarning'] = 'Tilvitnaða eða áframsenda efnið kemur úr DULRITUÐUM skilaboðum: ef sent er án dulritunar birtist það sem ódulritaður texti.';
$labels['sendunencrypted'] = 'Senda án dulritunar';
$labels['cancel'] = 'Hætta við';
$labels['bccwarning'] = 'Hinir viðtakendurnir geta borið kennsl á Bcc-viðtakendur (falið afrit) út frá dulrituðu skilaboðunum.';
$labels['forceencryptwarning'] = 'Upprunalegu skilaboðin voru dulrituð. Ef sent er án dulritunar verður tilvitnaða efnið afhjúpað.';
$labels['signdisabledidentity'] = 'Valið auðkenni hefur ekkert nothæft S/MIME-skilríki - slökkt var á undirritun.';
$labels['enigmaconflict'] = 'Ekki er hægt að nota PGP (Enigma) og S/MIME fyrir sömu skilaboðin.';
$labels['confirmdeletekey'] = 'Eyða þessu skilríki OG einkalykli þess? Ekki verður lengur hægt að afkóða skilaboð sem dulrituð voru fyrir þetta skilríki (þar á meðal eldri skilaboð). Ekki er hægt að afturkalla þessa aðgerð.';
$labels['confirmdeletecert'] = 'Eyða þessu skilríki tengiliðar?';
$labels['confirmreplace'] = 'Þú ert nú þegar með annað skilríki fyrir þetta netfang. Vista nýja skilríkið og nota það héðan í frá?';
$labels['fingerprintold'] = 'Vistað skilríki (SHA-256):';
$labels['fingerprintnew'] = 'Nýtt skilríki (SHA-256):';
$labels['confirmuntrusted'] = 'Þetta skilríki er EKKI gefið út af traustum vottunaraðila. Berðu fingrafar þess saman við það sem sendandinn gefur upp (t.d. í síma) áður en þú vistar skilríkið: skilaboð til þessa netfangs verða dulrituð fyrir þetta skilríki.';
$labels['saving'] = 'Vista...';
$labels['loading'] = 'Hleð...';
$labels['importkey'] = 'Flytja inn skilríki með einkalykli';
$labels['importcert'] = 'Flytja inn opinbert skilríki';

// message view status
$labels['severity_ok'] = 'Í lagi';
$labels['severity_warning'] = 'Viðvörun';
$labels['severity_error'] = 'Villa';
$labels['badge_ok'] = 'S/MIME: undirritun sannreynd (nánar hér fyrir neðan)';
$labels['badge_ok_enc'] = 'S/MIME: afkóðað, undirritun sannreynd (nánar hér fyrir neðan)';
$labels['badge_warning'] = 'S/MIME: skoðaðu upplýsingarnar hér fyrir neðan';
$labels['badge_error'] = 'S/MIME: vandamál - sjá upplýsingarnar hér fyrir neðan';
$labels['badge_partial'] = 'S/MIME: aðeins hluti þessara skilaboða er varinn';
$labels['badge_none'] = 'Ekki undirritað með S/MIME';
$labels['status_sig_ok'] = 'S/MIME-undirritun gild. Skilríki treyst. Netfang sendanda samsvarar skilríkinu.';
$labels['badge_norevocation'] = 'S/MIME: undirritun sannreynd; afturköllun ekki athuguð';
$labels['status_sig_norevocation'] = 'S/MIME-undirritun gild. Skilríki treyst. Netfang sendanda samsvarar skilríkinu. Afturköllun skilríkisins var ekki athuguð.';
$labels['status_sig_norevocation_enc'] = 'Dulrituð skilaboð. S/MIME-undirritun gild, skilríki treyst, netfang sendanda samsvarar skilríkinu. Afturköllun skilríkisins var ekki athuguð.';
$labels['status_sig_ok_enc'] = 'Dulrituð skilaboð. S/MIME-undirritun gild, skilríki treyst, netfang sendanda samsvarar skilríkinu.';
$labels['status_sig_untrusted'] = 'Undirritunin er dulritunarfræðilega gild, en ekki er hægt að staðfesta að skilríkjakeðjunni sé treyst.';
$labels['status_sig_untrusted_enc'] = 'Dulrituð skilaboð. Undirritunin er dulritunarfræðilega gild, en ekki er hægt að staðfesta að skilríkjakeðjunni sé treyst.';
$labels['status_sig_expired'] = 'Undirritunin er gild, en skilríkið er útrunnið.';
$labels['status_sig_expired_enc'] = 'Dulrituð skilaboð. Undirritunin er gild, en skilríkið er útrunnið.';
$labels['status_sig_notyet'] = 'Undirritunin er gild, en skilríkið er ekki enn gilt.';
$labels['status_sig_notyet_enc'] = 'Dulrituð skilaboð. Undirritunin er gild, en skilríkið er ekki enn gilt.';
$labels['status_sig_warning'] = 'Undirritunin er dulritunarfræðilega gild, með viðvörunum.';
$labels['status_sig_warning_enc'] = 'Dulrituð skilaboð. Undirritunin er dulritunarfræðilega gild, með viðvörunum.';
$labels['status_sig_invalid'] = 'S/MIME-undirritunin er ógild eða skilaboðunum hefur verið breytt.';
$labels['status_sig_invalid_enc'] = 'Dulrituð skilaboð. S/MIME-undirritunin er ógild eða skilaboðunum hefur verið breytt.';
$labels['status_sig_mismatch'] = 'Undirritunarskilríkið samsvarar ekki netfangi sendanda.';
$labels['status_sig_mismatch_enc'] = 'Dulrituð skilaboð. Undirritunarskilríkið samsvarar ekki netfangi sendanda.';
$labels['status_sig_revoked'] = 'Undirritunarskilríkið hefur verið afturkallað.';
$labels['status_sig_revoked_enc'] = 'Dulrituð skilaboð. Undirritunarskilríkið hefur verið afturkallað.';
$labels['status_sig_badcert'] = 'Undirritunarskilríkið er ekki gilt fyrir undirritun tölvupósts.';
$labels['status_sig_badcert_enc'] = 'Dulrituð skilaboð. Undirritunarskilríkið er ekki gilt fyrir undirritun tölvupósts.';
$labels['status_encrypted'] = 'Þessi skilaboð voru dulrituð með S/MIME og hafa verið afkóðuð.';
$labels['status_decrypt_failed'] = 'Þessi skilaboð eru dulrituð með S/MIME og ekki tókst að afkóða þau.';
$labels['status_encrypted_nested'] = 'Þessi skilaboð innihalda dulritaðan hluta sem var ekki afkóðaður.';

$labels['sig_cryptovalid'] = 'Undirritunin er dulritunarfræðilega gild (efnið er óbreytt).';
$labels['sig_modified'] = 'Undirritunin samsvarar ekki efninu: skilaboðunum var breytt eftir undirritun.';
$labels['sig_unsupported'] = 'Undirritunin notar reiknirit sem ekki er stutt.';
$labels['sig_nosigner'] = 'Skilríki undirritanda fylgir ekki skilaboðunum.';
$labels['sig_malformed'] = 'S/MIME-uppbyggingin er sködduð.';
$labels['sig_notverifiable'] = 'Ekki tókst að sannreyna undirritaða hlutann (hann er inni í öðru efni).';
$labels['sig_toomany'] = 'Þessi skilaboð innihalda of margar undirritanir; þessi var ekki sannreynd.';
$labels['sig_multiplesigners'] = 'Fjöldi undirritana í skilaboðunum: $count; aðeins sú fyrsta er metin hér.';
$labels['enc_weakcipher'] = 'Reikniritið $cipher sem notað var til að dulrita efnið er úrelt.';
$labels['sig_forbiddendigest'] = 'Undirritunin notar óörugga tætireikniritið $digest og er ekki samþykkt.';
$labels['sig_weakdigest'] = 'Undirritunin notar úrelta tætireikniritið $digest.';
$labels['sig_digestunverified'] = 'Ekki tókst að bera reiknirit undirritunarinnar saman við skilgreindu stefnuna.';
$labels['sig_partial'] = 'Aðeins hluti þessara skilaboða er undirritaður; aðrir hlutar eru ekki varðir.';
$labels['sig_canonicalized'] = 'Línuendingum skilaboðanna var breytt á leiðinni (samþykkt samkvæmt S/MIME-staðalformi).';
$labels['chain_trusted'] = 'Skilríkið er gefið út af traustum vottunaraðila ($issuer).';
$labels['chain_untrusted'] = 'Þessi þjónn treystir ekki útgefandanum ($issuer).';
$labels['chain_incomplete'] = 'Ekki er hægt að byggja skilríkjakeðjuna (útgefandinn $issuer er óþekktur).';
$labels['chain_expiredpath'] = 'Skilríki í keðjunni er útrunnið.';
$labels['chain_notyetpath'] = 'Skilríki í keðjunni er ekki enn gilt.';
$labels['chain_badpurpose'] = 'Skilríkjakeðjan er ekki gild til verndar tölvupósti.';
$labels['chain_notruststore'] = 'Engin geymsla traustra CA-skilríkja skilgreind - keðjan var ekki athuguð.';
$labels['cert_expired'] = 'Skilríkið rann út $date.';
$labels['cert_expired_signedwhilevalid'] = 'Skilríkið rann út $date (tími undirritunar samkvæmt undirritanda: $signed, á meðan það var gilt).';
$labels['cert_notyetvalid'] = 'Skilríkið er ekki gilt fyrr en $date.';
$labels['cert_badpurpose'] = 'Skilríkið leyfir ekki undirritun tölvupósts (lyklanotkun / aukin lyklanotkun).';
$labels['cert_smallkey'] = 'Skilríkið notar veikan $bits-bita RSA-lykil.';
$labels['identity_match'] = 'Netfang sendanda samsvarar skilríkinu ($email).';
$labels['identity_senderonly'] = 'Netfangið í From-hausnum samsvarar ekki skilríkinu ($email); aðeins Sender-hausinn gerir það.';
$labels['identity_mismatch'] = 'Skilríkið ($email) samsvarar EKKI netfangi sendanda ($from).';
$labels['identity_noemail'] = 'Skilríkið inniheldur ekkert netfang: ekki er hægt að staðfesta sendandann.';
$labels['identity_nofrom'] = 'Ekki tókst að ákvarða netfang sendanda.';
$labels['identity_legacyemail'] = 'Netfangið er tekið úr úrelta emailAddress-sviði handhafans.';
$labels['revocation_good'] = 'Afturköllunarstaða: ekki afturkallað (athugað með CRL).';
$labels['revocation_revoked'] = 'Afturköllunarstaða: AFTURKALLAÐ $date ($reason).';
$labels['revocation_unknown'] = 'Afturköllunarstaða: óþekkt (ekki tókst að athuga).';
$labels['revocation_notchecked'] = 'Afturköllunarstaða: ekki athuguð.';
$labels['enc_decrypted'] = 'Afkóðað ($cipher).';
$labels['enc_notsigned'] = 'Skilaboðin eru ekki undirrituð: ekki er hægt að sannreyna sendandann.';
$labels['enc_unauthenticated'] = 'Dulritunin verndar ekki heilleika og engin gild undirritun er til staðar: efninu gæti hafa verið breytt.';
$labels['enc_notdecrypted'] = 'Dulritaðir hlutar inni í áframsendu eða blönduðu efni eru ekki afkóðaðir sjálfkrafa.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield er ekki að fullu uppsett (gagnagrunnsskema vantar). Hafðu samband við kerfisstjórann þinn.';
$messages['protectionunavailable'] = 'S/MIME-verndar er krafist fyrir þessi skilaboð, en MIME Shield er ekki tiltækt (gagnagrunnsskema vantar eða er úrelt). Skilaboðin voru ekki send. Hafðu samband við kerfisstjórann þinn.';
$messages['ratelimited'] = 'Of margar tilraunir. Bíddu í nokkrar mínútur og reyndu svo aftur.';
$messages['keystoreunavailable'] = 'S/MIME-lyklageymslan er ekki stillt á þessum þjóni (aðallykil vantar). Hafðu samband við kerfisstjórann þinn.';
$messages['keystorecorrupt'] = 'Ekki tókst að opna vistaðan einkalykil (heilleikaprófun mistókst). Hafðu samband við kerfisstjórann þinn.';
$messages['internalerror'] = 'S/MIME-aðgerð mistókst. Skilaboðin voru ekki send.';
$messages['tempdirunavailable'] = 'S/MIME er ekki tiltækt: ekki er hægt að nota tímabundna möppu þjónsins. Skilaboðin voru hvorki send né meðhöndluð. Biddu kerfisstjórann þinn að laga tímabundnu möppuna.';
$messages['dberror'] = 'Villa í gagnagrunni.';
$messages['notfound'] = 'Atriðið fannst ekki.';
$messages['notloggedin'] = 'Innskráningin er útrunnin.';
$messages['invalidrequest'] = 'Ógild beiðni.';
$messages['keyimported'] = 'Skilríki og einkalykill flutt inn.';
$messages['keyimportedbound'] = 'Skilríki og einkalykill flutt inn. Skilríkið var sjálfkrafa tengt samsvarandi auðkenni.';
$messages['keyimportedboundmulti'] = 'Skilríki og einkalykill flutt inn. Skilríkið var sjálfkrafa tengt samsvarandi auðkennum.';
$messages['keydeleted'] = 'Skilríki og einkalykli eytt.';
$messages['keyexists'] = 'Þetta skilríki hefur þegar verið flutt inn.';
$messages['certimported'] = 'Skilríki flutt inn.';
$messages['certimporteduntrusted'] = 'Skilríkið var vistað, en þessi þjónn treystir ekki útgefanda þess.';
$messages['certupdated'] = 'Skilríkjakeðjan var uppfærð.';
$messages['certdeleted'] = 'Skilríki eytt.';
$messages['certexists'] = 'Þetta skilríki er þegar vistað.';
$messages['certsaved'] = 'Skilríki sendanda vistað.';
$messages['bindingssaved'] = 'Tenging skilríkisins við auðkenni vistuð.';
$messages['preferredsaved'] = 'Vistað.';
$messages['fingerprintchanged'] = 'VIÐVÖRUN: þú ert nú þegar með annað skilríki fyrir þetta netfang. Fingrafar skilríkisins hefur breyst. Gakktu úr skugga um að nýja skilríkið tilheyri raunverulega samskiptaaðilanum þínum áður en þú vistar það.';
$messages['badpassword'] = 'Rangt lykilorð fyrir skilríkisskrána.';
$messages['p12legacy'] = 'Þessi PKCS#12-skrá notar úrelt dulritunarreiknirit (RC2, dæmigert fyrir „TripleDES-SHA1“-útflutning í Windows) sem ekki er stutt. Flyttu skilríkið aftur út með „AES256-SHA256“-dulritun (útflutningsálfur skilríkja í Windows) eða umbreyttu því: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Skráin er ekki gild PKCS#12-skrá.';
$messages['p12nokey'] = 'Skráin inniheldur engan einkalykil.';
$messages['importnocert'] = 'Skráin inniheldur ekkert skilríki fyrir einkalykilinn.';
$messages['keymismatch'] = 'Skilríkið samsvarar ekki einkalyklinum.';
$messages['keyinvalid'] = 'Ekki tókst að lesa einkalykilinn.';
$messages['keytooweak'] = 'Einkalykillinn er of veikur ($bits bita).';
$messages['keyunsupported'] = 'Lyklategundin er ekki studd.';
$messages['certinvalid'] = 'Ekki tókst að lesa skilríkið.';
$messages['certnoemail'] = 'Skilríkið inniheldur ekkert netfang.';
$messages['certnoentity'] = 'Skráin inniheldur aðeins CA-skilríki. Aðeins kerfisstjórinn getur flutt inn CA-skilríki.';
$messages['certnotsmime'] = 'Skilríkið er ekki nothæft fyrir S/MIME.';
$messages['publiccontainskey'] = 'Skráin inniheldur einkalykil. Notaðu „S/MIME-skilríki“ til að flytja inn þitt eigið skilríki.';
$messages['importempty'] = 'Engin skrá var send inn.';
$messages['importtoolarge'] = 'Skráin er of stór.';
$messages['importtoomany'] = 'Skráin inniheldur of mörg skilríki.';
$messages['importbadtype'] = 'Skráartegundin er ekki studd.';
$messages['toomanykeys'] = 'Hámarksfjölda skilríkja er náð ($max).';
$messages['toomanycerts'] = 'Hámarksfjölda skilríkja tengiliða er náð ($max).';
$messages['warn_cannotsign'] = 'Ekki er hægt að nota þetta skilríki til undirritunar.';
$messages['warn_cannotencrypt'] = 'Ekki er hægt að nota þetta skilríki til dulritunar.';
$messages['warn_expired'] = 'Þetta skilríki er útrunnið. Það er geymt til að afkóða eldri skilaboð, en ekki er hægt að nota það til undirritunar.';
$messages['warn_notyetvalid'] = 'Þetta skilríki er ekki enn gilt.';
$messages['warn_noemail'] = 'Þetta skilríki inniheldur ekkert netfang og ekki er hægt að tengja það við auðkenni.';
$messages['savecertrefused'] = 'Aðeins er hægt að vista skilríkið úr skilaboðum með gilda undirritun sem samsvarar sendandanum.';
// sending
$messages['signnocert'] = 'Ekkert S/MIME-skilríki er tengt auðkenninu $email. Skilaboðin voru ekki send.';
$messages['signaddressmismatch'] = 'S/MIME-skilríkið nær ekki yfir netfangið $email. Skilaboðin voru ekki send.';
$messages['signcertexpired'] = 'S/MIME-skilríkið þitt rann út $date. Skilaboðin voru ekki send.';
$messages['signcertnotyet'] = 'S/MIME-skilríkið þitt er ekki gilt fyrr en $date. Skilaboðin voru ekki send.';
$messages['signcertusage'] = 'Ekki er hægt að nota skilríkið þitt til undirritunar. Skilaboðin voru ekki send.';
$messages['signnoidentity'] = 'S/MIME krefst þess að sent sé frá einu af auðkennunum þínum. Skilaboðin voru ekki send.';
$messages['fromidentitymismatch'] = 'Netfangið í Frá-reitnum samsvarar ekki valda auðkenninu. Skilaboðin voru ekki send.';
$messages['signfailed'] = 'Undirritun mistókst. Skilaboðin voru ekki send.';
$messages['encryptfailed'] = 'Dulritun mistókst. Skilaboðin voru ekki send.';
$messages['encryptmissingcerts'] = 'Ekkert gilt skilríki fannst fyrir $emails. Skilaboðin voru EKKI send.';
$messages['encryptnoself'] = 'Dulrituð skilaboð eingöngu til Bcc-viðtakenda (falið afrit) krefjast þíns eigin dulritunarskilríkis. Skilaboðin voru ekki send.';
$messages['norecipients'] = 'Engir viðtakendur.';
$messages['toomanyrecipients'] = 'Of margir viðtakendur fyrir S/MIME-dulritun (hámark $max).';
$messages['messagetoolarge'] = 'Skilaboðin eru of stór fyrir S/MIME-vinnslu.';
$messages['draftnoselfcert'] = 'Ekki tókst að vista drögin dulrituð: þú ert ekki með eigið dulritunarskilríki fyrir þetta auðkenni. Slökktu á „Dulrita með S/MIME“ eða flyttu inn skilríkið þitt.';
$messages['signingdisabled'] = 'Kerfisstjórinn hefur gert S/MIME-undirritun óvirka.';
$messages['encryptiondisabled'] = 'Kerfisstjórinn hefur gert S/MIME-dulritun óvirka.';
$messages['decryptedplaintext'] = 'Þessi skilaboð innihalda efni úr dulrituðum skilaboðum og verður að senda (og vista) þau dulrituð.';
$labels['decryptedreplywarning'] = 'Þessi skilaboð innihalda afkóðað efni. Dulritun ein og sér sannreynir ekki upprunalegan sendanda þess. Sannreyndu upprunalegu undirritunina og alla viðtakendur áður en þú deilir tilvitnuðu eða áframsendu efni, jafnvel í dulrituðu svari.';
$messages['conflictotherplugin'] = 'Önnur dulritunarviðbót hafði þegar unnið úr skilaboðunum. Skilaboðin voru ekki send.';
$messages['bccsendfailed'] = 'Ekki tókst að afhenda sérstaklega dulritað Bcc-afrit. Skilaboðin voru ekki send til hinna viðtakendanna, en Bcc-afrit sem afhent voru áður en villan kom upp gætu þegar hafa borist - athugaðu það áður en þú sendir aftur.';
$messages['bccmainsendfailed'] = 'Sérstaklega dulrituðu Bcc-afritin voru afhent, en sending til hinna viðtakendanna mistókst. Ekki senda skilaboðin aftur til Bcc-viðtakendanna - þeir hafa þau þegar.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Enginn einkalyklanna þinna getur afkóðað þessi skilaboð.';
$messages['decrypt_nokeys'] = 'Þú ert ekki með neinn S/MIME-einkalykil á þessum þjóni. Flyttu inn skilríkið þitt (Stillingar > S/MIME-skilríki).';
$messages['decrypt_failed'] = 'Afkóðun mistókst.';
$messages['unsupportedalgorithm'] = 'Skilaboðin nota reiknirit sem ekki er stutt (eða úrelt reiknirit sem hefur verið gert óvirkt).';
$messages['unsupportedcompressed'] = 'Þjappað S/MIME-efni er ekki stutt.';
$messages['malformed'] = 'S/MIME-uppbyggingin er sködduð.';
$messages['revocationunavailable'] = 'Upplýsingar um afturköllun eru ekki tiltækar.';
