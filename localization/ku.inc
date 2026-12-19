<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Kurdish (Kurmanji) localization (ku)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Bawernameyên S/MIME';
$labels['mykeystitle'] = 'Bawernameyên te yên S/MIME û kilîtên taybet';
$labels['contactcerts'] = 'Têkiliyên S/MIME';
$labels['contactcertstitle'] = 'Bawernameyên S/MIME yên giştî yên têkiliyên te';
$labels['importtitle'] = 'Bawernameyekê hawirde bike';
$labels['importkey'] = 'Bawernameyê bi kilîta taybet re hawirde bike';
$labels['importcert'] = 'Bawernameya giştî hawirde bike';
$labels['importkeyintro'] = 'Pelekî PKCS#12 (.p12/.pfx) an pelekî PEM ku bawername û kilîta te ya taybet tê de ne bar bike.';
$labels['importcertintro'] = 'Bawernameya giştî ya têkiliyeke xwe bar bike (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Pelê bawernameyê';
$labels['certfile'] = 'Pelê bawernameyê';
$labels['p12password'] = 'Borînpeyva pelê';
$labels['passwordnotstored'] = 'Borînpeyv tenê ji bo vekirina pelê ya niha tê bikaranîn. Ew qet nayê tomarkirin.';
$labels['maxsize'] = 'Mezinahiya herî zêde ya pelê: $size';
$labels['import'] = 'Hawirde bike';
$labels['keyprops'] = 'Hûrguliyên bawernameyê';
$labels['certprops'] = 'Hûrguliyên bawernameyê';
$labels['keystorednotice'] = 'Kilîta te ya taybet bi şîfrekirî li ser pêşkêşkarê tê tomarkirin û tenê li ser pêşkêşkarê ji bo îmzekirin û şîfrevekirina peyaman tê bikaranîn. Ew qet ji geroka te re nayê şandin û nikare were derxistin.';
$labels['exportpublic'] = 'Bawernameya giştî daxîne';
$labels['deletekey'] = 'Bawernameyê û kilîta taybet jê bibe';
$labels['deletecert'] = 'Bawernameyê jê bibe';
$labels['signidentities'] = 'Ji bo îmzekirina peyamên ji van nasnameyan bi kar bîne';
$labels['signidentitieshint'] = 'Tenê nasnameyên ku navnîşana wan a e-peyamê di vê bawernameyê de heye dikarin werin hilbijartin.';
$labels['savebindings'] = 'Tomar bike';
$labels['unsavedchanges'] = 'Guhertin hîn nehatine tomarkirin.';
$labels['unsavedhint'] = 'Heke sazkirin rast be, li "Tomar bike" bitikîne.';
$labels['bind_notusable'] = '(dema bawernameyê qediyaye, bawername hîn ne derbasdar e an ji bo îmzekirinê nayê bikaranîn)';
$labels['bind_wrongaddress'] = '(navnîşan di bawernameyê de tune ye)';
$labels['preferredcert'] = 'Bawernameya ku ji bo şîfrekirinê tê bikaranîn';
$labels['makepreferred'] = 'Vê bawernameyê bi kar bîne';
$labels['certsforaddress'] = 'Ji bo vê navnîşanê $n bawername hatine tomarkirin';
$labels['nokeys'] = 'Hîn ti bawername nehatine hawirdekirin';
$labels['nocerts'] = 'Hîn ti bawernameyên têkiliyan nehatine tomarkirin';
$labels['error'] = 'Çewtî';
$labels['replacetitle'] = 'Guhertina bawernameyê';
$labels['replacebutton'] = 'Bawernameya nû tomar bike';
$labels['oldfingerprint'] = 'Bawernameya tomarkirî (SHA-256)';
$labels['newfingerprint'] = 'Bawernameya nû (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Wekî standard hemû peyaman bi S/MIME îmze bike';
$labels['prefencryptdefault'] = 'Wekî standard hemû peyaman bi S/MIME şîfre bike';

