<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Faroese localization (fo_FO)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME-prógv';
$labels['mykeystitle'] = 'Tíni S/MIME-prógv og tínir privatu lyklar';
$labels['contactcerts'] = 'S/MIME-persónar';
$labels['contactcertstitle'] = 'Almenn S/MIME-prógv hjá teimum, tú skrivast við';
$labels['importtitle'] = 'Innflyt eitt prógv';
$labels['importkey'] = 'Innflyt prógv við privatum lykli';
$labels['importcert'] = 'Innflyt alment prógv';
$labels['importkeyintro'] = 'Send upp eina PKCS#12-fílu (.p12/.pfx) ella eina PEM-fílu, sum inniheldur prógv títt og privata lykil tín.';
$labels['importcertintro'] = 'Send upp almenna prógvið hjá einum, tú skrivast við (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fíla við prógvi';
$labels['certfile'] = 'Fíla við prógvi';
$labels['p12password'] = 'Loyniorð til fíluna';
$labels['passwordnotstored'] = 'Loyniorðið verður bert brúkt til at lata fíluna upp nú. Tað verður ongantíð goymt.';
$labels['maxsize'] = 'Størsta fílustødd: $size';
$labels['import'] = 'Innflyt';
$labels['keyprops'] = 'Upplýsingar um prógvið';
$labels['certprops'] = 'Upplýsingar um prógvið';
$labels['keystorednotice'] = 'Privati lykil tín verður goymdur bronglaður á ambætaranum og verður bert brúktur á ambætaranum til at undirskriva og avbrongla boð. Hann verður ongantíð sendur til kaga tín og kann ikki flytast út.';
$labels['exportpublic'] = 'Tak almenna prógvið niður';
$labels['deletekey'] = 'Strika prógv og privatan lykil';
$labels['deletecert'] = 'Strika prógv';
$labels['signidentities'] = 'Brúka til at undirskriva boð frá';
$labels['signidentitieshint'] = 'Bert samleikar, hvørs teldupostadressa er í hesum prógvi, kunnu veljast.';
$labels['savebindings'] = 'Goym';
$labels['unsavedchanges'] = 'Broytingarnar eru ikki goymdar enn.';
$labels['unsavedhint'] = 'Um uppsetingin er røtt, trýst so á Goym.';
$labels['bind_notusable'] = '(prógvið er útgingið, ikki galdandi enn ella kann ikki brúkast til undirskriving)';
$labels['bind_wrongaddress'] = '(adressan er ikki í prógvinum)';
$labels['preferredcert'] = 'Prógv, sum verður brúkt til bronglan';
$labels['makepreferred'] = 'Brúka hetta prógvið';
$labels['certsforaddress'] = '$n prógv goymd fyri hesa adressuna';
$labels['nokeys'] = 'Eingi prógv innflutt enn';
$labels['nocerts'] = 'Eingi prógv hjá persónum goymd enn';
$labels['error'] = 'Feilur';
$labels['replacetitle'] = 'Broyting av prógvi';
$labels['replacebutton'] = 'Goym nýggja prógvið';
$labels['oldfingerprint'] = 'Goymt prógv (SHA-256)';
$labels['newfingerprint'] = 'Nýtt prógv (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Undirskriva øll boð við S/MIME sum vanligt';
$labels['prefencryptdefault'] = 'Brongla øll boð við S/MIME sum vanligt';

// certificate fields
$labels['subject'] = 'Eigari (Subject)';
$labels['issuer'] = 'Útgevari';
$labels['emailaddress'] = 'Teldupostadressa';
$labels['serial'] = 'Raðnummar';
$labels['fingerprint'] = 'SHA-256-fingramerki';
$labels['validfrom'] = 'Galdandi frá';
$labels['validuntil'] = 'Galdandi til';
$labels['keyusage'] = 'Lyklabrúksla';
$labels['extkeyusage'] = 'Víðkað lyklabrúksla';
$labels['keyalgorithm'] = 'Lyklaalgoritma';
$labels['signaturealg'] = 'Undirskriftaralgoritma';
$labels['chainstatus'] = 'Støða ketunnar';
$labels['chain'] = 'Prógvketa';
$labels['usage'] = 'Kann brúkast til';
$labels['usage_sign'] = 'undirskriving';
$labels['usage_encrypt'] = 'bronglan';
$labels['trust'] = 'Álit';
$labels['source'] = 'Kelda';
$labels['added'] = 'Lagt afturat';
$labels['digest'] = 'Hash-algoritma';
$labels['signingtime'] = 'Undirskriftartíð (sum undirskrivarin upplýsir)';
$labels['notrestricted'] = 'ikki avmarkað';
$labels['legacyemailshort'] = 'gamalt snið: bert emailAddress í Subject';
$labels['certdetails'] = 'Upplýsingar um prógvið';
$labels['savesendercert'] = 'Goym prógvið hjá sendaranum undir S/MIME-persónar';

