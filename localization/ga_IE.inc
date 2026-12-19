<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Irish localization (ga_IE)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Deimhnithe S/MIME';
$labels['mykeystitle'] = 'Do dheimhnithe S/MIME agus d\'eochracha príobháideacha';
$labels['contactcerts'] = 'Teagmhálaithe S/MIME';
$labels['contactcertstitle'] = 'Deimhnithe poiblí S/MIME do chomhfhreagraithe';
$labels['importtitle'] = 'Tabhair deimhniú isteach';
$labels['importkey'] = 'Tabhair isteach deimhniú le heochair phríobháideach';
$labels['importcert'] = 'Tabhair isteach deimhniú poiblí';
$labels['importkeyintro'] = 'Uasluchtaigh comhad PKCS#12 (.p12/.pfx) nó comhad PEM ina bhfuil do dheimhniú agus d\'eochair phríobháideach.';
$labels['importcertintro'] = 'Uasluchtaigh deimhniú poiblí comhfhreagraí (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Comhad deimhnithe';
$labels['certfile'] = 'Comhad deimhnithe';
$labels['p12password'] = 'Pasfhocal an chomhaid';
$labels['passwordnotstored'] = 'Ní úsáidtear an pasfhocal ach chun an comhad a oscailt anois. Ní stóráiltear riamh é.';
$labels['maxsize'] = 'Uasmhéid an chomhaid: $size';
$labels['import'] = 'Tabhair isteach';
$labels['keyprops'] = 'Sonraí an deimhnithe';
$labels['certprops'] = 'Sonraí an deimhnithe';
$labels['keystorednotice'] = 'Stóráiltear d\'eochair phríobháideach i bhfoirm chriptithe ar an bhfreastalaí agus ní úsáidtear í ach ar an bhfreastalaí chun teachtaireachtaí a shíniú agus a dhíchriptiú. Ní sheoltar riamh chuig do bhrabhsálaí í agus ní féidir í a easpórtáil.';
$labels['exportpublic'] = 'Íosluchtaigh an deimhniú poiblí';
$labels['deletekey'] = 'Scrios an deimhniú agus an eochair phríobháideach';
$labels['deletecert'] = 'Scrios an deimhniú';
$labels['signidentities'] = 'Úsáid chun teachtaireachtaí ó na céannachtaí seo a shíniú';
$labels['signidentitieshint'] = 'Ní féidir ach na céannachtaí a bhfuil a seoladh ríomhphoist sa deimhniú seo a roghnú.';
$labels['savebindings'] = 'Sábháil';
$labels['unsavedchanges'] = 'Níor sábháladh na hathruithe fós.';
$labels['unsavedhint'] = 'Má tá an chumraíocht ceart, cliceáil Sábháil.';
$labels['bind_notusable'] = '(tá an deimhniú imithe in éag, níl sé bailí fós nó ní féidir é a úsáid le haghaidh sínithe)';
$labels['bind_wrongaddress'] = '(níl an seoladh sa deimhniú)';
$labels['preferredcert'] = 'Deimhniú a úsáidtear le haghaidh criptiúcháin';
$labels['makepreferred'] = 'Úsáid an deimhniú seo';
$labels['certsforaddress'] = 'Líon na ndeimhnithe atá stóráilte don seoladh seo: $n';
$labels['nokeys'] = 'Níl aon deimhniú tugtha isteach fós';
$labels['nocerts'] = 'Níl aon deimhniú teagmhálaí stóráilte fós';
$labels['error'] = 'Earráid';
$labels['replacetitle'] = 'Athrú deimhnithe';
$labels['replacebutton'] = 'Stóráil an deimhniú nua';
$labels['oldfingerprint'] = 'Deimhniú stóráilte (SHA-256)';
$labels['newfingerprint'] = 'Deimhniú nua (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Sínigh gach teachtaireacht le S/MIME mar réamhshocrú';
$labels['prefencryptdefault'] = 'Criptigh gach teachtaireacht le S/MIME mar réamhshocrú';