// certificate fields
$labels['subject'] = 'Xwediyê bawernameyê';
$labels['issuer'] = 'Derxer';
$labels['emailaddress'] = 'Navnîşana e-peyamê';
$labels['serial'] = 'Hejmara rêzê';
$labels['fingerprint'] = 'Şopa tiliyan a SHA-256';
$labels['validfrom'] = 'Derbasdar ji';
$labels['validuntil'] = 'Derbasdar heta';
$labels['keyusage'] = 'Bikaranîna kilîtê';
$labels['extkeyusage'] = 'Bikaranîna kilîtê ya berfireh';
$labels['keyalgorithm'] = 'Algorîtmaya kilîtê';
$labels['signaturealg'] = 'Algorîtmaya îmzeyê';
$labels['chainstatus'] = 'Rewşa zincîrê';
$labels['chain'] = 'Zincîra bawernameyan';
$labels['usage'] = 'Bikaranîn ji bo';
$labels['usage_sign'] = 'îmzekirin';
$labels['usage_encrypt'] = 'şîfrekirin';
$labels['trust'] = 'Bawerî';
$labels['source'] = 'Çavkanî';
$labels['added'] = 'Hat zêdekirin';
$labels['digest'] = 'Algorîtmaya hashê';
$labels['signingtime'] = 'Dema îmzekirinê (wek ku îmzeker dibêje)';
$labels['notrestricted'] = 'ne sînorkirî';
$labels['legacyemailshort'] = 'kevn: tenê qada emailAddress a xwediyê bawernameyê';
$labels['certdetails'] = 'Hûrguliyên bawernameyê';
$labels['savesendercert'] = 'Bawernameya şander li Têkiliyên S/MIME tomar bike';

$labels['badge_valid'] = 'derbasdar';
$labels['badge_expired'] = 'qediyayî';
$labels['badge_notyet'] = 'hîn ne derbasdar';
$labels['badge_signing'] = 'îmzekirin';
$labels['badge_preferred'] = 'bijartî';
$labels['trust_verified'] = 'zincîra piştrastkirî';
$labels['trust_untrusted'] = 'derxerê nepêbawer';
$labels['trust_observed'] = 'dîtî (nepiştrastkirî)';
$labels['source_import'] = 'ji aliyê te ve hawirdekirî';
$labels['source_message'] = 'ji peyameke îmzekirî hat tomarkirin';

$labels['chainstatus_trusted'] = 'Pêbawer (zincîr digihîje lengereke baweriyê ya sazkirî)';
$labels['chainstatus_untrusted_root'] = 'Bawernameya kokê ya nepêbawer';
$labels['chainstatus_incomplete'] = 'Zincîr ne temam e (derxer nenas e)';
$labels['chainstatus_expired'] = 'Dema bawernameyekê di zincîrê de qediyaye';
$labels['chainstatus_not_yet_valid'] = 'Bawernameyek di zincîrê de hîn ne derbasdar e';
$labels['chainstatus_bad_purpose'] = 'Zincîr ji bo S/MIME ne derbasdar e';
$labels['chainstatus_no_trust_store'] = 'Ti embara baweriyê nehatiye sazkirin';
$labels['chainwarn_untrusted_root'] = 'Bawername ji aliyê CA-yekê ve hatiye derxistin ku ev pêşkêşkar jê bawer nake.';
$labels['chainwarn_incomplete'] = 'Derxerê vê bawernameyê nenas e, zincîr nikare were avakirin.';
$labels['chainwarn_expired'] = 'Dema bawernameyekê di zincîrê de qediyaye.';
$labels['chainwarn_not_yet_valid'] = 'Bawernameyek di zincîrê de hîn ne derbasdar e.';
$labels['chainwarn_bad_purpose'] = 'Zincîra bawernameyan ji bo parastina e-peyamê ne derbasdar e.';
$labels['chainwarn_no_trust_store'] = 'Li ser vê pêşkêşkarê ti embara baweriyê ya CA nehatiye sazkirin; bawername nikarin werin piştrastkirin.';

