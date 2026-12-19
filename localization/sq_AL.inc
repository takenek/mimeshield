<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Albanian localization (sq_AL)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Dëshmi S/MIME';
$labels['mykeystitle'] = 'Dëshmitë tuaja S/MIME dhe kyçet private';
$labels['contactcerts'] = 'Kontakte S/MIME';
$labels['contactcertstitle'] = 'Dëshmi publike S/MIME të korrespondentëve tuaj';
$labels['importtitle'] = 'Importo një dëshmi';
$labels['importkey'] = 'Importim dëshmie me kyç privat';
$labels['importcert'] = 'Importim dëshmie publike';
$labels['importkeyintro'] = 'Ngarkoni një kartelë PKCS#12 (.p12/.pfx) ose një kartelë PEM që përmban dëshminë dhe kyçin tuaj privat.';
$labels['importcertintro'] = 'Ngarkoni dëshminë publike të një korrespondenti (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Kartelë dëshmie';
$labels['certfile'] = 'Kartelë dëshmie';
$labels['p12password'] = 'Fjalëkalim kartele';
$labels['passwordnotstored'] = 'Fjalëkalimi përdoret vetëm për hapjen e kartelës tani. S’depozitohet kurrë.';
$labels['maxsize'] = 'Madhësi maksimum kartele: $size';
$labels['import'] = 'Importo';
$labels['keyprops'] = 'Hollësi dëshmie';
$labels['certprops'] = 'Hollësi dëshmie';
$labels['keystorednotice'] = 'Kyçi juaj privat depozitohet i fshehtëzuar te shërbyesi dhe përdoret vetëm te shërbyesi për nënshkrim dhe shfshehtëzim mesazhesh. Nuk i dërgohet kurrë shfletuesit tuaj dhe s’mund të eksportohet.';
$labels['exportpublic'] = 'Shkarko dëshminë publike';
$labels['deletekey'] = 'Fshiji dëshminë dhe kyçin privat';
$labels['deletecert'] = 'Fshije dëshminë';
$labels['signidentities'] = 'Përdore për nënshkrim mesazhesh nga';
$labels['signidentitieshint'] = 'Mund të përzgjidhen vetëm ato identitete që e kanë adresën email në këtë dëshmi.';
$labels['savebindings'] = 'Ruaje';
$labels['unsavedchanges'] = 'Ndryshimet s’janë ruajtur ende.';
$labels['unsavedhint'] = 'Nëse formësimi është i saktë, klikoni mbi “Ruaje”.';
$labels['bind_notusable'] = '(dëshmi e skaduar, ende e pavlefshme ose e papërdorshme për nënshkrim)';
$labels['bind_wrongaddress'] = '(adresa s’gjendet në dëshmi)';
$labels['preferredcert'] = 'Dëshmi e përdorur për fshehtëzim';
$labels['makepreferred'] = 'Përdor këtë dëshmi';
$labels['certsforaddress'] = 'Dëshmi të ruajtura për këtë adresë: $n';
$labels['nokeys'] = 'S’janë importuar ende dëshmi';
$labels['nocerts'] = 'S’janë ruajtur ende dëshmi kontaktesh';
$labels['error'] = 'Gabim';
$labels['replacetitle'] = 'Ndryshim dëshmie';
$labels['replacebutton'] = 'Ruaje dëshminë e re';
$labels['oldfingerprint'] = 'Dëshmi e ruajtur (SHA-256)';
$labels['newfingerprint'] = 'Dëshmi e re (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Si parazgjedhje, nënshkruaji krejt mesazhet me S/MIME';
$labels['prefencryptdefault'] = 'Si parazgjedhje, fshehtëzoji krejt mesazhet me S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Lëshues';
$labels['emailaddress'] = 'Adresë email';
$labels['serial'] = 'Numër serial';
$labels['fingerprint'] = 'Shenja gishtash SHA-256';
$labels['validfrom'] = 'E vlefshme nga';
$labels['validuntil'] = 'E vlefshme deri';
$labels['keyusage'] = 'Përdorim kyçi';
$labels['extkeyusage'] = 'Përdorim i zgjeruar kyçi';
$labels['keyalgorithm'] = 'Algoritëm kyçi';
$labels['signaturealg'] = 'Algoritëm nënshkrimi';
$labels['chainstatus'] = 'Gjendje vargu';
$labels['chain'] = 'Varg dëshmish';
$labels['usage'] = 'E përdorshme për';
$labels['usage_sign'] = 'nënshkrim';
$labels['usage_encrypt'] = 'fshehtëzim';
$labels['trust'] = 'Besueshmëri';
$labels['source'] = 'Burim';
$labels['added'] = 'Shtuar më';
$labels['digest'] = 'Algoritëm përmbledhjeje';
$labels['signingtime'] = 'Kohë nënshkrimi (e pohuar nga nënshkruesi)';
$labels['notrestricted'] = 'pa kufizime';
$labels['legacyemailshort'] = 'trajtë e dikurshme: vetëm emailAddress i subjektit';
$labels['certdetails'] = 'Hollësi dëshmie';
$labels['savesendercert'] = 'Ruaje dëshminë e dërguesit te “Kontakte S/MIME”';