// certificate fields
$labels['subject'] = 'Ábhar';
$labels['issuer'] = 'Eisitheoir';
$labels['emailaddress'] = 'Seoladh ríomhphoist';
$labels['serial'] = 'Sraithuimhir';
$labels['fingerprint'] = 'Méarlorg SHA-256';
$labels['validfrom'] = 'Bailí ó';
$labels['validuntil'] = 'Bailí go dtí';
$labels['keyusage'] = 'Úsáid eochrach';
$labels['extkeyusage'] = 'Úsáid bhreisithe eochrach';
$labels['keyalgorithm'] = 'Algartam eochrach';
$labels['signaturealg'] = 'Algartam sínithe';
$labels['chainstatus'] = 'Stádas an tslabhra';
$labels['chain'] = 'Slabhra deimhnithe';
$labels['usage'] = 'Úsáidí féideartha';
$labels['usage_sign'] = 'síniú';
$labels['usage_encrypt'] = 'criptiú';
$labels['trust'] = 'Muinín';
$labels['source'] = 'Foinse';
$labels['added'] = 'Curtha leis';
$labels['digest'] = 'Algartam achoimre';
$labels['signingtime'] = 'Am sínithe (mar a mhaíonn an sínitheoir)';
$labels['notrestricted'] = 'gan srian';
$labels['legacyemailshort'] = 'réimse oidhreachta emailAddress san Ábhar amháin';
$labels['certdetails'] = 'Sonraí an deimhnithe';
$labels['savesendercert'] = 'Sábháil deimhniú an tseoltóra sna Teagmhálaithe S/MIME';

$labels['badge_valid'] = 'bailí';
$labels['badge_expired'] = 'imithe in éag';
$labels['badge_notyet'] = 'gan bheith bailí fós';
$labels['badge_signing'] = 'síniú';
$labels['badge_preferred'] = 'roghnaithe';
$labels['trust_verified'] = 'slabhra fíoraithe';
$labels['trust_untrusted'] = 'eisitheoir neamhiontaofa';
$labels['trust_observed'] = 'breathnaithe (gan fíorú)';
$labels['source_import'] = 'tugtha isteach agat';
$labels['source_message'] = 'sábháilte ó theachtaireacht shínithe';

$labels['chainstatus_trusted'] = 'Iontaofa (slabhra go hancaire muiníne cumraithe)';
$labels['chainstatus_untrusted_root'] = 'Fréamhdheimhniú neamhiontaofa';
$labels['chainstatus_incomplete'] = 'Slabhra neamhiomlán (eisitheoir anaithnid)';
$labels['chainstatus_expired'] = 'Tá deimhniú sa slabhra imithe in éag';
$labels['chainstatus_not_yet_valid'] = 'Tá deimhniú sa slabhra nach bhfuil bailí fós';
$labels['chainstatus_bad_purpose'] = 'Níl an slabhra bailí le haghaidh S/MIME';
$labels['chainstatus_no_trust_store'] = 'Níl aon stór muiníne cumraithe';
$labels['chainwarn_untrusted_root'] = 'Is údarás deimhniúcháin (CA) nach bhfuil muinín ag an bhfreastalaí seo as a d\'eisigh an deimhniú.';
$labels['chainwarn_incomplete'] = 'Níl eisitheoir an deimhnithe seo ar eolas; ní féidir an slabhra a thógáil.';
$labels['chainwarn_expired'] = 'Tá deimhniú sa slabhra imithe in éag.';
$labels['chainwarn_not_yet_valid'] = 'Tá deimhniú sa slabhra nach bhfuil bailí fós.';
$labels['chainwarn_bad_purpose'] = 'Níl an slabhra deimhnithe bailí le haghaidh cosanta ríomhphoist.';
$labels['chainwarn_no_trust_store'] = 'Níl aon stór muiníne CA cumraithe ar an bhfreastalaí seo; ní féidir deimhnithe a fhíorú.';