// compose
$labels['smimeoptions'] = 'Vebijêrkên S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Bi S/MIME îmze bike';
$labels['encrypt'] = 'Bi S/MIME şîfre bike';
$labels['status'] = 'Rewşa S/MIME';
$labels['nocertificate'] = 'ji bo vê nasnameyê bawername tune ye';
$labels['id_nocert'] = 'ji bo vê nasnameyê bawername tune ye';
$labels['id_mismatch'] = 'ev navnîşan di bawernameyê de tune ye';
$labels['id_expired'] = 'dema bawernameyê di $date de qediya';
$labels['id_notyet'] = 'bawername berî $date ne derbasdar e';
$labels['id_usage'] = 'bawername ji bo îmzekirinê nayê bikaranîn';
$labels['expiresat'] = 'derbasdar heta $date';
$labels['certvalid'] = 'bawername derbasdar e';
$labels['signingcert'] = 'Bawername:';
$labels['recipientsstatus'] = 'Bawernameyên wergiran:';
$labels['recipient_ok'] = 'bawername heye';
$labels['recipient_untrusted'] = 'bawername heye, derxer ne pêbawer e';
$labels['recipient_missing'] = 'bawername tune ye';
$labels['recipient_expired'] = 'dema bawernameyê qediyaye';
$labels['recipient_invalid'] = 'bawername nayê bikaranîn';
$labels['recipient_checking'] = 'tê kontrolkirin...';
$labels['recipient_revocationunknown'] = 'bawername heye, kontrolkirina rewşa betalkirinê pêk nehat';
$labels['missingtitle'] = 'Bawernameyên wergiran kêm in';
$labels['missingintro'] = 'Peyam ji bo van wergiran nikare were şîfrekirin:';
$labels['sendwithoutencrypt'] = 'Peyam NEHAT şandin. Tu dikarî betal bikî û bawernameyên kêm hawirde bikî, an jî bi zanebûn wê bêyî şîfrekirin bişînî.';
$labels['encryptlocked'] = 'Şîfrekirin ji aliyê rêvebir ve mecbûrî ye: peyam tenê bi şîfrekirî dikare were şandin.';
$labels['decryptedwarning'] = 'Naveroka jêgirtî an beralîkirî ji peyameke ŞÎFREKIRÎ tê: şandina bêyî şîfrekirin wê bi nivîsa vekirî eşkere dike.';
$labels['sendunencrypted'] = 'Bêyî şîfrekirin bişîne';
$labels['cancel'] = 'Betal';
$labels['bccwarning'] = 'Wergirên din dê bikaribin bi riya peyama şîfrekirî wergirên Bcc nas bikin.';
$labels['forceencryptwarning'] = 'Peyama orîjînal şîfrekirî bû. Şandina bêyî şîfrekirin naveroka jêgirtî eşkere dike.';
$labels['signdisabledidentity'] = 'Ji bo nasnameya hilbijartî ti bawernameya S/MIME ya ku dikare were bikaranîn tune ye - îmzekirin hat neçalakkirin.';
$labels['enigmaconflict'] = 'PGP (Enigma) û S/MIME nikarin ji bo heman peyamê werin bikaranîn.';
$labels['confirmdeletekey'] = 'Tu dixwazî vê bawernameyê Û kilîta wê ya taybet jê bibî? Peyamên ku ji bo vê bawernameyê hatine şîfrekirin (peyamên kevn jî tê de) êdî nikarin werin şîfrevekirin. Ev nayê paşvegerandin.';
$labels['confirmdeletecert'] = 'Tu dixwazî vê bawernameya têkiliyê jê bibî?';
$labels['confirmreplace'] = 'Ji bo vê navnîşanê bawernameyeke te ya cuda jixwe heye. Tu dixwazî bawernameya nû tomar bikî û ji niha û pê ve wê bi kar bînî?';
$labels['fingerprintold'] = 'Bawernameya tomarkirî (SHA-256):';
$labels['fingerprintnew'] = 'Bawernameya nû (SHA-256):';
$labels['confirmuntrusted'] = 'Ev bawername ji aliyê saziyeke pêbawer a derxistina bawernameyan (CA) ve NEHATIYE derxistin. Berî tomarkirinê, şopa tiliyan a wê bi şander re bide ber hev (mînak bi telefonê): peyamên ji vê navnîşanê re dê ji bo vê bawernameyê werin şîfrekirin.';
$labels['saving'] = 'Tê tomarkirin...';
$labels['loading'] = 'Tê barkirin...';
$labels['importkey'] = 'Bawernameyê bi kilîta taybet re hawirde bike';
$labels['importcert'] = 'Bawernameya giştî hawirde bike';

