<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Breton localization (br)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Testenioù S/MIME';
$labels['mykeystitle'] = 'Ho testenioù S/MIME hag hoc\'h alc\'hwezioù prevez';
$labels['contactcerts'] = 'Darempredoù S/MIME';
$labels['contactcertstitle'] = 'Testenioù S/MIME foran ho tarempredoù';
$labels['importtitle'] = 'Enporzhiañ un testeni';
$labels['importkey'] = 'Enporzhiañ un testeni gant e alc\'hwez prevez';
$labels['importcert'] = 'Enporzhiañ un testeni foran';
$labels['importkeyintro'] = 'Pellgasit ur restr PKCS#12 (.p12/.pfx) pe ur restr PEM enni ho testeni hag hoc\'h alc\'hwez prevez.';
$labels['importcertintro'] = 'Pellgasit testeni foran un darempred (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Restr an testeni';
$labels['certfile'] = 'Restr an testeni';
$labels['p12password'] = 'Ger-tremen ar restr';
$labels['passwordnotstored'] = 'Implijet e vez ar ger-tremen evit digeriñ ar restr bremañ hepken. Ne vez morse enrollet.';
$labels['maxsize'] = 'Ment vrasañ ar restr: $size';
$labels['import'] = 'Enporzhiañ';
$labels['keyprops'] = 'Munudoù an testeni';
$labels['certprops'] = 'Munudoù an testeni';
$labels['keystorednotice'] = 'Enrollet eo hoc\'h alc\'hwez prevez enrineget war an dafariad hag implijet e vez war an dafariad hepken evit sinañ hag ezrinegañ kemennadennoù. Ne vez morse kaset d\'ho merdeer ha n\'hall ket bezañ ezporzhiet.';
$labels['exportpublic'] = 'Pellgargañ an testeni foran';
$labels['deletekey'] = 'Dilemel an testeni hag an alc\'hwez prevez';
$labels['deletecert'] = 'Dilemel an testeni';
$labels['signidentities'] = 'Implijout evit sinañ ar c\'hemennadennoù a-berzh';
$labels['signidentitieshint'] = 'N\'haller dibab nemet ar pivelezhioù zo o chomlec\'h postel en testeni-mañ.';
$labels['savebindings'] = 'Enrollañ';
$labels['unsavedchanges'] = 'N\'eo ket bet enrollet ar c\'hemmoù c\'hoazh.';
$labels['unsavedhint'] = 'Mard eo reizh ar c\'hefluniadur, klikit war Enrollañ.';
$labels['bind_notusable'] = '(testeni diamzeret, n\'eo ket talvoudek c\'hoazh pe n\'hall ket bezañ implijet evit sinañ)';
$labels['bind_wrongaddress'] = '(n\'emañ ket ar chomlec\'h en testeni)';
$labels['preferredcert'] = 'Testeni implijet evit enrinegañ';
$labels['makepreferred'] = 'Implijout an testeni-mañ';
$labels['certsforaddress'] = 'Testenioù enrollet evit ar chomlec\'h-mañ: $n';
$labels['nokeys'] = 'N\'eus bet enporzhiet testeni ebet c\'hoazh';
$labels['nocerts'] = 'N\'eus bet enrollet testeni darempred ebet c\'hoazh';
$labels['error'] = 'Fazi';
$labels['replacetitle'] = 'Kemm testeni';
$labels['replacebutton'] = 'Enrollañ an testeni nevez';
$labels['oldfingerprint'] = 'Testeni enrollet (SHA-256)';
$labels['newfingerprint'] = 'Testeni nevez (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Sinañ an holl gemennadennoù gant S/MIME dre ziouer';
$labels['prefencryptdefault'] = 'Enrinegañ an holl gemennadennoù gant S/MIME dre ziouer';