// compose
$labels['smimeoptions'] = 'Roghanna S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Sínigh le S/MIME';
$labels['encrypt'] = 'Criptigh le S/MIME';
$labels['status'] = 'Stádas S/MIME';
$labels['nocertificate'] = 'níl aon deimhniú ag an gcéannacht seo';
$labels['id_nocert'] = 'níl aon deimhniú ag an gcéannacht seo';
$labels['id_mismatch'] = 'níl an seoladh seo sa deimhniú';
$labels['id_expired'] = 'chuaigh an deimhniú in éag ar $date';
$labels['id_notyet'] = 'níl an deimhniú bailí roimh $date';
$labels['id_usage'] = 'ní féidir an deimhniú a úsáid le haghaidh sínithe';
$labels['expiresat'] = 'bailí go dtí $date';
$labels['certvalid'] = 'deimhniú bailí';
$labels['signingcert'] = 'Deimhniú:';
$labels['recipientsstatus'] = 'Deimhnithe na bhfaighteoirí:';
$labels['recipient_ok'] = 'deimhniú ar fáil';
$labels['recipient_untrusted'] = 'deimhniú ar fáil, eisitheoir neamhiontaofa';
$labels['recipient_missing'] = 'gan deimhniú';
$labels['recipient_expired'] = 'deimhniú imithe in éag';
$labels['recipient_invalid'] = 'ní féidir an deimhniú a úsáid';
$labels['recipient_checking'] = 'á sheiceáil...';
$labels['recipient_revocationunknown'] = 'deimhniú ar fáil, níorbh fhéidir an stádas aisghairme a sheiceáil';
$labels['missingtitle'] = 'Deimhnithe faighteoirí ar iarraidh';
$labels['missingintro'] = 'Ní féidir an teachtaireacht a chriptiú do na faighteoirí seo:';
$labels['sendwithoutencrypt'] = 'NÍOR seoladh an teachtaireacht. Is féidir leat cealú agus na deimhnithe atá ar iarraidh a thabhairt isteach, nó í a sheoladh go sainráite gan chriptiú.';
$labels['encryptlocked'] = 'Tá criptiú riachtanach de réir an riarthóra: ní féidir an teachtaireacht a sheoladh ach amháin agus í criptithe.';
$labels['decryptedwarning'] = 'Tagann an t-ábhar luaite nó an t-ábhar curtha ar aghaidh ó theachtaireacht CHRIPTITHE: má sheoltar gan chriptiú é, nochtfar é i ngnáth-théacs.';
$labels['sendunencrypted'] = 'Seol gan chriptiú';
$labels['cancel'] = 'Cealaigh';
$labels['bccwarning'] = 'Beidh na faighteoirí eile in ann faighteoirí Bcc a aithint tríd an teachtaireacht chriptithe.';
$labels['forceencryptwarning'] = 'Bhí an teachtaireacht bhunaidh criptithe. Má sheoltar an teachtaireacht seo gan chriptiú, nochtfar an t-ábhar luaite.';
$labels['signdisabledidentity'] = 'Níl deimhniú S/MIME inúsáidte ag an gcéannacht roghnaithe - múchadh an síniú.';
$labels['enigmaconflict'] = 'Ní féidir PGP (Enigma) agus S/MIME a úsáid don teachtaireacht chéanna.';
$labels['confirmdeletekey'] = 'An bhfuil tú cinnte gur mian leat an deimhniú seo AGUS a eochair phríobháideach a scriosadh? Ní féidir teachtaireachtaí a criptíodh don deimhniú seo (seanteachtaireachtaí san áireamh) a dhíchriptiú a thuilleadh. Ní féidir an gníomh seo a chealú.';
$labels['confirmdeletecert'] = 'An bhfuil tú cinnte gur mian leat deimhniú an teagmhálaí seo a scriosadh?';
$labels['confirmreplace'] = 'Tá deimhniú eile agat cheana don seoladh seo. Ar mhaith leat an deimhniú nua a stóráil agus é a úsáid as seo amach?';
$labels['fingerprintold'] = 'Deimhniú stóráilte (SHA-256):';
$labels['fingerprintnew'] = 'Deimhniú nua (SHA-256):';
$labels['confirmuntrusted'] = 'NÍ údarás deimhniúcháin iontaofa a d\'eisigh an deimhniú seo. Seiceáil a mhéarlorg leis an seoltóir (m.sh. ar an bhfón) sula stórálann tú é: cripteofar teachtaireachtaí chuig an seoladh seo leis an deimhniú seo.';
$labels['saving'] = 'Ag sábháil...';
$labels['loading'] = 'Ag luchtú...';
$labels['importkey'] = 'Tabhair isteach deimhniú le heochair phríobháideach';
$labels['importcert'] = 'Tabhair isteach deimhniú poiblí';