// message view status
$labels['severity_ok'] = 'Baş';
$labels['severity_warning'] = 'Hişyarî';
$labels['severity_error'] = 'Çewtî';
$labels['badge_ok'] = 'S/MIME: îmze hat piştrastkirin (hûrgulî li jêr)';
$labels['badge_ok_enc'] = 'S/MIME: şîfre hat vekirin, îmze hat piştrastkirin (hûrgulî li jêr)';
$labels['badge_warning'] = 'S/MIME: hûrguliyên li jêr kontrol bike';
$labels['badge_error'] = 'S/MIME: pirsgirêk - li hûrguliyên li jêr binêre';
$labels['badge_partial'] = 'S/MIME: tenê beşek ji vê peyamê tê parastin';
$labels['badge_none'] = 'Bi S/MIME nehatiye îmzekirin';
$labels['status_sig_ok'] = 'Îmzeya S/MIME derbasdar e. Bawername pêbawer e. Navnîşana şander li hev tê.';
$labels['badge_norevocation'] = 'S/MIME: îmze hat piştrastkirin; betalkirin nehat kontrolkirin';
$labels['status_sig_norevocation'] = 'Îmzeya S/MIME derbasdar e. Bawername pêbawer e. Navnîşana şander li hev tê. Betalkirina bawernameyê nehat kontrolkirin.';
$labels['status_sig_norevocation_enc'] = 'Peyama şîfrekirî. Îmzeya S/MIME derbasdar e, bawername pêbawer e, navnîşana şander li hev tê. Betalkirina bawernameyê nehat kontrolkirin.';
$labels['status_sig_ok_enc'] = 'Peyama şîfrekirî. Îmzeya S/MIME derbasdar e, bawername pêbawer e, navnîşana şander li hev tê.';
$labels['status_sig_untrusted'] = 'Îmze ji hêla kriptografîk ve derbasdar e, lê nayê piştrastkirin ku zincîra bawernameyan pêbawer e.';
$labels['status_sig_untrusted_enc'] = 'Peyama şîfrekirî. Îmze ji hêla kriptografîk ve derbasdar e, lê nayê piştrastkirin ku zincîra bawernameyan pêbawer e.';
$labels['status_sig_expired'] = 'Îmze derbasdar e, lê dema bawernameyê qediyaye.';
$labels['status_sig_expired_enc'] = 'Peyama şîfrekirî. Îmze derbasdar e, lê dema bawernameyê qediyaye.';
$labels['status_sig_notyet'] = 'Îmze derbasdar e, lê bawername hîn ne derbasdar e.';
$labels['status_sig_notyet_enc'] = 'Peyama şîfrekirî. Îmze derbasdar e, lê bawername hîn ne derbasdar e.';
$labels['status_sig_warning'] = 'Îmze ji hêla kriptografîk ve derbasdar e, lê hişyarî hene.';
$labels['status_sig_warning_enc'] = 'Peyama şîfrekirî. Îmze ji hêla kriptografîk ve derbasdar e, lê hişyarî hene.';
$labels['status_sig_invalid'] = 'Îmzeya S/MIME nederbasdar e an jî peyam hatiye guhertin.';
$labels['status_sig_invalid_enc'] = 'Peyama şîfrekirî. Îmzeya S/MIME nederbasdar e an jî peyam hatiye guhertin.';
$labels['status_sig_mismatch'] = 'Bawernameya îmzekirinê bi navnîşana şander re li hev nayê.';
$labels['status_sig_mismatch_enc'] = 'Peyama şîfrekirî. Bawernameya îmzekirinê bi navnîşana şander re li hev nayê.';
$labels['status_sig_revoked'] = 'Bawernameya îmzekirinê hatiye betalkirin.';
$labels['status_sig_revoked_enc'] = 'Peyama şîfrekirî. Bawernameya îmzekirinê hatiye betalkirin.';
$labels['status_sig_badcert'] = 'Bawernameya îmzekirinê ji bo îmzeyên e-peyamê ne derbasdar e.';
$labels['status_sig_badcert_enc'] = 'Peyama şîfrekirî. Bawernameya îmzekirinê ji bo îmzeyên e-peyamê ne derbasdar e.';
$labels['status_encrypted'] = 'Ev peyam bi S/MIME hatibû şîfrekirin û şîfreya wê hat vekirin.';
$labels['status_decrypt_failed'] = 'Ev peyam bi S/MIME şîfrekirî ye û şîfrevekirina wê bi ser neket.';
$labels['status_encrypted_nested'] = 'Di vê peyamê de beşeke şîfrekirî heye ku şîfreya wê nehat vekirin.';