$labels['badge_valid'] = 'galdandi';
$labels['badge_expired'] = 'útgingið';
$labels['badge_notyet'] = 'ikki galdandi enn';
$labels['badge_signing'] = 'undirskriving';
$labels['badge_preferred'] = 'valt';
$labels['trust_verified'] = 'ketan váttað';
$labels['trust_untrusted'] = 'útgevari ikki álítandi';
$labels['trust_observed'] = 'eygleitt (ikki váttað)';
$labels['source_import'] = 'innflutt av tær';
$labels['source_message'] = 'goymt úr undirskrivaðum boðum';

$labels['chainstatus_trusted'] = 'Álítandi (keta til eitt uppsett álítandi CA-prógv)';
$labels['chainstatus_untrusted_root'] = 'Rótprógvið er ikki álítandi';
$labels['chainstatus_incomplete'] = 'Ketan er ófullfíggjað (útgevarin er ókendur)';
$labels['chainstatus_expired'] = 'Eitt prógv í ketuni er útgingið';
$labels['chainstatus_not_yet_valid'] = 'Eitt prógv í ketuni er ikki galdandi enn';
$labels['chainstatus_bad_purpose'] = 'Ketan er ikki galdandi fyri S/MIME';
$labels['chainstatus_no_trust_store'] = 'Eingin goymsla við álítandi CA-prógvum er sett upp';
$labels['chainwarn_untrusted_root'] = 'Prógvið er útgivið av einum CA, sum hesin ambætarin ikki hevur álit á.';
$labels['chainwarn_incomplete'] = 'Útgevarin av hesum prógvi er ókendur, ketan kann ikki byggjast.';
$labels['chainwarn_expired'] = 'Eitt prógv í ketuni er útgingið.';
$labels['chainwarn_not_yet_valid'] = 'Eitt prógv í ketuni er ikki galdandi enn.';
$labels['chainwarn_bad_purpose'] = 'Prógvketan er ikki galdandi til verju av telduposti.';
$labels['chainwarn_no_trust_store'] = 'Eingin goymsla við álítandi CA-prógvum er sett upp á hesum ambætara; prógv kunnu ikki váttast.';