// message view status
$labels['severity_ok'] = 'Ceart go leor';
$labels['severity_warning'] = 'Rabhadh';
$labels['severity_error'] = 'Earráid';
$labels['badge_ok'] = 'S/MIME: síniú fíoraithe (sonraí thíos)';
$labels['badge_ok_enc'] = 'S/MIME: díchriptithe, síniú fíoraithe (sonraí thíos)';
$labels['badge_warning'] = 'S/MIME: seiceáil na sonraí thíos';
$labels['badge_error'] = 'S/MIME: fadhb - féach na sonraí thíos';
$labels['badge_partial'] = 'S/MIME: níl ach cuid den teachtaireacht seo cosanta';
$labels['badge_none'] = 'Gan síniú S/MIME';
$labels['status_sig_ok'] = 'Síniú S/MIME bailí. Deimhniú iontaofa. Meaitseálann seoladh an tseoltóra an deimhniú.';
$labels['badge_norevocation'] = 'S/MIME: síniú fíoraithe; aisghairm gan seiceáil';
$labels['status_sig_norevocation'] = 'Síniú S/MIME bailí. Deimhniú iontaofa. Meaitseálann seoladh an tseoltóra an deimhniú. Níor seiceáladh aisghairm an deimhnithe.';
$labels['status_sig_norevocation_enc'] = 'Teachtaireacht chriptithe. Síniú S/MIME bailí, deimhniú iontaofa, meaitseálann seoladh an tseoltóra an deimhniú. Níor seiceáladh aisghairm an deimhnithe.';
$labels['status_sig_ok_enc'] = 'Teachtaireacht chriptithe. Síniú S/MIME bailí, deimhniú iontaofa, meaitseálann seoladh an tseoltóra an deimhniú.';
$labels['status_sig_untrusted'] = 'Síniú bailí ó thaobh na cripteagrafaíochta de, ach ní féidir a dhearbhú go bhfuil slabhra an deimhnithe iontaofa.';
$labels['status_sig_untrusted_enc'] = 'Teachtaireacht chriptithe. Síniú bailí ó thaobh na cripteagrafaíochta de, ach ní féidir a dhearbhú go bhfuil slabhra an deimhnithe iontaofa.';
$labels['status_sig_expired'] = 'Síniú bailí, ach tá an deimhniú imithe in éag.';
$labels['status_sig_expired_enc'] = 'Teachtaireacht chriptithe. Síniú bailí, ach tá an deimhniú imithe in éag.';
$labels['status_sig_notyet'] = 'Síniú bailí, ach níl an deimhniú bailí fós.';
$labels['status_sig_notyet_enc'] = 'Teachtaireacht chriptithe. Síniú bailí, ach níl an deimhniú bailí fós.';
$labels['status_sig_warning'] = 'Síniú bailí ó thaobh na cripteagrafaíochta de, le rabhaidh.';
$labels['status_sig_warning_enc'] = 'Teachtaireacht chriptithe. Síniú bailí ó thaobh na cripteagrafaíochta de, le rabhaidh.';
$labels['status_sig_invalid'] = 'Tá an síniú S/MIME neamhbhailí nó athraíodh an teachtaireacht.';
$labels['status_sig_invalid_enc'] = 'Teachtaireacht chriptithe. Tá an síniú S/MIME neamhbhailí nó athraíodh an teachtaireacht.';
$labels['status_sig_mismatch'] = 'Ní mheaitseálann an deimhniú sínithe seoladh an tseoltóra.';
$labels['status_sig_mismatch_enc'] = 'Teachtaireacht chriptithe. Ní mheaitseálann an deimhniú sínithe seoladh an tseoltóra.';
$labels['status_sig_revoked'] = 'Aisghaireadh an deimhniú sínithe.';
$labels['status_sig_revoked_enc'] = 'Teachtaireacht chriptithe. Aisghaireadh an deimhniú sínithe.';
$labels['status_sig_badcert'] = 'Níl an deimhniú sínithe bailí le haghaidh sínithe ríomhphoist.';
$labels['status_sig_badcert_enc'] = 'Teachtaireacht chriptithe. Níl an deimhniú sínithe bailí le haghaidh sínithe ríomhphoist.';
$labels['status_encrypted'] = 'Criptíodh an teachtaireacht seo le S/MIME agus díchriptíodh í.';
$labels['status_decrypt_failed'] = 'Tá an teachtaireacht seo criptithe le S/MIME agus níorbh fhéidir í a dhíchriptiú.';
$labels['status_encrypted_nested'] = 'Tá cuid chriptithe nár díchriptíodh sa teachtaireacht seo.';