// certificate fields
$labels['subject'] = 'Sujed';
$labels['issuer'] = 'Roer';
$labels['emailaddress'] = 'Chomlec\'h postel';
$labels['serial'] = 'Niverenn steudad';
$labels['fingerprint'] = 'Roudoù-biz SHA-256';
$labels['validfrom'] = 'Talvoudek adalek';
$labels['validuntil'] = 'Talvoudek betek';
$labels['keyusage'] = 'Arver an alc\'hwez';
$labels['extkeyusage'] = 'Arver astennet an alc\'hwez';
$labels['keyalgorithm'] = 'Treol an alc\'hwez';
$labels['signaturealg'] = 'Treol ar sinadur';
$labels['chainstatus'] = 'Stad ar chadenn';
$labels['chain'] = 'Chadenn testenioù';
$labels['usage'] = 'Implijadus evit';
$labels['usage_sign'] = 'sinañ';
$labels['usage_encrypt'] = 'enrinegañ';
$labels['trust'] = 'Fiziañs';
$labels['source'] = 'Tarzh';
$labels['added'] = 'Ouzhpennet';
$labels['digest'] = 'Treol hachañ';
$labels['signingtime'] = 'Mare ar sinadur (diskleriet gant ar siner)';
$labels['notrestricted'] = 'hep strishadur';
$labels['legacyemailshort'] = 'doare kozh: emailAddress ar sujed hepken';
$labels['certdetails'] = 'Munudoù an testeni';
$labels['savesendercert'] = 'Enrollañ testeni ar c\'haser en Darempredoù S/MIME';

$labels['badge_valid'] = 'talvoudek';
$labels['badge_expired'] = 'diamzeret';
$labels['badge_notyet'] = 'n\'eo ket talvoudek c\'hoazh';
$labels['badge_signing'] = 'sinañ';
$labels['badge_preferred'] = 'dibab kentañ';
$labels['trust_verified'] = 'chadenn wiriet';
$labels['trust_untrusted'] = 'roer nann-fizius';
$labels['trust_observed'] = 'gwelet (n\'eo ket gwiriet)';
$labels['source_import'] = 'enporzhiet ganeoc\'h';
$labels['source_message'] = 'enrollet eus ur gemennadenn sinet';

$labels['chainstatus_trusted'] = 'Fizius (chadenn betek un eor fiziañs kefluniet)';
$labels['chainstatus_untrusted_root'] = 'Testeni gwrizienn nann-fizius';
$labels['chainstatus_incomplete'] = 'Chadenn ziglok (roer dianav)';
$labels['chainstatus_expired'] = 'Diamzeret eo un testeni eus ar chadenn';
$labels['chainstatus_not_yet_valid'] = 'N\'eo ket talvoudek c\'hoazh un testeni eus ar chadenn';
$labels['chainstatus_bad_purpose'] = 'N\'eo ket talvoudek ar chadenn evit S/MIME';
$labels['chainstatus_no_trust_store'] = 'Mirlec\'h fiziañs ebet kefluniet';
$labels['chainwarn_untrusted_root'] = 'Roet eo bet an testeni gant ur CA n\'en deus ket an dafariad-mañ fiziañs ennañ.';
$labels['chainwarn_incomplete'] = 'Dianav eo roer an testeni-mañ, n\'haller ket sevel ar chadenn.';
$labels['chainwarn_expired'] = 'Diamzeret eo un testeni eus ar chadenn.';
$labels['chainwarn_not_yet_valid'] = 'N\'eo ket talvoudek c\'hoazh un testeni eus ar chadenn.';
$labels['chainwarn_bad_purpose'] = 'N\'eo ket talvoudek ar chadenn testenioù evit gwareziñ posteloù.';
$labels['chainwarn_no_trust_store'] = 'N\'eus mirlec\'h fiziañs CA ebet kefluniet war an dafariad-mañ; n\'haller ket gwiriañ an testenioù.';