// compose
$labels['smimeoptions'] = 'S/MIME-valmøguleikar';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Undirskriva við S/MIME';
$labels['encrypt'] = 'Brongla við S/MIME';
$labels['status'] = 'S/MIME-støða';
$labels['nocertificate'] = 'einki prógv til hendan samleikan';
$labels['id_nocert'] = 'einki prógv til hendan samleikan';
$labels['id_mismatch'] = 'prógvið inniheldur ikki hesa adressuna';
$labels['id_expired'] = 'prógvið gekk út $date';
$labels['id_notyet'] = 'prógvið er ikki galdandi áðrenn $date';
$labels['id_usage'] = 'prógvið kann ikki brúkast til undirskriving';
$labels['expiresat'] = 'galdandi til $date';
$labels['certvalid'] = 'prógvið er galdandi';
$labels['signingcert'] = 'Prógv:';
$labels['recipientsstatus'] = 'Prógv hjá móttakarum:';
$labels['recipient_ok'] = 'prógv tøkt';
$labels['recipient_untrusted'] = 'prógv tøkt, útgevarin er ikki álítandi';
$labels['recipient_missing'] = 'einki prógv';
$labels['recipient_expired'] = 'prógvið er útgingið';
$labels['recipient_invalid'] = 'prógvið kann ikki brúkast';
$labels['recipient_checking'] = 'kannar...';
$labels['recipient_revocationunknown'] = 'prógv tøkt, afturkallanarstøðan kundi ikki kannast';
$labels['missingtitle'] = 'Prógv hjá móttakarum mangla';
$labels['missingintro'] = 'Boðini kunnu ikki bronglast til hesar móttakararnar:';
$labels['sendwithoutencrypt'] = 'Boðini eru IKKI send. Tú kanst ógilda og innflyta manglandi prógvini, ella við vilja senda boðini uttan bronglan.';
$labels['encryptlocked'] = 'Umsitarin krevur bronglan: boðini kunnu bert sendast bronglað.';
$labels['decryptedwarning'] = 'Siteraða ella víðarisenda innihaldið kemur úr BRONGLAÐUM boðum: at senda uttan bronglan avdúkar tað sum óbronglaðan tekst.';
$labels['sendunencrypted'] = 'Send uttan bronglan';
$labels['cancel'] = 'Ógilda';
$labels['bccwarning'] = 'Bcc-móttakarar kunnu eyðmerkjast av hinum móttakarunum gjøgnum bronglaðu boðini.';
$labels['forceencryptwarning'] = 'Upprunaligu boðini vóru bronglað. At senda uttan bronglan avdúkar siteraða innihaldið.';
$labels['signdisabledidentity'] = 'Valdi samleikin hevur einki nýtiligt S/MIME-prógv - undirskriving er sløkt.';
$labels['enigmaconflict'] = 'PGP (Enigma) og S/MIME kunnu ikki brúkast til somu boðini.';
$labels['confirmdeletekey'] = 'Strika hetta prógvið OG privata lykil tess? Boð, sum eru bronglað til hetta prógvið (eisini gomul boð), kunnu ikki longur avbronglast. Hetta kann ikki gerast ógjørt.';
$labels['confirmdeletecert'] = 'Strika hetta prógvið hjá persóninum?';
$labels['confirmreplace'] = 'Tú hevur longu eitt annað prógv til hesa adressuna. Goyma nýggja prógvið og brúka tað frá nú av?';
$labels['fingerprintold'] = 'Goymt prógv (SHA-256):';
$labels['fingerprintnew'] = 'Nýtt prógv (SHA-256):';
$labels['confirmuntrusted'] = 'Hetta prógvið er IKKI útgivið av einum álítandi prógvstovni (CA). Samanber fingramerki tess við sendaran (t.d. í telefon), áðrenn tú goymir tað: boð til hesa adressuna verða bronglað til tað.';
$labels['saving'] = 'Goymir...';
$labels['loading'] = 'Innlesur...';
$labels['importkey'] = 'Innflyt prógv við privatum lykli';
$labels['importcert'] = 'Innflyt alment prógv';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Ávaring';
$labels['severity_error'] = 'Feilur';
$labels['badge_ok'] = 'S/MIME: undirskriftin er váttað (sí upplýsingarnar niðanfyri)';
$labels['badge_ok_enc'] = 'S/MIME: avbronglað, undirskriftin er váttað (sí upplýsingarnar niðanfyri)';
$labels['badge_warning'] = 'S/MIME: kanna upplýsingarnar niðanfyri';
$labels['badge_error'] = 'S/MIME: trupulleiki - sí upplýsingarnar niðanfyri';
$labels['badge_partial'] = 'S/MIME: bert ein partur av hesum boðum er vardur';
$labels['badge_none'] = 'Ikki undirskrivað við S/MIME';
$labels['status_sig_ok'] = 'S/MIME-undirskriftin er gildug. Prógvið er álítandi. Adressan hjá sendaranum samsvarar.';
$labels['badge_norevocation'] = 'S/MIME: undirskriftin er váttað; afturkallan ikki kannað';
$labels['status_sig_norevocation'] = 'S/MIME-undirskriftin er gildug. Prógvið er álítandi. Adressan hjá sendaranum samsvarar. Afturkallan av prógvinum varð ikki kannað.';
$labels['status_sig_norevocation_enc'] = 'Bronglað boð. S/MIME-undirskriftin er gildug, prógvið er álítandi, adressan hjá sendaranum samsvarar. Afturkallan av prógvinum varð ikki kannað.';
$labels['status_sig_ok_enc'] = 'Bronglað boð. S/MIME-undirskriftin er gildug, prógvið er álítandi, adressan hjá sendaranum samsvarar.';
$labels['status_sig_untrusted'] = 'Undirskriftin er kryptografiskt gildug, men tað ber ikki til at vátta, at prógvketan er álítandi.';
$labels['status_sig_untrusted_enc'] = 'Bronglað boð. Undirskriftin er kryptografiskt gildug, men tað ber ikki til at vátta, at prógvketan er álítandi.';
$labels['status_sig_expired'] = 'Undirskriftin er gildug, men prógvið er útgingið.';
$labels['status_sig_expired_enc'] = 'Bronglað boð. Undirskriftin er gildug, men prógvið er útgingið.';
$labels['status_sig_notyet'] = 'Undirskriftin er gildug, men prógvið er ikki galdandi enn.';
$labels['status_sig_notyet_enc'] = 'Bronglað boð. Undirskriftin er gildug, men prógvið er ikki galdandi enn.';
$labels['status_sig_warning'] = 'Undirskriftin er kryptografiskt gildug, við ávaringum.';
$labels['status_sig_warning_enc'] = 'Bronglað boð. Undirskriftin er kryptografiskt gildug, við ávaringum.';
$labels['status_sig_invalid'] = 'S/MIME-undirskriftin er ógildug, ella boðini eru broytt.';
$labels['status_sig_invalid_enc'] = 'Bronglað boð. S/MIME-undirskriftin er ógildug, ella boðini eru broytt.';
$labels['status_sig_mismatch'] = 'Undirskriftarprógvið samsvarar ikki við adressuna hjá sendaranum.';
$labels['status_sig_mismatch_enc'] = 'Bronglað boð. Undirskriftarprógvið samsvarar ikki við adressuna hjá sendaranum.';
$labels['status_sig_revoked'] = 'Undirskriftarprógvið er afturkallað.';
$labels['status_sig_revoked_enc'] = 'Bronglað boð. Undirskriftarprógvið er afturkallað.';
$labels['status_sig_badcert'] = 'Undirskriftarprógvið er ikki galdandi fyri teldupostundirskriftir.';
$labels['status_sig_badcert_enc'] = 'Bronglað boð. Undirskriftarprógvið er ikki galdandi fyri teldupostundirskriftir.';
$labels['status_encrypted'] = 'Hesi boð vóru bronglað við S/MIME og eru avbronglað.';
$labels['status_decrypt_failed'] = 'Hesi boð eru bronglað við S/MIME og kundu ikki avbronglast.';
$labels['status_encrypted_nested'] = 'Hesi boð innihalda ein bronglaðan part, sum ikki varð avbronglaður.';