$labels['sig_cryptovalid'] = 'Tá an síniú bailí ó thaobh na cripteagrafaíochta de (ábhar gan athrú).';
$labels['sig_modified'] = 'Ní mheaitseálann an síniú an t-ábhar: athraíodh an teachtaireacht tar éis í a shíniú.';
$labels['sig_unsupported'] = 'Úsáideann an síniú algartam nach dtacaítear leis.';
$labels['sig_nosigner'] = 'Níl deimhniú an tsínitheora san áireamh sa teachtaireacht.';
$labels['sig_malformed'] = 'Tá an struchtúr S/MIME damáistithe.';
$labels['sig_notverifiable'] = 'Níorbh fhéidir an chuid shínithe a fhíorú (neadaithe taobh istigh d\'ábhar eile).';
$labels['sig_toomany'] = 'Tá an iomarca sínithe sa teachtaireacht seo; níor fíoraíodh an ceann seo.';
$labels['sig_multiplesigners'] = 'Líon na sínithe sa teachtaireacht: $count; ní mheastar ach an chéad cheann anseo.';
$labels['enc_weakcipher'] = 'Úsáideadh an t-algartam $cipher atá as dáta chun an t-ábhar a chriptiú.';
$labels['sig_forbiddendigest'] = 'Ní ghlactar leis an síniú toisc go n-úsáideann sé an t-algartam achoimre neamhshlán $digest.';
$labels['sig_weakdigest'] = 'Úsáideann an síniú an t-algartam achoimre oidhreachta $digest.';
$labels['sig_digestunverified'] = 'Níorbh fhéidir algartam an tsínithe a sheiceáil i gcoinne an bheartais chumraithe.';
$labels['sig_partial'] = 'Níl ach cuid den teachtaireacht seo sínithe; níl na codanna eile cosanta.';
$labels['sig_canonicalized'] = 'Tiontaíodh críocha líne na teachtaireachta le linn idirthurais (glactar leis de réir na foirme canónaí S/MIME).';
$labels['chain_trusted'] = 'Deimhniú eisithe ag CA iontaofa ($issuer).';
$labels['chain_untrusted'] = 'Níl muinín ag an bhfreastalaí seo as an eisitheoir ($issuer).';
$labels['chain_incomplete'] = 'Ní féidir slabhra an deimhnithe a thógáil (eisitheoir anaithnid: $issuer).';
$labels['chain_expiredpath'] = 'Tá deimhniú sa slabhra imithe in éag.';
$labels['chain_notyetpath'] = 'Tá deimhniú sa slabhra nach bhfuil bailí fós.';
$labels['chain_badpurpose'] = 'Níl an slabhra deimhnithe bailí le haghaidh cosanta ríomhphoist.';
$labels['chain_notruststore'] = 'Níl aon stór muiníne CA cumraithe - níor seiceáladh an slabhra.';
$labels['cert_expired'] = 'Chuaigh an deimhniú in éag ar $date.';
$labels['cert_expired_signedwhilevalid'] = 'Chuaigh an deimhniú in éag ar $date (am sínithe a mhaíonn an sínitheoir: $signed, nuair a bhí sé bailí).';
$labels['cert_notyetvalid'] = 'Níl an deimhniú bailí roimh $date.';
$labels['cert_badpurpose'] = 'Ní cheadaíonn an deimhniú é a úsáid chun ríomhphost a shíniú (úsáid eochrach / úsáid bhreisithe eochrach).';
$labels['cert_smallkey'] = 'Úsáideann an deimhniú eochair RSA lag ($bits giotán).';
$labels['identity_match'] = 'Meaitseálann seoladh an tseoltóra an deimhniú ($email).';
$labels['identity_senderonly'] = 'Ní mheaitseálann an seoladh From an deimhniú ($email); is é an ceanntásc Sender amháin a mheaitseálann é.';
$labels['identity_mismatch'] = 'NÍ mheaitseálann an deimhniú ($email) seoladh an tseoltóra ($from).';
$labels['identity_noemail'] = 'Níl aon seoladh ríomhphoist sa deimhniú: ní féidir an seoltóir a dhearbhú.';
$labels['identity_nofrom'] = 'Níorbh fhéidir seoladh an tseoltóra a aimsiú.';
$labels['identity_legacyemail'] = 'Tógadh an seoladh ríomhphoist ón réimse oidhreachta emailAddress in Ábhar an deimhnithe.';
$labels['revocation_good'] = 'Stádas aisghairme: níor aisghaireadh é (seiceáladh an CRL).';
$labels['revocation_revoked'] = 'Stádas aisghairme: AISGHAIRTHE ar $date ($reason).';
$labels['revocation_unknown'] = 'Stádas aisghairme: anaithnid (níorbh fhéidir é a sheiceáil).';
$labels['revocation_notchecked'] = 'Stádas aisghairme: gan seiceáil.';
$labels['enc_decrypted'] = 'Díchriptithe ($cipher).';
$labels['enc_notsigned'] = 'Níl an teachtaireacht sínithe: ní féidir an seoltóir a fhíorú.';
$labels['enc_unauthenticated'] = 'Ní chosnaíonn an criptiú sláine an ábhair agus níl síniú bailí ann: d\'fhéadfadh an t-ábhar a bheith athraithe.';
$labels['enc_notdecrypted'] = 'Ní dhíchriptítear go huathoibríoch codanna criptithe laistigh d\'ábhar curtha ar aghaidh nó measctha.';