// compose
$labels['smimeoptions'] = 'Dibarzhioù S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Sinañ S/MIME';
$labels['encrypt'] = 'Enrinegañ S/MIME';
$labels['status'] = 'Stad S/MIME';
$labels['nocertificate'] = 'testeni ebet evit ar pivelezh-mañ';
$labels['id_nocert'] = 'testeni ebet evit ar pivelezh-mañ';
$labels['id_mismatch'] = 'n\'emañ ket ar chomlec\'h-mañ en testeni';
$labels['id_expired'] = 'diamzeret eo an testeni d\'an $date';
$labels['id_notyet'] = 'n\'eo ket talvoudek an testeni a-raok $date';
$labels['id_usage'] = 'n\'hall ket an testeni bezañ implijet evit sinañ';
$labels['expiresat'] = 'talvoudek betek $date';
$labels['certvalid'] = 'testeni talvoudek';
$labels['signingcert'] = 'Testeni:';
$labels['recipientsstatus'] = 'Testenioù an degemererien:';
$labels['recipient_ok'] = 'testeni hegerz';
$labels['recipient_untrusted'] = 'testeni hegerz, roer nann-fizius';
$labels['recipient_missing'] = 'testeni ebet';
$labels['recipient_expired'] = 'testeni diamzeret';
$labels['recipient_invalid'] = 'testeni n\'eo ket implijadus';
$labels['recipient_checking'] = 'o wiriañ...';
$labels['recipient_revocationunknown'] = 'testeni hegerz, n\'eus ket bet gallet gwiriañ stad an dizorniañ';
$labels['missingtitle'] = 'Testenioù degemererien a vank';
$labels['missingintro'] = 'N\'hall ket ar gemennadenn bezañ enrineget evit an degemererien-mañ:';
$labels['sendwithoutencrypt'] = 'N\'eo KET bet kaset ar gemennadenn. Gallout a rit nullañ hag enporzhiañ an testenioù a vank, pe he c\'has a-ratozh hep enrinegañ.';
$labels['encryptlocked'] = 'Rediet eo an enrinegañ gant ar merour: n\'hall ar gemennadenn bezañ kaset nemet enrineget.';
$labels['decryptedwarning'] = 'An endalc\'had meneget pe treuzkaset a zeu eus ur gemennadenn ENRINEGET: e gas hep enrinegañ a ziskulio anezhañ e testenn blaen.';
$labels['sendunencrypted'] = 'Kas hep enrinegañ';
$labels['cancel'] = 'Nullañ';
$labels['bccwarning'] = 'Gallout a raio an degemererien all anaout an degemererien Cci dre ar gemennadenn enrineget.';
$labels['forceencryptwarning'] = 'Enrineget e oa ar gemennadenn orin. Kas hep enrinegañ a ziskulia an endalc\'had meneget.';
$labels['signdisabledidentity'] = 'N\'en deus ar pivelezh dibabet testeni S/MIME implijadus ebet - diweredekaet eo bet ar sinañ.';
$labels['enigmaconflict'] = 'N\'haller ket implijout PGP (Enigma) hag S/MIME evit an hevelep kemennadenn.';
$labels['confirmdeletekey'] = 'Dilemel an testeni-mañ HAG e alc\'hwez prevez? N\'hallo ket ken ar c\'hemennadennoù enrineget evit an testeni-mañ (en o zouez ar c\'hemennadennoù kozh) bezañ ezrineget. N\'haller ket dizober kement-se.';
$labels['confirmdeletecert'] = 'Dilemel an testeni darempred-mañ?';
$labels['confirmreplace'] = 'Un testeni all hoc\'h eus dija evit ar chomlec\'h-mañ. Enrollañ an testeni nevez hag implijout anezhañ adalek bremañ?';
$labels['fingerprintold'] = 'Testeni enrollet (SHA-256):';
$labels['fingerprintnew'] = 'Testeni nevez (SHA-256):';
$labels['confirmuntrusted'] = 'N\'eo KET bet roet an testeni-mañ gant un aotrouniezh testeniañ fizius. Keñverit e roudoù-biz gant ar c\'haser (da skouer dre bellgomz) a-raok e enrollañ: ar c\'hemennadennoù kaset d\'ar chomlec\'h-mañ a vo enrineget evit an testeni-mañ.';
$labels['saving'] = 'Oc\'h enrollañ...';
$labels['loading'] = 'O kargañ...';
$labels['importkey'] = 'Enporzhiañ un testeni gant e alc\'hwez prevez';
$labels['importcert'] = 'Enporzhiañ un testeni foran';