$labels['sig_cryptovalid'] = 'Îmze ji hêla kriptografîk ve derbasdar e (naverok nehatiye guhertin).';
$labels['sig_modified'] = 'Îmze bi naverokê re li hev nayê: peyam piştî îmzekirinê hatiye guhertin.';
$labels['sig_unsupported'] = 'Îmze algorîtmayeke ku nayê piştgirîkirin bi kar tîne.';
$labels['sig_nosigner'] = 'Bawernameya îmzeker di peyamê de tune ye.';
$labels['sig_malformed'] = 'Avahiya S/MIME xera bûye.';
$labels['sig_notverifiable'] = 'Beşa îmzekirî nikare were piştrastkirin (di nav naveroka din de ye).';
$labels['sig_toomany'] = 'Di vê peyamê de pir zêde îmze hene; ev îmze nehat piştrastkirin.';
$labels['sig_multiplesigners'] = 'Di peyamê de $count îmze hene; li vir tenê ya yekem tê nirxandin.';
$labels['enc_weakcipher'] = 'Naverok bi algorîtmaya kevnbûyî $cipher hatibû şîfrekirin.';
$labels['sig_forbiddendigest'] = 'Îmze algorîtmaya hashê ya neewle $digest bi kar tîne û nayê qebûlkirin.';
$labels['sig_weakdigest'] = 'Îmze algorîtmaya hashê ya kevn $digest bi kar tîne.';
$labels['sig_digestunverified'] = 'Algorîtmaya îmzeyê li gorî siyaseta sazkirî nikare were kontrolkirin.';
$labels['sig_partial'] = 'Tenê beşek ji vê peyamê hatiye îmzekirin; beşên din nayên parastin.';
$labels['sig_canonicalized'] = 'Dawiyên rêzên peyamê di rê de hatin veguherandin (ev guhertin li gorî forma kanonîk a S/MIME tê qebûlkirin).';
$labels['chain_trusted'] = 'Bawername ji aliyê CA-yeke pêbawer ve hatiye derxistin ($issuer).';
$labels['chain_untrusted'] = 'Ev pêşkêşkar ji derxer ($issuer) bawer nake.';
$labels['chain_incomplete'] = 'Zincîra bawernameyan nikare were avakirin (derxer $issuer nenas e).';
$labels['chain_expiredpath'] = 'Dema bawernameyekê di zincîrê de qediyaye.';
$labels['chain_notyetpath'] = 'Bawernameyek di zincîrê de hîn ne derbasdar e.';
$labels['chain_badpurpose'] = 'Zincîra bawernameyan ji bo parastina e-peyamê ne derbasdar e.';
$labels['chain_notruststore'] = 'Ti embara baweriyê ya CA nehatiye sazkirin - zincîr nehat kontrolkirin.';
$labels['cert_expired'] = 'Dema bawernameyê di $date de qediya.';
$labels['cert_expired_signedwhilevalid'] = 'Dema bawernameyê di $date de qediya (dema îmzekirinê ya ku îmzeker dibêje: $signed, dema ku bawername hîn derbasdar bû).';
$labels['cert_notyetvalid'] = 'Bawername berî $date ne derbasdar e.';
$labels['cert_badpurpose'] = 'Bawername destûrê nade îmzeyên e-peyamê (bikaranîna kilîtê / bikaranîna kilîtê ya berfireh).';
$labels['cert_smallkey'] = 'Bawername kilîteke RSA ya qels ($bits bît) bi kar tîne.';
$labels['identity_match'] = 'Navnîşana şander bi bawernameyê re li hev tê ($email).';
$labels['identity_senderonly'] = 'Navnîşana From bi bawernameyê re li hev nayê ($email); tenê sernavê Sender li hev tê.';
$labels['identity_mismatch'] = 'Bawername ($email) bi navnîşana şander ($from) re li hev NAYÊ.';
$labels['identity_noemail'] = 'Di bawernameyê de ti navnîşana e-peyamê tune ye: şander nikare were piştrastkirin.';
$labels['identity_nofrom'] = 'Navnîşana şander nehat diyarkirin.';
$labels['identity_legacyemail'] = 'Navnîşana e-peyamê ji qada emailAddress a kevn a xwediyê bawernameyê hatiye girtin.';
$labels['revocation_good'] = 'Rewşa betalkirinê: nehatiye betalkirin (CRL hat kontrolkirin).';
$labels['revocation_revoked'] = 'Rewşa betalkirinê: di $date de HAT BETALKIRIN ($reason).';
$labels['revocation_unknown'] = 'Rewşa betalkirinê: nenas (kontrolkirin pêk nehat).';
$labels['revocation_notchecked'] = 'Rewşa betalkirinê: nehat kontrolkirin.';
$labels['enc_decrypted'] = 'Şîfre hat vekirin ($cipher).';
$labels['enc_notsigned'] = 'Peyam nehatiye îmzekirin: şander nikare were piştrastkirin.';
$labels['enc_unauthenticated'] = 'Şîfrekirin yekparebûnê naparêze û ti îmzeyeke derbasdar tune ye: dibe ku naverok hatibe guhertin.';
$labels['enc_notdecrypted'] = 'Şîfreya beşên şîfrekirî yên di nav naveroka beralîkirî an tevlihev de bi xweber nayê vekirin.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield bi temamî nehatiye sazkirin (şemaya danegehê tune ye). Ji kerema xwe bi rêvebirê xwe re têkilî dayne.';
$messages['protectionunavailable'] = 'Ji bo vê peyamê parastina S/MIME pêwîst e, lê MIME Shield ne berdest e (şemaya danegehê tune ye an kevn e). Peyam nehat şandin. Ji kerema xwe bi rêvebirê xwe re têkilî dayne.';
$messages['ratelimited'] = 'Hewldan pir zêde ne. Ji kerema xwe çend xulekan bisekine û dîsa biceribîne.';
$messages['keystoreunavailable'] = 'Embara kilîtên S/MIME li ser vê pêşkêşkarê nehatiye sazkirin (kilîta sereke tune ye). Ji kerema xwe bi rêvebirê xwe re têkilî dayne.';
$messages['keystorecorrupt'] = 'Kilîteke taybet a tomarkirî nehat vekirin (kontrola yekparebûnê bi ser neket). Ji kerema xwe bi rêvebirê xwe re têkilî dayne.';
$messages['internalerror'] = 'Karê S/MIME bi ser neket. Peyam nehat şandin.';
$messages['tempdirunavailable'] = 'S/MIME ne berdest e: peldanka demkî ya pêşkêşkarê nayê bikaranîn. Peyam ne hat şandin, ne jî hat pêvajokirin. Ji kerema xwe ji rêvebirê xwe bixwaze ku peldanka demkî sererast bike.';
$messages['dberror'] = 'Çewtiya danegehê.';
$messages['notfound'] = 'Hêman nehat dîtin.';
$messages['notloggedin'] = 'Dema danişînê qediya.';
$messages['invalidrequest'] = 'Daxwaza nederbasdar.';
$messages['keyimported'] = 'Bawername û kilîta taybet hatin hawirdekirin.';
$messages['keyimportedbound'] = 'Bawername û kilîta taybet hatin hawirdekirin. Bawername bi xweber ji nasnameya lihevhatî re hat veqetandin.';
$messages['keyimportedboundmulti'] = 'Bawername û kilîta taybet hatin hawirdekirin. Bawername bi xweber ji nasnameyên lihevhatî re hat veqetandin.';
$messages['keydeleted'] = 'Bawername û kilîta taybet hatin jêbirin.';
$messages['keyexists'] = 'Ev bawername jixwe hatiye hawirdekirin.';
$messages['certimported'] = 'Bawername hat hawirdekirin.';
$messages['certimporteduntrusted'] = 'Bawername hat tomarkirin, lê ev pêşkêşkar ji derxerê wê bawer nake.';
$messages['certupdated'] = 'Zincîra bawernameyan hat rojanekirin.';
$messages['certdeleted'] = 'Bawername hat jêbirin.';
$messages['certexists'] = 'Ev bawername jixwe hatiye tomarkirin.';
$messages['certsaved'] = 'Bawernameya şander hat tomarkirin.';
$messages['bindingssaved'] = 'Veqetandina bawernameyê ji nasnameyan re hat tomarkirin.';
$messages['preferredsaved'] = 'Hat tomarkirin.';
$messages['fingerprintchanged'] = 'HIŞYARÎ: ji bo vê navnîşanê bawernameyeke te ya cuda jixwe heye. Şopa tiliyan a bawernameyê guherî. Berî tomarkirinê piştrast bike ku bawernameya nû bi rastî ya têkiliya te ye.';
$messages['badpassword'] = 'Borînpeyva pelê bawernameyê şaş e.';
$messages['p12legacy'] = 'Ev pelê PKCS#12 algorîtmayeke şîfrekirinê ya kevnbûyî bi kar tîne (RC2, ya asayî ji bo derxistina "TripleDES-SHA1" ya Windowsê) ku nayê piştgirîkirin. Bawernameyê dîsa bi şîfrekirina "AES256-SHA256" derxe (sêrbazê derxistina bawernameyan a Windowsê) an jî wê veguherîne: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Pel ne pelekî PKCS#12 yê derbasdar e.';
$messages['p12nokey'] = 'Di pelê de ti kilîta taybet tune ye.';
$messages['importnocert'] = 'Di pelê de ji bo kilîta taybet ti bawername tune ye.';
$messages['keymismatch'] = 'Bawername bi kilîta taybet re li hev nayê.';
$messages['keyinvalid'] = 'Kilîta taybet nehat xwendin.';
$messages['keytooweak'] = 'Kilîta taybet pir qels e ($bits bît).';
$messages['keyunsupported'] = 'Cûreya kilîtê nayê piştgirîkirin.';
$messages['certinvalid'] = 'Bawername nehat xwendin.';
$messages['certnoemail'] = 'Di bawernameyê de ti navnîşana e-peyamê tune ye.';
$messages['certnoentity'] = 'Di pelê de tenê bawernameyên CA hene. Hawirdekirina bawernameyên CA tenê ji bo rêvebir e.';
$messages['certnotsmime'] = 'Bawername ji bo S/MIME nayê bikaranîn.';
$messages['publiccontainskey'] = 'Di pelê de kilîteke taybet heye. Ji bo hawirdekirina bawernameya xwe "Bawernameyên S/MIME" bi kar bîne.';
$messages['importempty'] = 'Ti pel nehat barkirin.';
$messages['importtoolarge'] = 'Pel pir mezin e.';
$messages['importtoomany'] = 'Di pelê de pir zêde bawername hene.';
$messages['importbadtype'] = 'Cûreya pelê nayê piştgirîkirin.';
$messages['toomanykeys'] = 'Hejmara bawernameyan gihîşt sînorê herî zêde ($max).';
$messages['toomanycerts'] = 'Hejmara bawernameyên têkiliyan gihîşt sînorê herî zêde ($max).';
$messages['warn_cannotsign'] = 'Ev bawername ji bo îmzekirinê nayê bikaranîn.';
$messages['warn_cannotencrypt'] = 'Ev bawername ji bo şîfrekirinê nayê bikaranîn.';
$messages['warn_expired'] = 'Dema vê bawernameyê qediyaye. Ew ji bo şîfrevekirina peyamên kevntir tê hilanîn, lê ji bo îmzekirinê nayê bikaranîn.';
$messages['warn_notyetvalid'] = 'Ev bawername hîn ne derbasdar e.';
$messages['warn_noemail'] = 'Di vê bawernameyê de ti navnîşana e-peyamê tune ye û ew nikare ji nasnameyekê re were veqetandin.';
$messages['savecertrefused'] = 'Bawername tenê dikare ji peyameke bi îmzeyeke derbasdar a ku bi şander re li hev tê were tomarkirin.';
// sending
$messages['signnocert'] = 'Ti bawernameya S/MIME ji nasnameya $email re nehatiye veqetandin. Peyam nehat şandin.';
$messages['signaddressmismatch'] = 'Bawernameya S/MIME navnîşana $email nagire nav xwe. Peyam nehat şandin.';
$messages['signcertexpired'] = 'Dema bawernameya te ya S/MIME di $date de qediya. Peyam nehat şandin.';
$messages['signcertnotyet'] = 'Bawernameya te ya S/MIME berî $date ne derbasdar e. Peyam nehat şandin.';
$messages['signcertusage'] = 'Bawernameya te ji bo îmzekirinê nayê bikaranîn. Peyam nehat şandin.';
$messages['signnoidentity'] = 'Ji bo S/MIME divê peyam ji yek ji nasnameyên te were şandin. Peyam nehat şandin.';
$messages['fromidentitymismatch'] = 'Navnîşana From bi nasnameya hilbijartî re li hev nayê. Peyam nehat şandin.';
$messages['signfailed'] = 'Îmzekirin bi ser neket. Peyam nehat şandin.';
$messages['encryptfailed'] = 'Şîfrekirin bi ser neket. Peyam nehat şandin.';
$messages['encryptmissingcerts'] = 'Ti bawernameya derbasdar tune ye ji bo: $emails. Peyam NEHAT şandin.';
$messages['encryptnoself'] = 'Ji bo peyameke şîfrekirî ku tenê ji wergirên Bcc re ye, bawernameya te ya şîfrekirinê pêwîst e. Peyam nehat şandin.';
$messages['norecipients'] = 'Ti wergir tune ne.';
$messages['toomanyrecipients'] = 'Ji bo şîfrekirina S/MIME wergir pir zêde ne (herî zêde $max).';
$messages['messagetoolarge'] = 'Peyam ji bo pêvajoya S/MIME pir mezin e.';
$messages['draftnoselfcert'] = 'Reşnivîs bi şîfrekirî nehat tomarkirin: ji bo vê nasnameyê bawernameya te ya şîfrekirinê tune ye. "Bi S/MIME şîfre bike" neçalak bike an jî bawernameya xwe hawirde bike.';
$messages['signingdisabled'] = 'Îmzekirina S/MIME ji aliyê rêvebir ve hatiye neçalakkirin.';
$messages['encryptiondisabled'] = 'Şîfrekirina S/MIME ji aliyê rêvebir ve hatiye neçalakkirin.';
$messages['decryptedplaintext'] = 'Di vê peyamê de naveroka peyameke şîfrekirî heye. Divê ev peyam bi şîfrekirî were şandin (û tomarkirin).';
$labels['decryptedreplywarning'] = 'Di vê peyamê de naveroka şîfrevekirî heye. Şîfrekirin bi tena serê xwe şanderê wê yê orîjînal piştrast nake. Berî parvekirina naveroka jêgirtî an beralîkirî, îmzeya orîjînal û hemû wergiran kontrol bike, di bersiveke şîfrekirî de jî.';
$messages['conflictotherplugin'] = 'Peyam jixwe ji aliyê pêvekeke din a şîfrekirinê ve hatiye pêvajokirin. Peyam nehat şandin.';
$messages['bccsendfailed'] = 'Gihandina kopiyeke Bcc ya cuda şîfrekirî bi ser neket. Peyam ji wergirên din re nehat şandin, lê dibe ku kopiyên Bcc yên ku berî têkçûnê hatine gihandin jixwe gihîştibin - berî ku dîsa bişînî kontrol bike.';
$messages['bccmainsendfailed'] = 'Kopiyên Bcc yên cuda şîfrekirî hatin gihandin, lê şandina ji wergirên din re bi ser neket. Peyamê dîsa ji wergirên Bcc re neşîne - ew jixwe gihîştiye wan.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ti kilîteke te ya taybet nikare şîfreya vê peyamê veke.';
$messages['decrypt_nokeys'] = 'Li ser vê pêşkêşkarê kilîteke te ya taybet a S/MIME tune ye. Bawernameya xwe hawirde bike (Sazkarî > Bawernameyên S/MIME).';
$messages['decrypt_failed'] = 'Şîfrevekirin bi ser neket.';
$messages['unsupportedalgorithm'] = 'Peyam algorîtmayeke ku nayê piştgirîkirin (an jî kevn e û hatiye neçalakkirin) bi kar tîne.';
$messages['unsupportedcompressed'] = 'Naveroka S/MIME ya komprêskirî nayê piştgirîkirin.';
$messages['malformed'] = 'Avahiya S/MIME xera bûye.';
$messages['revocationunavailable'] = 'Agahiyên betalkirinê ne berdest in.';