$labels['badge_valid'] = 'e vlefshme';
$labels['badge_expired'] = 'e skaduar';
$labels['badge_notyet'] = 'ende e pavlefshme';
$labels['badge_signing'] = 'nënshkrim';
$labels['badge_preferred'] = 'e parapëlqyer';
$labels['trust_verified'] = 'varg i verifikuar';
$labels['trust_untrusted'] = 'lëshues jo i besuar';
$labels['trust_observed'] = 'e vëzhguar (e paverifikuar)';
$labels['source_import'] = 'importuar nga ju';
$labels['source_message'] = 'ruajtur nga një mesazh i nënshkruar';

$labels['chainstatus_trusted'] = 'E besuar (varg deri te një spirancë besimi e formësuar)';
$labels['chainstatus_untrusted_root'] = 'Dëshmi rrënjë jo e besuar';
$labels['chainstatus_incomplete'] = 'Varg i paplotë (lëshues i panjohur)';
$labels['chainstatus_expired'] = 'Një dëshmi në varg ka skaduar';
$labels['chainstatus_not_yet_valid'] = 'Një dëshmi në varg s’është ende e vlefshme';
$labels['chainstatus_bad_purpose'] = 'Varg i pavlefshëm për S/MIME';
$labels['chainstatus_no_trust_store'] = 'S’ka depo besimi të formësuar';
$labels['chainwarn_untrusted_root'] = 'Dëshmia është lëshuar nga një CA që nuk besohet nga ky shërbyes.';
$labels['chainwarn_incomplete'] = 'Lëshuesi i kësaj dëshmie është i panjohur, vargu s’mund të ndërtohet.';
$labels['chainwarn_expired'] = 'Një dëshmi në varg ka skaduar.';
$labels['chainwarn_not_yet_valid'] = 'Një dëshmi në varg s’është ende e vlefshme.';
$labels['chainwarn_bad_purpose'] = 'Vargu i dëshmive s’është i vlefshëm për mbrojtje email-i.';
$labels['chainwarn_no_trust_store'] = 'Në këtë shërbyes s’ka të formësuar depo besimi CA; dëshmitë s’mund të verifikohen.';