// message view status
$labels['severity_ok'] = 'Mat';
$labels['severity_warning'] = 'Diwallit';
$labels['severity_error'] = 'Fazi';
$labels['badge_ok'] = 'S/MIME: sinadur gwiriet (munudoù dindan)';
$labels['badge_ok_enc'] = 'S/MIME: ezrineget, sinadur gwiriet (munudoù dindan)';
$labels['badge_warning'] = 'S/MIME: gwiriit ar munudoù dindan';
$labels['badge_error'] = 'S/MIME: kudenn - gwelit ar munudoù dindan';
$labels['badge_partial'] = 'S/MIME: ul lodenn eus ar gemennadenn-mañ hepken a zo gwarezet';
$labels['badge_none'] = 'N\'eo ket sinet gant S/MIME';
$labels['status_sig_ok'] = 'Sinadur S/MIME talvoudek. Testeni fizius. Klotañ a ra chomlec\'h ar c\'haser.';
$labels['badge_norevocation'] = 'S/MIME: sinadur gwiriet; dizorniañ n\'eo ket gwiriet';
$labels['status_sig_norevocation'] = 'Sinadur S/MIME talvoudek. Testeni fizius. Klotañ a ra chomlec\'h ar c\'haser. N\'eo ket bet gwiriet dizorniañ an testeni.';
$labels['status_sig_norevocation_enc'] = 'Kemennadenn enrineget. Sinadur S/MIME talvoudek, testeni fizius, chomlec\'h ar c\'haser o klotañ. N\'eo ket bet gwiriet dizorniañ an testeni.';
$labels['status_sig_ok_enc'] = 'Kemennadenn enrineget. Sinadur S/MIME talvoudek, testeni fizius, chomlec\'h ar c\'haser o klotañ.';
$labels['status_sig_untrusted'] = 'Sinadur talvoudek a-fet kriptografiezh, met n\'haller ket kadarnaat eo fizius chadenn an testenioù.';
$labels['status_sig_untrusted_enc'] = 'Kemennadenn enrineget. Sinadur talvoudek a-fet kriptografiezh, met n\'haller ket kadarnaat eo fizius chadenn an testenioù.';
$labels['status_sig_expired'] = 'Sinadur talvoudek, met diamzeret eo an testeni.';
$labels['status_sig_expired_enc'] = 'Kemennadenn enrineget. Sinadur talvoudek, met diamzeret eo an testeni.';
$labels['status_sig_notyet'] = 'Sinadur talvoudek, met n\'eo ket talvoudek an testeni c\'hoazh.';
$labels['status_sig_notyet_enc'] = 'Kemennadenn enrineget. Sinadur talvoudek, met n\'eo ket talvoudek an testeni c\'hoazh.';
$labels['status_sig_warning'] = 'Sinadur talvoudek a-fet kriptografiezh, gant kemennoù diwall.';
$labels['status_sig_warning_enc'] = 'Kemennadenn enrineget. Sinadur talvoudek a-fet kriptografiezh, gant kemennoù diwall.';
$labels['status_sig_invalid'] = 'Didalvoudek eo ar sinadur S/MIME pe kemmet eo bet ar gemennadenn.';
$labels['status_sig_invalid_enc'] = 'Kemennadenn enrineget. Didalvoudek eo ar sinadur S/MIME pe kemmet eo bet ar gemennadenn.';
$labels['status_sig_mismatch'] = 'Ne glot ket an testeni sinañ gant chomlec\'h ar c\'haser.';
$labels['status_sig_mismatch_enc'] = 'Kemennadenn enrineget. Ne glot ket an testeni sinañ gant chomlec\'h ar c\'haser.';
$labels['status_sig_revoked'] = 'Dizorniet eo bet an testeni sinañ.';
$labels['status_sig_revoked_enc'] = 'Kemennadenn enrineget. Dizorniet eo bet an testeni sinañ.';
$labels['status_sig_badcert'] = 'N\'eo ket talvoudek an testeni sinañ evit sinadurioù postel.';
$labels['status_sig_badcert_enc'] = 'Kemennadenn enrineget. N\'eo ket talvoudek an testeni sinañ evit sinadurioù postel.';
$labels['status_encrypted'] = 'Enrineget e oa ar gemennadenn-mañ gant S/MIME hag ezrineget eo bet.';
$labels['status_decrypt_failed'] = 'Enrineget eo ar gemennadenn-mañ gant S/MIME ha n\'eus ket bet gallet hec\'h ezrinegañ.';
$labels['status_encrypted_nested'] = 'Ul lodenn enrineget a zo er gemennadenn-mañ ha n\'eo ket bet ezrineget.';