$messages = [];
$messages['schemamissing'] = 'Níl MIME Shield suiteáilte go hiomlán (scéimre an bhunachair sonraí ar iarraidh). Déan teagmháil le do riarthóir le do thoil.';
$messages['protectionunavailable'] = 'Tá cosaint S/MIME riachtanach don teachtaireacht seo, ach níl MIME Shield ar fáil (scéimre an bhunachair sonraí ar iarraidh nó as dáta). Níor seoladh an teachtaireacht. Déan teagmháil le do riarthóir le do thoil.';
$messages['ratelimited'] = 'An iomarca iarrachtaí. Fan cúpla nóiméad agus bain triail eile as.';
$messages['keystoreunavailable'] = 'Níl an stór eochracha S/MIME cumraithe ar an bhfreastalaí seo (máistireochair ar iarraidh). Déan teagmháil le do riarthóir le do thoil.';
$messages['keystorecorrupt'] = 'Níorbh fhéidir eochair phríobháideach stóráilte a dhíghlasáil (theip ar an tseiceáil sláine). Déan teagmháil le do riarthóir le do thoil.';
$messages['internalerror'] = 'Theip ar an oibríocht S/MIME. Níor seoladh an teachtaireacht.';
$messages['tempdirunavailable'] = 'Níl S/MIME ar fáil: ní féidir comhadlann shealadach an fhreastalaí a úsáid. Níor seoladh ná níor próiseáladh an teachtaireacht. Iarr ar do riarthóir an chomhadlann shealadach a dheisiú.';
$messages['dberror'] = 'Earráid bunachair sonraí.';
$messages['notfound'] = 'Níor aimsíodh an mhír.';
$messages['notloggedin'] = 'Tá an seisiún imithe in éag.';
$messages['invalidrequest'] = 'Iarratas neamhbhailí.';
$messages['keyimported'] = 'Tugadh isteach an deimhniú agus an eochair phríobháideach.';
$messages['keyimportedbound'] = 'Tugadh isteach an deimhniú agus an eochair phríobháideach. Sannadh an deimhniú go huathoibríoch don chéannacht a mheaitseálann é.';
$messages['keyimportedboundmulti'] = 'Tugadh isteach an deimhniú agus an eochair phríobháideach. Sannadh an deimhniú go huathoibríoch do na céannachtaí a mheaitseálann é.';
$messages['keydeleted'] = 'Scriosadh an deimhniú agus an eochair phríobháideach.';
$messages['keyexists'] = 'Tugadh an deimhniú seo isteach cheana.';
$messages['certimported'] = 'Tugadh isteach an deimhniú.';
$messages['certimporteduntrusted'] = 'Stóráladh an deimhniú, ach níl muinín ag an bhfreastalaí seo as a eisitheoir.';
$messages['certupdated'] = 'Nuashonraíodh slabhra an deimhnithe.';
$messages['certdeleted'] = 'Scriosadh an deimhniú.';
$messages['certexists'] = 'Tá an deimhniú seo stóráilte cheana.';
$messages['certsaved'] = 'Sábháladh deimhniú an tseoltóra.';
$messages['bindingssaved'] = 'Sábháladh sannadh an deimhnithe do na céannachtaí.';
$messages['preferredsaved'] = 'Sábháladh.';
$messages['fingerprintchanged'] = 'RABHADH: tá deimhniú eile agat cheana don seoladh seo. D\'athraigh méarlorg an deimhnithe. Bí cinnte gur le do chomhfhreagraí an deimhniú nua i ndáiríre sula stórálann tú é.';
$messages['badpassword'] = 'Pasfhocal mícheart don chomhad deimhnithe.';
$messages['p12legacy'] = 'Úsáideann an comhad PKCS#12 seo algartam criptiúcháin as dáta (RC2, mar is gnách le heaspórtáil "TripleDES-SHA1" Windows) nach dtacaítear leis. Easpórtáil an deimhniú arís le criptiú "AES256-SHA256" (draoi easpórtála deimhnithe Windows) nó tiontaigh é: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Ní comhad PKCS#12 bailí é an comhad.';
$messages['p12nokey'] = 'Níl aon eochair phríobháideach sa chomhad.';
$messages['importnocert'] = 'Níl aon deimhniú don eochair phríobháideach sa chomhad.';
$messages['keymismatch'] = 'Ní mheaitseálann an deimhniú an eochair phríobháideach.';
$messages['keyinvalid'] = 'Níorbh fhéidir an eochair phríobháideach a léamh.';
$messages['keytooweak'] = 'Tá an eochair phríobháideach rólag ($bits giotán).';
$messages['keyunsupported'] = 'Cineál eochrach nach dtacaítear leis.';
$messages['certinvalid'] = 'Níorbh fhéidir an deimhniú a léamh.';
$messages['certnoemail'] = 'Níl aon seoladh ríomhphoist sa deimhniú.';
$messages['certnoentity'] = 'Níl sa chomhad ach deimhnithe CA. Tá tabhairt isteach deimhnithe CA curtha in áirithe don riarthóir.';
$messages['certnotsmime'] = 'Ní féidir an deimhniú a úsáid le haghaidh S/MIME.';
$messages['publiccontainskey'] = 'Tá eochair phríobháideach sa chomhad. Úsáid "Deimhnithe S/MIME" chun do dheimhniú féin a thabhairt isteach.';
$messages['importempty'] = 'Níor uasluchtaíodh aon chomhad.';
$messages['importtoolarge'] = 'Tá an comhad rómhór.';
$messages['importtoomany'] = 'Tá an iomarca deimhnithe sa chomhad.';
$messages['importbadtype'] = 'Cineál comhaid nach dtacaítear leis.';
$messages['toomanykeys'] = 'Sroicheadh an t-uaslíon deimhnithe ($max).';
$messages['toomanycerts'] = 'Sroicheadh an t-uaslíon deimhnithe teagmhálaithe ($max).';
$messages['warn_cannotsign'] = 'Ní féidir an deimhniú seo a úsáid le haghaidh sínithe.';
$messages['warn_cannotencrypt'] = 'Ní féidir an deimhniú seo a úsáid le haghaidh criptiúcháin.';
$messages['warn_expired'] = 'Tá an deimhniú seo imithe in éag. Coinnítear é chun seanteachtaireachtaí a dhíchriptiú, ach ní féidir é a úsáid le haghaidh sínithe.';
$messages['warn_notyetvalid'] = 'Níl an deimhniú seo bailí fós.';
$messages['warn_noemail'] = 'Níl aon seoladh ríomhphoist sa deimhniú seo agus ní féidir é a shannadh do chéannacht.';
$messages['savecertrefused'] = 'Ní féidir an deimhniú a shábháil ach ó theachtaireacht ina bhfuil síniú bailí a mheaitseálann an seoltóir.';
// sending
$messages['signnocert'] = 'Níl aon deimhniú S/MIME sannta don chéannacht $email. Níor seoladh an teachtaireacht.';
$messages['signaddressmismatch'] = 'Ní chlúdaíonn an deimhniú S/MIME an seoladh $email. Níor seoladh an teachtaireacht.';
$messages['signcertexpired'] = 'Chuaigh do dheimhniú S/MIME in éag ar $date. Níor seoladh an teachtaireacht.';
$messages['signcertnotyet'] = 'Níl do dheimhniú S/MIME bailí roimh $date. Níor seoladh an teachtaireacht.';
$messages['signcertusage'] = 'Ní féidir do dheimhniú a úsáid le haghaidh sínithe. Níor seoladh an teachtaireacht.';
$messages['signnoidentity'] = 'Le S/MIME, ní mór an teachtaireacht a sheoladh ó cheann de do chéannachtaí. Níor seoladh an teachtaireacht.';
$messages['fromidentitymismatch'] = 'Ní mheaitseálann an seoladh From an chéannacht roghnaithe. Níor seoladh an teachtaireacht.';
$messages['signfailed'] = 'Theip ar an síniú. Níor seoladh an teachtaireacht.';
$messages['encryptfailed'] = 'Theip ar an gcriptiú. Níor seoladh an teachtaireacht.';
$messages['encryptmissingcerts'] = 'Níl deimhniú bailí ann do: $emails. NÍOR seoladh an teachtaireacht.';
$messages['encryptnoself'] = 'Chun teachtaireacht chriptithe a sheoladh chuig faighteoirí Bcc amháin, teastaíonn do dheimhniú criptiúcháin féin. Níor seoladh an teachtaireacht.';
$messages['norecipients'] = 'Níl aon fhaighteoir ann.';
$messages['toomanyrecipients'] = 'An iomarca faighteoirí le haghaidh criptiúcháin S/MIME ($max ar a mhéad).';
$messages['messagetoolarge'] = 'Tá an teachtaireacht rómhór le haghaidh próiseála S/MIME.';
$messages['draftnoselfcert'] = 'Níorbh fhéidir an dréacht a shábháil criptithe: níl do dheimhniú criptiúcháin féin agat don chéannacht seo. Díchumasaigh "Criptigh le S/MIME" nó tabhair isteach do dheimhniú.';
$messages['signingdisabled'] = 'Tá síniú S/MIME díchumasaithe ag an riarthóir.';
$messages['encryptiondisabled'] = 'Tá criptiú S/MIME díchumasaithe ag an riarthóir.';
$messages['decryptedplaintext'] = 'Tá ábhar teachtaireachta criptithe sa teachtaireacht seo agus ní mór í a sheoladh (agus a shábháil) criptithe.';
$labels['decryptedreplywarning'] = 'Tá ábhar díchriptithe sa teachtaireacht seo. Ní fhíordheimhníonn criptiú leis féin seoltóir bunaidh an ábhair sin. Fíoraigh an síniú bunaidh agus na faighteoirí go léir sula roinneann tú ábhar luaite nó ábhar curtha ar aghaidh, fiú i bhfreagra criptithe.';
$messages['conflictotherplugin'] = 'Phróiseáil breiseán criptiúcháin eile an teachtaireacht cheana. Níor seoladh an teachtaireacht.';
$messages['bccsendfailed'] = 'Theip ar sheachadadh cóipe Bcc a criptíodh ar leithligh. Níor seoladh an teachtaireacht chuig na faighteoirí eile, ach d\'fhéadfadh cóipeanna Bcc a seachadadh roimh an teip a bheith tagtha cheana - seiceáil sula seolann tú arís í.';
$messages['bccmainsendfailed'] = 'Seachadadh na cóipeanna Bcc a criptíodh ar leithligh, ach theip ar an seoladh chuig na faighteoirí eile. Ná seol an teachtaireacht chuig na faighteoirí Bcc arís - tá sí acu cheana.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Ní féidir le haon cheann de d\'eochracha príobháideacha an teachtaireacht seo a dhíchriptiú.';
$messages['decrypt_nokeys'] = 'Níl aon eochair phríobháideach S/MIME agat ar an bhfreastalaí seo. Tabhair isteach do dheimhniú (Socruithe Pearsanta > Deimhnithe S/MIME).';
$messages['decrypt_failed'] = 'Theip ar an díchriptiú.';
$messages['unsupportedalgorithm'] = 'Úsáideann an teachtaireacht algartam nach dtacaítear leis (nó algartam oidhreachta díchumasaithe).';
$messages['unsupportedcompressed'] = 'Ní thacaítear le hábhar comhbhrúite S/MIME.';
$messages['malformed'] = 'Tá an struchtúr S/MIME damáistithe.';
$messages['revocationunavailable'] = 'Níl faisnéis aisghairme ar fáil.';