// compose
$labels['smimeoptions'] = 'Mundësi S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Nënshkruaje me S/MIME';
$labels['encrypt'] = 'Fshehtëzoje me S/MIME';
$labels['status'] = 'Gjendje S/MIME';
$labels['nocertificate'] = 's’ka dëshmi për këtë identitet';
$labels['id_nocert'] = 's’ka dëshmi për këtë identitet';
$labels['id_mismatch'] = 'dëshmia nuk e përmban këtë adresë';
$labels['id_expired'] = 'dëshmia skadoi më $date';
$labels['id_notyet'] = 'dëshmia s’është e vlefshme para $date';
$labels['id_usage'] = 'dëshmia s’mund të përdoret për nënshkrim';
$labels['expiresat'] = 'e vlefshme deri më $date';
$labels['certvalid'] = 'dëshmi e vlefshme';
$labels['signingcert'] = 'Dëshmi:';
$labels['recipientsstatus'] = 'Dëshmi marrësish:';
$labels['recipient_ok'] = 'ka dëshmi';
$labels['recipient_untrusted'] = 'ka dëshmi, lëshues jo i besuar';
$labels['recipient_missing'] = 's’ka dëshmi';
$labels['recipient_expired'] = 'dëshmi e skaduar';
$labels['recipient_invalid'] = 'dëshmi e papërdorshme';
$labels['recipient_checking'] = 'po kontrollohet…';
$labels['recipient_revocationunknown'] = 'ka dëshmi, gjendja e shfuqizimit s’u kontrollua dot';
$labels['missingtitle'] = 'Mungojnë dëshmi marrësish';
$labels['missingintro'] = 'Mesazhi s’mund të fshehtëzohet për këta marrës:';
$labels['sendwithoutencrypt'] = 'Mesazhi NUK është dërguar. Mund të anuloni dhe të importoni dëshmitë që mungojnë, ose ta dërgoni shprehimisht pa fshehtëzim.';
$labels['encryptlocked'] = 'Fshehtëzimi kërkohet nga përgjegjësi: mesazhi mund të dërgohet vetëm i fshehtëzuar.';
$labels['decryptedwarning'] = 'Lënda e cituar ose e përcjellë vjen nga një mesazh I FSHEHTËZUAR: dërgimi pa fshehtëzim e zbulon atë si tekst të qartë.';
$labels['sendunencrypted'] = 'Dërgoje pa fshehtëzim';
$labels['cancel'] = 'Anuloje';
$labels['bccwarning'] = 'Marrësit Bcc do të jenë të identifikueshëm nga marrësit e tjerë përmes mesazhit të fshehtëzuar.';
$labels['forceencryptwarning'] = 'Mesazhi origjinal qe i fshehtëzuar. Dërgimi pa fshehtëzim zbulon lëndën e cituar.';
$labels['signdisabledidentity'] = 'Identiteti i përzgjedhur s’ka dëshmi S/MIME të përdorshme - nënshkrimi u çaktivizua.';
$labels['enigmaconflict'] = 'PGP (Enigma) dhe S/MIME s’mund të përdoren për të njëjtin mesazh.';
$labels['confirmdeletekey'] = 'Të fshihen kjo dëshmi DHE kyçi i saj privat? Mesazhet e fshehtëzuara për këtë dëshmi (përfshirë mesazhet e vjetra) s’do të mund të shfshehtëzohen më. Kjo s’mund të zhbëhet.';
$labels['confirmdeletecert'] = 'Të fshihet kjo dëshmi kontakti?';
$labels['confirmreplace'] = 'Keni tashmë një dëshmi tjetër për këtë adresë. Të ruhet dëshmia e re dhe të përdoret që tani e tutje?';
$labels['fingerprintold'] = 'Dëshmi e ruajtur (SHA-256):';
$labels['fingerprintnew'] = 'Dëshmi e re (SHA-256):';
$labels['confirmuntrusted'] = 'Kjo dëshmi NUK është lëshuar nga një autoritet dëshmish i besuar. Përpara se ta ruani, krahasoni shenjat e gishtave të dëshmisë me ato që ju jep dërguesi (p.sh. me telefon): mesazhet për këtë adresë do të fshehtëzohen për këtë dëshmi.';
$labels['saving'] = 'Po ruhet…';
$labels['loading'] = 'Po ngarkohet…';
$labels['importkey'] = 'Importim dëshmie me kyç privat';
$labels['importcert'] = 'Importim dëshmie publike';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Kujdes';
$labels['severity_error'] = 'Gabim';
$labels['badge_ok'] = 'S/MIME: nënshkrim i verifikuar (hollësi më poshtë)';
$labels['badge_ok_enc'] = 'S/MIME: u shfshehtëzua, nënshkrim i verifikuar (hollësi më poshtë)';
$labels['badge_warning'] = 'S/MIME: shihni hollësitë më poshtë';
$labels['badge_error'] = 'S/MIME: problem - shihni hollësitë më poshtë';
$labels['badge_partial'] = 'S/MIME: vetëm një pjesë e këtij mesazhi është e mbrojtur';
$labels['badge_none'] = 'Jo i nënshkruar me S/MIME';
$labels['status_sig_ok'] = 'Nënshkrim S/MIME i vlefshëm. Dëshmi e besuar. Adresa e dërguesit përputhet.';
$labels['badge_norevocation'] = 'S/MIME: nënshkrim i verifikuar; shfuqizimi s’u kontrollua';
$labels['status_sig_norevocation'] = 'Nënshkrim S/MIME i vlefshëm. Dëshmi e besuar. Adresa e dërguesit përputhet. Shfuqizimi i dëshmisë s’u kontrollua.';
$labels['status_sig_norevocation_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim S/MIME i vlefshëm, dëshmi e besuar, adresa e dërguesit përputhet. Shfuqizimi i dëshmisë s’u kontrollua.';
$labels['status_sig_ok_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim S/MIME i vlefshëm, dëshmi e besuar, adresa e dërguesit përputhet.';
$labels['status_sig_untrusted'] = 'Nënshkrim kriptografikisht i vlefshëm, por vargu i dëshmive s’mund të ripohohet si i besuar.';
$labels['status_sig_untrusted_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim kriptografikisht i vlefshëm, por vargu i dëshmive s’mund të ripohohet si i besuar.';
$labels['status_sig_expired'] = 'Nënshkrim i vlefshëm, por dëshmia ka skaduar.';
$labels['status_sig_expired_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim i vlefshëm, por dëshmia ka skaduar.';
$labels['status_sig_notyet'] = 'Nënshkrim i vlefshëm, por dëshmia s’është ende e vlefshme.';
$labels['status_sig_notyet_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim i vlefshëm, por dëshmia s’është ende e vlefshme.';
$labels['status_sig_warning'] = 'Nënshkrim kriptografikisht i vlefshëm, me sinjalizime.';
$labels['status_sig_warning_enc'] = 'Mesazh i fshehtëzuar. Nënshkrim kriptografikisht i vlefshëm, me sinjalizime.';
$labels['status_sig_invalid'] = 'Nënshkrimi S/MIME është i pavlefshëm ose mesazhi është ndryshuar.';
$labels['status_sig_invalid_enc'] = 'Mesazh i fshehtëzuar. Nënshkrimi S/MIME është i pavlefshëm ose mesazhi është ndryshuar.';
$labels['status_sig_mismatch'] = 'Dëshmia e nënshkrimit nuk përputhet me adresën e dërguesit.';
$labels['status_sig_mismatch_enc'] = 'Mesazh i fshehtëzuar. Dëshmia e nënshkrimit nuk përputhet me adresën e dërguesit.';
$labels['status_sig_revoked'] = 'Dëshmia e nënshkrimit është shfuqizuar.';
$labels['status_sig_revoked_enc'] = 'Mesazh i fshehtëzuar. Dëshmia e nënshkrimit është shfuqizuar.';
$labels['status_sig_badcert'] = 'Dëshmia e nënshkrimit s’është e vlefshme për nënshkrime email-i.';
$labels['status_sig_badcert_enc'] = 'Mesazh i fshehtëzuar. Dëshmia e nënshkrimit s’është e vlefshme për nënshkrime email-i.';
$labels['status_encrypted'] = 'Ky mesazh qe fshehtëzuar me S/MIME dhe është shfshehtëzuar.';
$labels['status_decrypt_failed'] = 'Ky mesazh është fshehtëzuar me S/MIME dhe s’u shfshehtëzua dot.';
$labels['status_encrypted_nested'] = 'Ky mesazh përmban një pjesë të fshehtëzuar që s’u shfshehtëzua.';

$labels['sig_cryptovalid'] = 'Nënshkrimi është kriptografikisht i vlefshëm (lëndë e pandryshuar).';
$labels['sig_modified'] = 'Nënshkrimi nuk përputhet me lëndën: mesazhi është ndryshuar pas nënshkrimit.';
$labels['sig_unsupported'] = 'Nënshkrimi përdor një algoritëm që s’mbulohet.';
$labels['sig_nosigner'] = 'Dëshmia e nënshkruesit s’është përfshirë në mesazh.';
$labels['sig_malformed'] = 'Struktura S/MIME është e dëmtuar.';
$labels['sig_notverifiable'] = 'Pjesa e nënshkruar s’u verifikua dot (gjendet brenda lënde tjetër).';
$labels['sig_toomany'] = 'Ky mesazh përmban shumë nënshkrime; ky nënshkrim s’u verifikua.';
$labels['sig_multiplesigners'] = 'Mesazhi mbart $count nënshkrime; këtu vlerësohet vetëm i pari.';
$labels['enc_weakcipher'] = 'Algoritmi $cipher i përdorur për fshehtëzimin e lëndës është i vjetëruar.';
$labels['sig_forbiddendigest'] = 'Nënshkrimi përdor algoritmin e pasigurt të përmbledhjes $digest dhe s’pranohet.';
$labels['sig_weakdigest'] = 'Nënshkrimi përdor algoritmin e dikurshëm të përmbledhjes $digest.';
$labels['sig_digestunverified'] = 'Algoritmi i nënshkrimit s’u kontrollua dot kundrejt rregullave të formësuara.';
$labels['sig_partial'] = 'Vetëm një pjesë e këtij mesazhi është e nënshkruar; pjesët e tjera s’janë të mbrojtura.';
$labels['sig_canonicalized'] = 'Fundet e rreshtave të mesazhit u shndërruan gjatë transmetimit (pranohet sipas formës kanonike S/MIME).';
$labels['chain_trusted'] = 'Dëshmi e lëshuar nga një CA e besuar ($issuer).';
$labels['chain_untrusted'] = 'Lëshuesi ($issuer) nuk besohet nga ky shërbyes.';
$labels['chain_incomplete'] = 'Vargu i dëshmive s’mund të ndërtohet (lëshues i panjohur: $issuer).';
$labels['chain_expiredpath'] = 'Një dëshmi në varg ka skaduar.';
$labels['chain_notyetpath'] = 'Një dëshmi në varg s’është ende e vlefshme.';
$labels['chain_badpurpose'] = 'Vargu i dëshmive s’është i vlefshëm për mbrojtje email-i.';
$labels['chain_notruststore'] = 'S’ka të formësuar depo besimi CA - vargu s’u kontrollua.';
$labels['cert_expired'] = 'Dëshmia skadoi më $date.';
$labels['cert_expired_signedwhilevalid'] = 'Dëshmia skadoi më $date (kohë nënshkrimi e pohuar nga nënshkruesi: $signed, kur ishte ende e vlefshme).';
$labels['cert_notyetvalid'] = 'Dëshmia s’është e vlefshme para $date.';
$labels['cert_badpurpose'] = 'Dëshmia s’lejon nënshkrime email-i (përdorim kyçi / përdorim i zgjeruar kyçi).';
$labels['cert_smallkey'] = 'Dëshmia përdor një kyç RSA të dobët me $bits bite.';
$labels['identity_match'] = 'Adresa e dërguesit përputhet me dëshminë ($email).';
$labels['identity_senderonly'] = 'Adresa në fushën “Nga” (From) nuk përputhet me dëshminë ($email); përputhet vetëm fusha “Dërguesi” (Sender).';
$labels['identity_mismatch'] = 'Dëshmia ($email) NUK përputhet me adresën e dërguesit ($from).';
$labels['identity_noemail'] = 'Dëshmia s’përmban adresë email: dërguesi s’mund të ripohohet.';
$labels['identity_nofrom'] = 'Adresa e dërguesit s’u përcaktua dot.';
$labels['identity_legacyemail'] = 'Adresa email është marrë nga fusha e dikurshme emailAddress e subjektit.';
$labels['revocation_good'] = 'Gjendje shfuqizimi: e pashfuqizuar (u kontrollua CRL).';
$labels['revocation_revoked'] = 'Gjendje shfuqizimi: SHFUQIZUAR më $date ($reason).';
$labels['revocation_unknown'] = 'Gjendje shfuqizimi: e panjohur (s’u kontrollua dot).';
$labels['revocation_notchecked'] = 'Gjendje shfuqizimi: e pakontrolluar.';
$labels['enc_decrypted'] = 'U shfshehtëzua ($cipher).';
$labels['enc_notsigned'] = 'Mesazhi s’është i nënshkruar: dërguesi s’mund të verifikohet.';
$labels['enc_unauthenticated'] = 'Fshehtëzimi nuk mbron integritetin dhe s’ka nënshkrim të vlefshëm: lënda mund të jetë ndryshuar.';
$labels['enc_notdecrypted'] = 'Pjesët e fshehtëzuara brenda lënde të përcjellë ose të përzier nuk shfshehtëzohen automatikisht.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield s’është instaluar plotësisht (mungon skema e bazës së të dhënave). Ju lutemi, lidhuni me përgjegjësin tuaj.';
$messages['protectionunavailable'] = 'Për këtë mesazh kërkohet mbrojtje S/MIME, por MIME Shield s’është i passhëm (skema e bazës së të dhënave mungon ose është e vjetëruar). Mesazhi s’u dërgua. Ju lutemi, lidhuni me përgjegjësin tuaj.';
$messages['ratelimited'] = 'Shumë përpjekje. Ju lutemi, pritni pak minuta dhe riprovoni.';
$messages['keystoreunavailable'] = 'Depoja e kyçeve S/MIME s’është formësuar në këtë shërbyes (mungon kyçi kryesor). Ju lutemi, lidhuni me përgjegjësin tuaj.';
$messages['keystorecorrupt'] = 'Një kyç privat i depozituar s’u zhbllokua dot (kontrolli i integritetit dështoi). Ju lutemi, lidhuni me përgjegjësin tuaj.';
$messages['internalerror'] = 'Veprimi S/MIME dështoi. Mesazhi s’u dërgua.';
$messages['tempdirunavailable'] = 'S/MIME s’është i passhëm: drejtoria e përkohshme e shërbyesit s’mund të përdoret. Mesazhi s’u dërgua, as s’u përpunua. Ju lutemi, kërkojini përgjegjësit tuaj të ndreqë drejtorinë e përkohshme.';
$messages['dberror'] = 'Gabim baze të dhënash.';
$messages['notfound'] = 'Objekti s’u gjet.';
$messages['notloggedin'] = 'Sesioni skadoi.';
$messages['invalidrequest'] = 'Kërkesë e pavlefshme.';
$messages['keyimported'] = 'Dëshmia dhe kyçi privat u importuan.';
$messages['keyimportedbound'] = 'Dëshmia dhe kyçi privat u importuan. Dëshmia iu caktua automatikisht identitetit me përputhje.';
$messages['keyimportedboundmulti'] = 'Dëshmia dhe kyçi privat u importuan. Dëshmia iu caktua automatikisht identiteteve me përputhje.';
$messages['keydeleted'] = 'Dëshmia dhe kyçi privat u fshinë.';
$messages['keyexists'] = 'Kjo dëshmi është importuar tashmë.';
$messages['certimported'] = 'Dëshmia u importua.';
$messages['certimporteduntrusted'] = 'Dëshmia u ruajt, por lëshuesi i saj nuk besohet nga ky shërbyes.';
$messages['certupdated'] = 'Vargu i dëshmive u përditësua.';
$messages['certdeleted'] = 'Dëshmia u fshi.';
$messages['certexists'] = 'Kjo dëshmi është ruajtur tashmë.';
$messages['certsaved'] = 'Dëshmia e dërguesit u ruajt.';
$messages['bindingssaved'] = 'Caktimi i dëshmisë për identitetet u ruajt.';
$messages['preferredsaved'] = 'U ruajt.';
$messages['fingerprintchanged'] = 'KUJDES: keni tashmë një dëshmi tjetër për këtë adresë. Shenjat e gishtave të dëshmisë ndryshuan. Përpara se ta ruani, sigurohuni që dëshmia e re i përket vërtet korrespondentit tuaj.';
$messages['badpassword'] = 'Fjalëkalim i gabuar për kartelën e dëshmisë.';
$messages['p12legacy'] = 'Kjo kartelë PKCS#12 përdor një algoritëm të vjetëruar fshehtëzimi (RC2, tipik për eksportimin me “TripleDES-SHA1” në Windows), i cili s’mbulohet. Eksportojeni sërish dëshminë me fshehtëzim “AES256-SHA256” (ndihmësi i eksportimit të dëshmive në Windows) ose shndërrojeni: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Kartela s’është kartelë PKCS#12 e vlefshme.';
$messages['p12nokey'] = 'Kartela s’përmban kyç privat.';
$messages['importnocert'] = 'Kartela s’përmban dëshmi për kyçin privat.';
$messages['keymismatch'] = 'Dëshmia nuk përputhet me kyçin privat.';
$messages['keyinvalid'] = 'Kyçi privat s’u lexua dot.';
$messages['keytooweak'] = 'Kyçi privat është shumë i dobët ($bits bite).';
$messages['keyunsupported'] = 'Lloj kyçi që s’mbulohet.';
$messages['certinvalid'] = 'Dëshmia s’u lexua dot.';
$messages['certnoemail'] = 'Dëshmia s’përmban adresë email.';
$messages['certnoentity'] = 'Kartela përmban vetëm dëshmi CA. Importimi i dëshmive CA është i rezervuar për përgjegjësin.';
$messages['certnotsmime'] = 'Dëshmia s’është e përdorshme për S/MIME.';
$messages['publiccontainskey'] = 'Kartela përmban një kyç privat. Që të importoni dëshminë tuaj, përdorni “Dëshmi S/MIME”.';
$messages['importempty'] = 'S’u ngarkua ndonjë kartelë.';
$messages['importtoolarge'] = 'Kartela është shumë e madhe.';
$messages['importtoomany'] = 'Kartela përmban shumë dëshmi.';
$messages['importbadtype'] = 'Lloj kartele që s’mbulohet.';
$messages['toomanykeys'] = 'U arrit numri maksimum i dëshmive ($max).';
$messages['toomanycerts'] = 'U arrit numri maksimum i dëshmive të kontakteve ($max).';
$messages['warn_cannotsign'] = 'Kjo dëshmi s’mund të përdoret për nënshkrim.';
$messages['warn_cannotencrypt'] = 'Kjo dëshmi s’mund të përdoret për fshehtëzim.';
$messages['warn_expired'] = 'Kjo dëshmi ka skaduar. Mbahet për të shfshehtëzuar mesazhet më të vjetra, por s’mund të përdoret për nënshkrim.';
$messages['warn_notyetvalid'] = 'Kjo dëshmi s’është ende e vlefshme.';
$messages['warn_noemail'] = 'Kjo dëshmi s’përmban adresë email dhe s’mund t’i caktohet një identiteti.';
$messages['savecertrefused'] = 'Dëshmia mund të ruhet vetëm prej një mesazhi me nënshkrim të vlefshëm që përputhet me dërguesin.';
// sending
$messages['signnocert'] = 'Identitetit $email s’i është caktuar dëshmi S/MIME. Mesazhi s’u dërgua.';
$messages['signaddressmismatch'] = 'Dëshmia S/MIME nuk mbulon adresën $email. Mesazhi s’u dërgua.';
$messages['signcertexpired'] = 'Dëshmia juaj S/MIME skadoi më $date. Mesazhi s’u dërgua.';
$messages['signcertnotyet'] = 'Dëshmia juaj S/MIME s’është e vlefshme para $date. Mesazhi s’u dërgua.';
$messages['signcertusage'] = 'Dëshmia juaj s’mund të përdoret për nënshkrim. Mesazhi s’u dërgua.';
$messages['signnoidentity'] = 'S/MIME lyp dërgim nga një prej identiteteve tuaja. Mesazhi s’u dërgua.';
$messages['fromidentitymismatch'] = 'Adresa në fushën “Nga” (From) nuk përputhet me identitetin e përzgjedhur. Mesazhi s’u dërgua.';
$messages['signfailed'] = 'Nënshkrimi dështoi. Mesazhi s’u dërgua.';
$messages['encryptfailed'] = 'Fshehtëzimi dështoi. Mesazhi s’u dërgua.';
$messages['encryptmissingcerts'] = 'S’ka dëshmi të vlefshme për: $emails. Mesazhi NUK u dërgua.';
$messages['encryptnoself'] = 'Një mesazh i fshehtëzuar vetëm për marrës Bcc lyp dëshminë tuaj vetjake për fshehtëzim. Mesazhi s’u dërgua.';
$messages['norecipients'] = 'S’ka marrës.';
$messages['toomanyrecipients'] = 'Shumë marrës për fshehtëzim S/MIME (maksimumi $max).';
$messages['messagetoolarge'] = 'Mesazhi është shumë i madh për përpunim S/MIME.';
$messages['draftnoselfcert'] = 'Skica s’u ruajt dot e fshehtëzuar: s’keni dëshmi vetjake fshehtëzimi për këtë identitet. Çaktivizoni “Fshehtëzoje me S/MIME” ose importoni dëshminë tuaj.';
$messages['signingdisabled'] = 'Nënshkrimi S/MIME është çaktivizuar nga përgjegjësi.';
$messages['encryptiondisabled'] = 'Fshehtëzimi S/MIME është çaktivizuar nga përgjegjësi.';
$messages['decryptedplaintext'] = 'Ky mesazh përmban lëndë të një mesazhi të fshehtëzuar dhe duhet dërguar (dhe ruajtur) i fshehtëzuar.';
$labels['decryptedreplywarning'] = 'Ky mesazh përfshin lëndë të shfshehtëzuar. Vetëm fshehtëzimi nuk e mirëfilltëson dërguesin origjinal të saj. Verifikoni nënshkrimin origjinal dhe krejt marrësit, përpara se të ndani lëndë të cituar ose të përcjellë, madje edhe në një përgjigje të fshehtëzuar.';
$messages['conflictotherplugin'] = 'Mesazhi qe përpunuar tashmë nga një tjetër shtojcë fshehtëzimi. Mesazhi s’u dërgua.';
$messages['bccsendfailed'] = 'Dorëzimi i një kopjeje Bcc të fshehtëzuar veçmas dështoi. Mesazhi s’iu dërgua marrësve të tjerë, por kopjet Bcc të dorëzuara para dështimit mund të kenë mbërritur tashmë - kontrolloni, përpara se ta dërgoni sërish.';
$messages['bccmainsendfailed'] = 'Kopjet Bcc të fshehtëzuara veçmas u dorëzuan, por dërgimi te marrësit e tjerë dështoi. Mos ua dërgoni sërish mesazhin marrësve Bcc - e kanë tashmë.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Asnjë nga kyçet tuaja private s’mund ta shfshehtëzojë këtë mesazh.';
$messages['decrypt_nokeys'] = 'S’keni kyç privat S/MIME në këtë shërbyes. Importoni dëshminë tuaj (Rregullime > Dëshmi S/MIME).';
$messages['decrypt_failed'] = 'Shfshehtëzimi dështoi.';
$messages['unsupportedalgorithm'] = 'Mesazhi përdor një algoritëm që s’mbulohet (ose një algoritëm të dikurshëm të çaktivizuar).';
$messages['unsupportedcompressed'] = 'Lënda S/MIME e ngjeshur nuk mbulohet.';
$messages['malformed'] = 'Struktura S/MIME është e dëmtuar.';
$messages['revocationunavailable'] = 'Informacioni i shfuqizimit s’është i passhëm.';