$labels['sig_cryptovalid'] = 'Talvoudek eo ar sinadur a-fet kriptografiezh (endalc\'had digemm).';
$labels['sig_modified'] = 'Ne glot ket ar sinadur gant an endalc\'had: kemmet eo bet ar gemennadenn goude bezañ bet sinet.';
$labels['sig_unsupported'] = 'Implijout a ra ar sinadur un treol n\'eo ket skoret.';
$labels['sig_nosigner'] = 'N\'emañ ket testeni ar siner er gemennadenn.';
$labels['sig_malformed'] = 'Gwastet eo ar framm S/MIME.';
$labels['sig_notverifiable'] = 'N\'eus ket bet gallet gwiriañ al lodenn sinet (lakaet e-barzh un endalc\'had all).';
$labels['sig_toomany'] = 'Re a sinadurioù a zo er gemennadenn-mañ; n\'eo ket bet gwiriet hemañ.';
$labels['sig_multiplesigners'] = 'Niver a sinadurioù er gemennadenn: $count; ar c\'hentañ hepken a vez priziet amañ.';
$labels['enc_weakcipher'] = 'Enrineget eo bet an endalc\'had gant an treol koshaet $cipher.';
$labels['sig_forbiddendigest'] = 'Implijout a ra ar sinadur an treol hachañ diziogel $digest ha n\'eo ket degemeret.';
$labels['sig_weakdigest'] = 'Implijout a ra ar sinadur an treol hachañ kozh $digest.';
$labels['sig_digestunverified'] = 'N\'eus ket bet gallet gwiriañ treol ar sinadur e-keñver ar reolennoù kefluniet.';
$labels['sig_partial'] = 'Ul lodenn eus ar gemennadenn-mañ hepken a zo sinet; n\'eo ket gwarezet al lodennoù all.';
$labels['sig_canonicalized'] = 'Amdroet eo bet dibennoù linenn ar gemennadenn e-pad an treuzkas (degemeret hervez stumm kanonek S/MIME).';
$labels['chain_trusted'] = 'Testeni roet gant ur CA fizius ($issuer).';
$labels['chain_untrusted'] = 'N\'en deus ket an dafariad-mañ fiziañs er roer ($issuer).';
$labels['chain_incomplete'] = 'N\'haller ket sevel chadenn an testenioù (roer $issuer dianav).';
$labels['chain_expiredpath'] = 'Diamzeret eo un testeni eus ar chadenn.';
$labels['chain_notyetpath'] = 'N\'eo ket talvoudek c\'hoazh un testeni eus ar chadenn.';
$labels['chain_badpurpose'] = 'N\'eo ket talvoudek ar chadenn testenioù evit gwareziñ posteloù.';
$labels['chain_notruststore'] = 'Mirlec\'h fiziañs CA ebet kefluniet - n\'eo ket bet gwiriet ar chadenn.';
$labels['cert_expired'] = 'Diamzeret eo an testeni d\'an $date.';
$labels['cert_expired_signedwhilevalid'] = 'Diamzeret eo an testeni d\'an $date (mare ar sinadur diskleriet gant ar siner: $signed, pa oa talvoudek c\'hoazh).';
$labels['cert_notyetvalid'] = 'N\'eo ket talvoudek an testeni a-raok $date.';
$labels['cert_badpurpose'] = 'N\'aotre ket an testeni sinadurioù postel (arver an alc\'hwez / arver astennet an alc\'hwez).';
$labels['cert_smallkey'] = 'Implijout a ra an testeni un alc\'hwez RSA gwan a $bits bit.';
$labels['identity_match'] = 'Klotañ a ra chomlec\'h ar c\'haser gant an testeni ($email).';
$labels['identity_senderonly'] = 'Ne glot ket ar chomlec\'h From gant an testeni ($email); an talbenn Sender hepken a glot.';
$labels['identity_mismatch'] = 'Ne glot KET an testeni ($email) gant chomlec\'h ar c\'haser ($from).';
$labels['identity_noemail'] = 'N\'eus chomlec\'h postel ebet en testeni: n\'haller ket kadarnaat ar c\'haser.';
$labels['identity_nofrom'] = 'N\'eus ket bet gallet termeniñ chomlec\'h ar c\'haser.';
$labels['identity_legacyemail'] = 'Kemeret eo ar chomlec\'h postel eus ar vaezienn gozh emailAddress er sujed.';
$labels['revocation_good'] = 'Stad an dizorniañ: n\'eo ket dizorniet (CRL gwiriet).';
$labels['revocation_revoked'] = 'Stad an dizorniañ: DIZORNIET d\'an $date ($reason).';
$labels['revocation_unknown'] = 'Stad an dizorniañ: dianav (n\'eus ket bet gallet gwiriañ).';
$labels['revocation_notchecked'] = 'Stad an dizorniañ: n\'eo ket bet gwiriet.';
$labels['enc_decrypted'] = 'Ezrineget ($cipher).';
$labels['enc_notsigned'] = 'N\'eo ket sinet ar gemennadenn: n\'haller ket gwiriañ ar c\'haser.';
$labels['enc_unauthenticated'] = 'Ne warez ket an enrinegañ an anterinded ha n\'eus sinadur talvoudek ebet: marteze eo bet kemmet an endalc\'had.';
$labels['enc_notdecrypted'] = 'Al lodennoù enrineget e-barzh un endalc\'had treuzkaset pe kemmesk ne vezont ket ezrineget ent emgefreek.';