$labels['sig_cryptovalid'] = 'Undirskriftin er kryptografiskt gildug (innihaldið er óbroytt).';
$labels['sig_modified'] = 'Undirskriftin samsvarar ikki við innihaldið: boðini vórðu broytt eftir undirskrivingina.';
$labels['sig_unsupported'] = 'Undirskriftin brúkar eina algoritmu, sum ikki er stuðlað.';
$labels['sig_nosigner'] = 'Prógvið hjá undirskrivaranum er ikki við í boðunum.';
$labels['sig_malformed'] = 'S/MIME-bygnaðurin er skaddur.';
$labels['sig_notverifiable'] = 'Undirskrivaði parturin kundi ikki váttast (liggur inni í øðrum innihaldi).';
$labels['sig_toomany'] = 'Hesi boð innihalda ov nógvar undirskriftir; henda varð ikki váttað.';
$labels['sig_multiplesigners'] = 'Boðini hava $count undirskriftir; bert tann fyrsta verður metin her.';
$labels['enc_weakcipher'] = 'Innihaldið varð bronglað við gamaldags algoritmuni $cipher.';
$labels['sig_forbiddendigest'] = 'Undirskriftin brúkar ótryggu hash-algoritmuna $digest og verður ikki góðtikin.';
$labels['sig_weakdigest'] = 'Undirskriftin brúkar gamaldags hash-algoritmuna $digest.';
$labels['sig_digestunverified'] = 'Undirskriftaralgoritman kundi ikki kannast móti uppsettu reglunum.';
$labels['sig_partial'] = 'Bert ein partur av hesum boðum er undirskrivaður; aðrir partar eru ikki vardir.';
$labels['sig_canonicalized'] = 'Linjuendarnir í boðunum vórðu umbroyttir á leiðini (góðtikið samsvarandi kanoniska S/MIME-sniðinum).';
$labels['chain_trusted'] = 'Prógvið er útgivið av einum álítandi CA ($issuer).';
$labels['chain_untrusted'] = 'Hesin ambætarin hevur ikki álit á útgevaranum ($issuer).';
$labels['chain_incomplete'] = 'Prógvketan kann ikki byggjast (útgevarin $issuer er ókendur).';
$labels['chain_expiredpath'] = 'Eitt prógv í ketuni er útgingið.';
$labels['chain_notyetpath'] = 'Eitt prógv í ketuni er ikki galdandi enn.';
$labels['chain_badpurpose'] = 'Prógvketan er ikki galdandi til verju av telduposti.';
$labels['chain_notruststore'] = 'Eingin goymsla við álítandi CA-prógvum er sett upp - ketan varð ikki kannað.';
$labels['cert_expired'] = 'Prógvið gekk út $date.';
$labels['cert_expired_signedwhilevalid'] = 'Prógvið gekk út $date (undirskriftartíð, sum undirskrivarin upplýsir: $signed, meðan tað var galdandi).';
$labels['cert_notyetvalid'] = 'Prógvið er ikki galdandi áðrenn $date.';
$labels['cert_badpurpose'] = 'Prógvið loyvir ikki teldupostundirskriftir (lyklabrúksla / víðkað lyklabrúksla).';
$labels['cert_smallkey'] = 'Prógvið brúkar ein veikan RSA-lykil ($bits bit).';
$labels['identity_match'] = 'Adressan hjá sendaranum samsvarar við prógvið ($email).';
$labels['identity_senderonly'] = 'Adressan í teiginum Frá (From) samsvarar ikki við prógvið ($email). Tað ger bert adressan í teiginum Sendari (Sender).';
$labels['identity_mismatch'] = 'Prógvið ($email) samsvarar IKKI við adressuna hjá sendaranum ($from).';
$labels['identity_noemail'] = 'Prógvið inniheldur onga teldupostadressu: sendarin kann ikki váttast.';
$labels['identity_nofrom'] = 'Adressan hjá sendaranum kundi ikki staðfestast.';
$labels['identity_legacyemail'] = 'Teldupostadressan er tikin úr gamla emailAddress-teiginum í Subject.';
$labels['revocation_good'] = 'Afturkallanarstøða: ikki afturkallað (CRL kannað).';
$labels['revocation_revoked'] = 'Afturkallanarstøða: AFTURKALLAÐ tann $date ($reason).';
$labels['revocation_unknown'] = 'Afturkallanarstøða: ókend (kundi ikki kannast).';
$labels['revocation_notchecked'] = 'Afturkallanarstøða: ikki kannað.';
$labels['enc_decrypted'] = 'Avbronglað ($cipher).';
$labels['enc_notsigned'] = 'Boðini eru ikki undirskrivað: sendarin kann ikki váttast.';
$labels['enc_unauthenticated'] = 'Bronglanin verjir ikki móti broytingum, og eingin gildug undirskrift er: innihaldið kann vera broytt.';
$labels['enc_notdecrypted'] = 'Bronglaðir partar inni í víðarisendum ella blandaðum innihaldi verða ikki avbronglaðir sjálvvirkandi.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield er ikki fullfíggjað innlagt (dátugrunnsbygnaðurin manglar). Vinarliga set teg í samband við umsitaran.';
$messages['protectionunavailable'] = 'Hesi boð krevja S/MIME-verju, men MIME Shield er ikki tøkt (dátugrunnsbygnaðurin manglar ella er ikki dagførdur). Boðini vóru ikki send. Vinarliga set teg í samband við umsitaran.';
$messages['ratelimited'] = 'Ov nógvar royndir. Vinarliga bíða nakrar minuttir og royn so aftur.';
$messages['keystoreunavailable'] = 'S/MIME-lyklagoymslan er ikki sett upp á hesum ambætara (høvuðslykilin manglar). Vinarliga set teg í samband við umsitaran.';
$messages['keystorecorrupt'] = 'Ein goymdur privatur lykil kundi ikki latast upp (integritetskanningin miseydnaðist). Vinarliga set teg í samband við umsitaran.';
$messages['internalerror'] = 'S/MIME-viðgerðin miseydnaðist. Boðini vóru ikki send.';
$messages['tempdirunavailable'] = 'S/MIME er ikki tøkt: fyribilsmappan á ambætaranum kann ikki brúkast. Boðini vóru hvørki send ella viðgjørd. Vinarliga bið umsitaran um at bøta um fyribilsmappuna.';
$messages['dberror'] = 'Dátugrunnsfeilur.';
$messages['notfound'] = 'Luturin varð ikki funnin.';
$messages['notloggedin'] = 'Setan tín er útgingin.';
$messages['invalidrequest'] = 'Ógildug umbøn.';
$messages['keyimported'] = 'Prógv og privatur lykil innflutt.';
$messages['keyimportedbound'] = 'Prógv og privatur lykil innflutt. Prógvið varð sjálvvirkandi knýtt at samsvarandi samleikanum.';
$messages['keyimportedboundmulti'] = 'Prógv og privatur lykil innflutt. Prógvið varð sjálvvirkandi knýtt at samsvarandi samleikunum.';
$messages['keydeleted'] = 'Prógv og privatur lykil strikað.';
$messages['keyexists'] = 'Hetta prógvið er longu innflutt.';
$messages['certimported'] = 'Prógvið er innflutt.';
$messages['certimporteduntrusted'] = 'Prógvið varð goymt, men hesin ambætarin hevur ikki álit á útgevaranum.';
$messages['certupdated'] = 'Prógvketan varð dagførd.';
$messages['certdeleted'] = 'Prógvið er strikað.';
$messages['certexists'] = 'Hetta prógvið er longu goymt.';
$messages['certsaved'] = 'Prógvið hjá sendaranum er goymt.';
$messages['bindingssaved'] = 'Knýtingin av prógvinum at samleikum er goymd.';
$messages['preferredsaved'] = 'Goymt.';
$messages['fingerprintchanged'] = 'ÁVARING: tú hevur longu eitt annað prógv til hesa adressuna. Fingramerkið á prógvinum er broytt. Tryggja tær, at nýggja prógvið veruliga hoyrir til tann, tú skrivast við, áðrenn tú goymir tað.';
$messages['badpassword'] = 'Skeivt loyniorð til fíluna við prógvinum.';
$messages['p12legacy'] = 'Henda PKCS#12-fílan brúkar eina gamaldags bronglanaralgoritmu (RC2, vanlig fyri Windows-útflyting við "TripleDES-SHA1"), sum ikki er stuðlað. Flyt prógvið út aftur við "AES256-SHA256"-bronglan (útflytingarvegleiðarin fyri prógv í Windows) ella umbroyt fíluna: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fílan er ikki ein gildug PKCS#12-fíla.';
$messages['p12nokey'] = 'Fílan inniheldur ongan privatan lykil.';
$messages['importnocert'] = 'Fílan inniheldur einki prógv til privata lykilin.';
$messages['keymismatch'] = 'Prógvið samsvarar ikki við privata lykilin.';
$messages['keyinvalid'] = 'Privati lykilin kundi ikki lesast.';
$messages['keytooweak'] = 'Privati lykilin er ov veikur ($bits bit).';
$messages['keyunsupported'] = 'Lyklaslagið er ikki stuðlað.';
$messages['certinvalid'] = 'Prógvið kundi ikki lesast.';
$messages['certnoemail'] = 'Prógvið inniheldur onga teldupostadressu.';
$messages['certnoentity'] = 'Fílan inniheldur bert CA-prógv. Bert umsitarin kann innflyta CA-prógv.';
$messages['certnotsmime'] = 'Prógvið kann ikki brúkast til S/MIME.';
$messages['publiccontainskey'] = 'Fílan inniheldur ein privatan lykil. Brúka "S/MIME-prógv" til at innflyta títt egna prógv.';
$messages['importempty'] = 'Eingin fíla varð send upp.';
$messages['importtoolarge'] = 'Fílan er ov stór.';
$messages['importtoomany'] = 'Fílan inniheldur ov nógv prógv.';
$messages['importbadtype'] = 'Fíluslagið er ikki stuðlað.';
$messages['toomanykeys'] = 'Hægsta tal av prógvum er rokkið ($max).';
$messages['toomanycerts'] = 'Hægsta tal av prógvum hjá persónum er rokkið ($max).';
$messages['warn_cannotsign'] = 'Hetta prógvið kann ikki brúkast til undirskriving.';
$messages['warn_cannotencrypt'] = 'Hetta prógvið kann ikki brúkast til bronglan.';
$messages['warn_expired'] = 'Hetta prógvið er útgingið. Tað verður goymt til at avbrongla eldri boð, men tað kann ikki brúkast til undirskriving.';
$messages['warn_notyetvalid'] = 'Hetta prógvið er ikki galdandi enn.';
$messages['warn_noemail'] = 'Hetta prógvið inniheldur onga teldupostadressu og kann ikki knýtast at einum samleika.';
$messages['savecertrefused'] = 'Prógvið kann bert goymast úr boðum við gildugari undirskrift, sum samsvarar við sendaran.';
// sending
$messages['signnocert'] = 'Einki S/MIME-prógv er knýtt at samleikanum $email. Boðini vóru ikki send.';
$messages['signaddressmismatch'] = 'S/MIME-prógvið fevnir ikki um adressuna $email. Boðini vóru ikki send.';
$messages['signcertexpired'] = 'S/MIME-prógv títt gekk út $date. Boðini vóru ikki send.';
$messages['signcertnotyet'] = 'S/MIME-prógv títt er ikki galdandi áðrenn $date. Boðini vóru ikki send.';
$messages['signcertusage'] = 'Prógv títt kann ikki brúkast til undirskriving. Boðini vóru ikki send.';
$messages['signnoidentity'] = 'S/MIME krevur, at tú sendir frá einum av tínum samleikum. Boðini vóru ikki send.';
$messages['fromidentitymismatch'] = 'Adressan í teiginum Frá samsvarar ikki við valda samleikan. Boðini vóru ikki send.';
$messages['signfailed'] = 'Undirskrivingin miseydnaðist. Boðini vóru ikki send.';
$messages['encryptfailed'] = 'Bronglanin miseydnaðist. Boðini vóru ikki send.';
$messages['encryptmissingcerts'] = 'Einki gildugt prógv til: $emails. Boðini vóru IKKI send.';
$messages['encryptnoself'] = 'Bronglað boð bert til Bcc-móttakarar krevja títt egna bronglanarprógv. Boðini vóru ikki send.';
$messages['norecipients'] = 'Eingir móttakarar.';
$messages['toomanyrecipients'] = 'Ov nógvir móttakarar til S/MIME-bronglan (í mesta lagi $max).';
$messages['messagetoolarge'] = 'Boðini eru ov stór til S/MIME-viðgerð.';
$messages['draftnoselfcert'] = 'Skitsan kundi ikki goymast bronglað: tú hevur einki egið bronglanarprógv til hendan samleikan. Sløkk "Brongla við S/MIME" ella innflyt prógv títt.';
$messages['signingdisabled'] = 'Umsitarin hevur sløkt S/MIME-undirskriving.';
$messages['encryptiondisabled'] = 'Umsitarin hevur sløkt S/MIME-bronglan.';
$messages['decryptedplaintext'] = 'Hesi boð hava innihald úr bronglaðum boðum og mugu sendast (og goymast) bronglað.';
$labels['decryptedreplywarning'] = 'Hesi boð innihalda avbronglað innihald. Bronglan einsamøll váttar ikki upprunaliga sendaran. Vátta upprunaligu undirskriftina og allar móttakararnar, áðrenn tú deilir siterað ella víðarisent innihald, eisini í einum bronglaðum svari.';
$messages['conflictotherplugin'] = 'Boðini eru longu viðgjørd av einum øðrum bronglanarískoyti. Boðini vóru ikki send.';
$messages['bccsendfailed'] = 'Útberingin av einum serskilt bronglaðum Bcc-avriti miseydnaðist. Boðini vóru ikki send til hinar móttakararnar, men Bcc-avrit, sum vórðu útborin áðrenn feilin, kunnu longu vera komin fram - kanna hetta, áðrenn tú sendir aftur.';
$messages['bccmainsendfailed'] = 'Tey serskilt bronglaðu Bcc-avritini vórðu útborin, men sendingin til hinar móttakararnar miseydnaðist. Send ikki boðini til Bcc-móttakararnar aftur - teir hava tey longu.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Eingin av tínum privatu lyklum kann avbrongla hesi boð.';
$messages['decrypt_nokeys'] = 'Tú hevur ongan privatan S/MIME-lykil á hesum ambætara. Innflyt prógv títt (Stillingar > S/MIME-prógv).';
$messages['decrypt_failed'] = 'Avbronglanin miseydnaðist.';
$messages['unsupportedalgorithm'] = 'Boðini brúka eina algoritmu, sum ikki er stuðlað (ella eina gamaldags, sum er sløkt).';
$messages['unsupportedcompressed'] = 'Samanpressað S/MIME-innihald er ikki stuðlað.';
$messages['malformed'] = 'S/MIME-bygnaðurin er skaddur.';
$messages['revocationunavailable'] = 'Upplýsingar um afturkallan eru ikki tøkar.';