$messages = [];
$messages['schemamissing'] = 'N\'eo ket staliet MIME Shield penn-da-benn (skema ar stlennvon a vank). Kit e darempred gant ho merour, mar plij.';
$messages['protectionunavailable'] = 'Ret eo gwareziñ ar gemennadenn-mañ gant S/MIME, met n\'eo ket hegerz MIME Shield (skema ar stlennvon a vank pe a zo re gozh). N\'eo ket bet kaset ar gemennadenn. Kit e darempred gant ho merour, mar plij.';
$messages['ratelimited'] = 'Re a glaskoù. Gortozit un nebeud munutennoù ha klaskit en-dro.';
$messages['keystoreunavailable'] = 'N\'eo ket kefluniet mirlec\'h alc\'hwezioù S/MIME war an dafariad-mañ (alc\'hwez mestr a vank). Kit e darempred gant ho merour, mar plij.';
$messages['keystorecorrupt'] = 'N\'eus ket bet gallet dibrennañ un alc\'hwez prevez enrollet (c\'hwitet eo gwiriadur an anterinded). Kit e darempred gant ho merour, mar plij.';
$messages['internalerror'] = 'C\'hwitet eo ar gwezhiadur S/MIME. N\'eo ket bet kaset ar gemennadenn.';
$messages['tempdirunavailable'] = 'N\'eo ket hegerz S/MIME: n\'haller ket implijout teuliad padennek an dafariad. N\'eo ket bet kaset na keweriet ar gemennadenn. Goulennit gant ho merour reizhañ an teuliad padennek, mar plij.';
$messages['dberror'] = 'Fazi stlennvon.';
$messages['notfound'] = 'N\'eo ket bet kavet an elfenn.';
$messages['notloggedin'] = 'Echuet eo an estez.';
$messages['invalidrequest'] = 'Azgoulenn didalvoudek.';
$messages['keyimported'] = 'Enporzhiet eo bet an testeni hag an alc\'hwez prevez.';
$messages['keyimportedbound'] = 'Enporzhiet eo bet an testeni hag an alc\'hwez prevez. Deverket eo bet an testeni ent emgefreek d\'ar pivelezh a glot.';
$messages['keyimportedboundmulti'] = 'Enporzhiet eo bet an testeni hag an alc\'hwez prevez. Deverket eo bet an testeni ent emgefreek d\'ar pivelezhioù a glot.';
$messages['keydeleted'] = 'Dilamet eo bet an testeni hag an alc\'hwez prevez.';
$messages['keyexists'] = 'Enporzhiet eo bet an testeni-mañ dija.';
$messages['certimported'] = 'Enporzhiet eo bet an testeni.';
$messages['certimporteduntrusted'] = 'Enrollet eo bet an testeni, met n\'en deus ket an dafariad-mañ fiziañs en e roer.';
$messages['certupdated'] = 'Hizivaet eo bet chadenn an testenioù.';
$messages['certdeleted'] = 'Dilamet eo bet an testeni.';
$messages['certexists'] = 'Enrollet eo an testeni-mañ dija.';
$messages['certsaved'] = 'Enrollet eo bet testeni ar c\'haser.';
$messages['bindingssaved'] = 'Enrollet eo bet deverkadur an testeni d\'ar pivelezhioù.';
$messages['preferredsaved'] = 'Enrollet.';
$messages['fingerprintchanged'] = 'DIWALLIT: un testeni all hoc\'h eus dija evit ar chomlec\'h-mañ. Kemmet eo roudoù-biz an testeni. Bezit sur ez eo an testeni nevez d\'ho tarempred e gwirionez a-raok e enrollañ.';
$messages['badpassword'] = 'Ger-tremen fall evit restr an testeni.';
$messages['p12legacy'] = 'Implijout a ra ar restr PKCS#12-mañ un treol enrinegañ koshaet (RC2, boutin evit an ezporzhiañ Windows "TripleDES-SHA1") n\'eo ket skoret. Ezporzhiit an testeni en-dro gant an enrinegañ "AES256-SHA256" (skoazeller ezporzhiañ testenioù Windows) pe amdroit anezhañ: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Ar restr n\'eo ket ur restr PKCS#12 talvoudek.';
$messages['p12nokey'] = 'N\'eus alc\'hwez prevez ebet er restr.';
$messages['importnocert'] = 'N\'eus testeni ebet er restr evit an alc\'hwez prevez.';
$messages['keymismatch'] = 'Ne glot ket an testeni gant an alc\'hwez prevez.';
$messages['keyinvalid'] = 'N\'eus ket bet gallet lenn an alc\'hwez prevez.';
$messages['keytooweak'] = 'Re wan eo an alc\'hwez prevez ($bits bit).';
$messages['keyunsupported'] = 'Rizh alc\'hwez n\'eo ket skoret.';
$messages['certinvalid'] = 'N\'eus ket bet gallet lenn an testeni.';
$messages['certnoemail'] = 'N\'eus chomlec\'h postel ebet en testeni.';
$messages['certnoentity'] = 'N\'eus nemet testenioù CA er restr. Miret eo enporzhiañ testenioù CA evit ar merour.';
$messages['certnotsmime'] = 'N\'hall ket an testeni bezañ implijet evit S/MIME.';
$messages['publiccontainskey'] = 'Un alc\'hwez prevez a zo er restr. Implijit "Testenioù S/MIME" evit enporzhiañ ho testeni hoc\'h-unan.';
$messages['importempty'] = 'N\'eus bet pellgaset restr ebet.';
$messages['importtoolarge'] = 'Re vras eo ar restr.';
$messages['importtoomany'] = 'Re a destenioù a zo er restr.';
$messages['importbadtype'] = 'Rizh restr n\'eo ket skoret.';
$messages['toomanykeys'] = 'Tizhet eo an niver brasañ a destenioù ($max).';
$messages['toomanycerts'] = 'Tizhet eo an niver brasañ a destenioù darempred ($max).';
$messages['warn_cannotsign'] = 'N\'hall ket an testeni-mañ bezañ implijet evit sinañ.';
$messages['warn_cannotencrypt'] = 'N\'hall ket an testeni-mañ bezañ implijet evit enrinegañ.';
$messages['warn_expired'] = 'Diamzeret eo an testeni-mañ. Miret eo evit ezrinegañ kemennadennoù koshoc\'h, met n\'hall ket bezañ implijet evit sinañ.';
$messages['warn_notyetvalid'] = 'N\'eo ket talvoudek an testeni-mañ c\'hoazh.';
$messages['warn_noemail'] = 'N\'eus chomlec\'h postel ebet en testeni-mañ ha n\'hall ket bezañ deverket d\'ur pivelezh.';
$messages['savecertrefused'] = 'N\'haller enrollañ an testeni nemet eus ur gemennadenn he deus ur sinadur talvoudek a glot gant ar c\'haser.';
// sending
$messages['signnocert'] = 'N\'eus testeni S/MIME ebet deverket d\'ar pivelezh $email. N\'eo ket bet kaset ar gemennadenn.';
$messages['signaddressmismatch'] = 'N\'emañ ket ar chomlec\'h $email en testeni S/MIME. N\'eo ket bet kaset ar gemennadenn.';
$messages['signcertexpired'] = 'Diamzeret eo ho testeni S/MIME d\'an $date. N\'eo ket bet kaset ar gemennadenn.';
$messages['signcertnotyet'] = 'N\'eo ket talvoudek ho testeni S/MIME a-raok $date. N\'eo ket bet kaset ar gemennadenn.';
$messages['signcertusage'] = 'N\'hall ket ho testeni bezañ implijet evit sinañ. N\'eo ket bet kaset ar gemennadenn.';
$messages['signnoidentity'] = 'Gant S/MIME eo ret kas a-berzh unan eus ho pivelezhioù. N\'eo ket bet kaset ar gemennadenn.';
$messages['fromidentitymismatch'] = 'Ne glot ket ar chomlec\'h From gant ar pivelezh dibabet. N\'eo ket bet kaset ar gemennadenn.';
$messages['signfailed'] = 'C\'hwitet eo ar sinañ. N\'eo ket bet kaset ar gemennadenn.';
$messages['encryptfailed'] = 'C\'hwitet eo an enrinegañ. N\'eo ket bet kaset ar gemennadenn.';
$messages['encryptmissingcerts'] = 'Testeni talvoudek ebet evit: $emails. N\'eo KET bet kaset ar gemennadenn.';
$messages['encryptnoself'] = 'Evit ur gemennadenn enrineget kaset da zegemererien Cci hepken eo ret kaout ho testeni enrinegañ hoc\'h-unan. N\'eo ket bet kaset ar gemennadenn.';
$messages['norecipients'] = 'Degemerer ebet.';
$messages['toomanyrecipients'] = 'Re a zegemererien evit an enrinegañ S/MIME ($max d\'ar muiañ).';
$messages['messagetoolarge'] = 'Re vras eo ar gemennadenn evit bezañ keweriet gant S/MIME.';
$messages['draftnoselfcert'] = 'N\'eus ket bet gallet enrollañ ar brouilhed enrineget: n\'hoc\'h eus testeni enrinegañ ebet deoc\'h evit ar pivelezh-mañ. Diweredekait "Enrinegañ S/MIME" pe enporzhiit ho testeni.';
$messages['signingdisabled'] = 'Diweredekaet eo bet ar sinañ S/MIME gant ar merour.';
$messages['encryptiondisabled'] = 'Diweredekaet eo bet an enrinegañ S/MIME gant ar merour.';
$messages['decryptedplaintext'] = 'Endalc\'had ur gemennadenn enrineget a zo er gemennadenn-mañ ha ret eo he c\'has (hag hec\'h enrollañ) enrineget.';
$labels['decryptedreplywarning'] = 'Endalc\'had ezrineget a zo er gemennadenn-mañ. N\'eo ket a-walc\'h an enrinegañ hepken evit dilesa kaser orin an endalc\'had-se. Gwiriit ar sinadur orin hag an holl zegemererien a-raok rannañ endalc\'had meneget pe treuzkaset, zoken en ur respont enrineget.';
$messages['conflictotherplugin'] = 'Keweriet eo bet ar gemennadenn dija gant un enlugellad enrinegañ all. N\'eo ket bet kaset ar gemennadenn.';
$messages['bccsendfailed'] = 'C\'hwitet eo degas un eilskouerenn Cci enrineget a-ziforc\'h. N\'eo ket bet kaset ar gemennadenn d\'an degemererien all, met marteze ez eo erruet dija an eilskouerennoù Cci degaset a-raok ar fazi - gwiriit a-raok kas en-dro.';
$messages['bccmainsendfailed'] = 'Degaset eo bet an eilskouerennoù Cci enrineget a-ziforc\'h, met c\'hwitet eo ar c\'has d\'an degemererien all. Na gasit ket ar gemennadenn en-dro d\'an degemererien Cci - resevet o deus anezhi dija.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Hini ebet eus hoc\'h alc\'hwezioù prevez ne c\'hall ezrinegañ ar gemennadenn-mañ.';
$messages['decrypt_nokeys'] = 'N\'hoc\'h eus alc\'hwez prevez S/MIME ebet war an dafariad-mañ. Enporzhiit ho testeni (Arventennoù > Testenioù S/MIME).';
$messages['decrypt_failed'] = 'C\'hwitet eo an ezrinegañ.';
$messages['unsupportedalgorithm'] = 'Implijout a ra ar gemennadenn un treol n\'eo ket skoret (pe un treol kozh diweredekaet).';
$messages['unsupportedcompressed'] = 'N\'eo ket skoret an endalc\'had S/MIME gwasket.';
$messages['malformed'] = 'Gwastet eo ar framm S/MIME.';
$messages['revocationunavailable'] = 'N\'eus titour dizorniañ ebet hegerz.';
