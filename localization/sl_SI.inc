<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Slovenian localization (sl_SI)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'S/MIME certifikati';
$labels['mykeystitle'] = 'Vaši S/MIME certifikati in zasebni ključi';
$labels['contactcerts'] = 'S/MIME stiki';
$labels['contactcertstitle'] = 'Javni S/MIME certifikati vaših dopisnikov';
$labels['importtitle'] = 'Uvozi certifikat';
$labels['importkey'] = 'Uvoz certifikata z zasebnim ključem';
$labels['importcert'] = 'Uvoz javnega certifikata';
$labels['importkeyintro'] = 'Naložite datoteko PKCS#12 (.p12/.pfx) ali datoteko PEM, ki vsebuje vaš certifikat in zasebni ključ.';
$labels['importcertintro'] = 'Naložite javni certifikat dopisnika (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Datoteka s certifikatom';
$labels['certfile'] = 'Datoteka s certifikatom';
$labels['p12password'] = 'Geslo datoteke';
$labels['passwordnotstored'] = 'Geslo se uporabi samo za tokratno odprtje datoteke. Nikoli se ne shrani.';
$labels['maxsize'] = 'Največja velikost datoteke: $size';
$labels['import'] = 'Uvozi';
$labels['keyprops'] = 'Podrobnosti certifikata';
$labels['certprops'] = 'Podrobnosti certifikata';
$labels['keystorednotice'] = 'Vaš zasebni ključ je na strežniku shranjen v šifrirani obliki in se uporablja samo na strežniku za podpisovanje in dešifriranje sporočil. Nikoli se ne pošlje v vaš brskalnik in ga ni mogoče izvoziti.';
$labels['exportpublic'] = 'Prenesi javni certifikat';
$labels['deletekey'] = 'Izbriši certifikat in zasebni ključ';
$labels['deletecert'] = 'Izbriši certifikat';
$labels['signidentities'] = 'Uporabi za podpisovanje sporočil, poslanih kot';
$labels['signidentitieshint'] = 'Izbrati je mogoče samo identitete, katerih e-poštni naslov je vsebovan v tem certifikatu.';
$labels['savebindings'] = 'Shrani';
$labels['unsavedchanges'] = 'Spremembe še niso shranjene.';
$labels['unsavedhint'] = 'Če so nastavitve pravilne, kliknite Shrani.';
$labels['bind_notusable'] = '(certifikat je potekel, še ni veljaven ali ni uporaben za podpisovanje)';
$labels['bind_wrongaddress'] = '(naslova ni v certifikatu)';
$labels['preferredcert'] = 'Certifikat, ki se uporablja za šifriranje';
$labels['makepreferred'] = 'Uporabi ta certifikat';
$labels['certsforaddress'] = 'Število shranjenih certifikatov za ta naslov: $n';
$labels['nokeys'] = 'Še ni uvoženih certifikatov';
$labels['nocerts'] = 'Še ni shranjenih certifikatov stikov';
$labels['error'] = 'Napaka';
$labels['replacetitle'] = 'Sprememba certifikata';
$labels['replacebutton'] = 'Shrani novi certifikat';
$labels['oldfingerprint'] = 'Shranjeni certifikat (SHA-256)';
$labels['newfingerprint'] = 'Novi certifikat (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Privzeto podpiši vsa sporočila s S/MIME';
$labels['prefencryptdefault'] = 'Privzeto šifriraj vsa sporočila s S/MIME';

// certificate fields
$labels['subject'] = 'Subjekt';
$labels['issuer'] = 'Izdajatelj';
$labels['emailaddress'] = 'E-poštni naslov';
$labels['serial'] = 'Serijska številka';
$labels['fingerprint'] = 'Prstni odtis SHA-256';
$labels['validfrom'] = 'Velja od';
$labels['validuntil'] = 'Velja do';
$labels['keyusage'] = 'Uporaba ključa';
$labels['extkeyusage'] = 'Razširjena uporaba ključa';
$labels['keyalgorithm'] = 'Algoritem ključa';
$labels['signaturealg'] = 'Algoritem podpisa';
$labels['chainstatus'] = 'Stanje verige';
$labels['chain'] = 'Veriga certifikatov';
$labels['usage'] = 'Uporabno za';
$labels['usage_sign'] = 'podpisovanje';
$labels['usage_encrypt'] = 'šifriranje';
$labels['trust'] = 'Zaupanje';
$labels['source'] = 'Vir';
$labels['added'] = 'Dodano';
$labels['digest'] = 'Algoritem povzetka';
$labels['signingtime'] = 'Čas podpisa (kot ga navaja podpisnik)';
$labels['notrestricted'] = 'brez omejitev';
$labels['legacyemailshort'] = 'zastarelo: samo polje emailAddress v subjektu';
$labels['certdetails'] = 'Podrobnosti certifikata';
$labels['savesendercert'] = 'Shrani certifikat pošiljatelja med S/MIME stike';

$labels['badge_valid'] = 'veljaven';
$labels['badge_expired'] = 'potekel';
$labels['badge_notyet'] = 'še ni veljaven';
$labels['badge_signing'] = 'podpisovanje';
$labels['badge_preferred'] = 'prednosten';
$labels['trust_verified'] = 'veriga preverjena';
$labels['trust_untrusted'] = 'izdajatelj ni zaupanja vreden';
$labels['trust_observed'] = 'opažen (ni preverjen)';
$labels['source_import'] = 'uvozili ste ga sami';
$labels['source_message'] = 'shranjen iz podpisanega sporočila';

$labels['chainstatus_trusted'] = 'Zaupanja vredna (veriga do nastavljenega sidra zaupanja)';
$labels['chainstatus_untrusted_root'] = 'Korenski certifikat ni zaupanja vreden';
$labels['chainstatus_incomplete'] = 'Veriga ni popolna (izdajatelj ni znan)';
$labels['chainstatus_expired'] = 'Certifikat v verigi je potekel';
$labels['chainstatus_not_yet_valid'] = 'Certifikat v verigi še ni veljaven';
$labels['chainstatus_bad_purpose'] = 'Veriga ni veljavna za S/MIME';
$labels['chainstatus_no_trust_store'] = 'Shramba zaupanja vrednih overiteljev ni nastavljena';
$labels['chainwarn_untrusted_root'] = 'Certifikat je izdal overitelj (CA), ki mu ta strežnik ne zaupa.';
$labels['chainwarn_incomplete'] = 'Izdajatelj tega certifikata ni znan, zato verige ni mogoče sestaviti.';
$labels['chainwarn_expired'] = 'Certifikat v verigi je potekel.';
$labels['chainwarn_not_yet_valid'] = 'Certifikat v verigi še ni veljaven.';
$labels['chainwarn_bad_purpose'] = 'Veriga certifikatov ni veljavna za zaščito e-pošte.';
$labels['chainwarn_no_trust_store'] = 'Na tem strežniku ni nastavljena shramba zaupanja vrednih overiteljev (CA); certifikatov ni mogoče preveriti.';

// compose
$labels['smimeoptions'] = 'Možnosti S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Podpiši s S/MIME';
$labels['encrypt'] = 'Šifriraj s S/MIME';
$labels['status'] = 'Stanje S/MIME';
$labels['nocertificate'] = 'za to identiteto ni certifikata';
$labels['id_nocert'] = 'za to identiteto ni certifikata';
$labels['id_mismatch'] = 'certifikat ne vsebuje tega naslova';
$labels['id_expired'] = 'certifikat je potekel dne $date';
$labels['id_notyet'] = 'certifikat ni veljaven pred $date';
$labels['id_usage'] = 'certifikata ni mogoče uporabiti za podpisovanje';
$labels['expiresat'] = 'velja do $date';
$labels['certvalid'] = 'certifikat je veljaven';
$labels['signingcert'] = 'Certifikat:';
$labels['recipientsstatus'] = 'Certifikati prejemnikov:';
$labels['recipient_ok'] = 'certifikat je na voljo';
$labels['recipient_untrusted'] = 'certifikat je na voljo, izdajatelj ni zaupanja vreden';
$labels['recipient_missing'] = 'ni certifikata';
$labels['recipient_expired'] = 'certifikat je potekel';
$labels['recipient_invalid'] = 'certifikat ni uporaben';
$labels['recipient_checking'] = 'preverjanje...';
$labels['recipient_revocationunknown'] = 'certifikat je na voljo, stanja preklica ni bilo mogoče preveriti';
$labels['missingtitle'] = 'Manjkajoči certifikati prejemnikov';
$labels['missingintro'] = 'Sporočila ni mogoče šifrirati za te prejemnike:';
$labels['sendwithoutencrypt'] = 'Sporočilo NI bilo poslano. Lahko prekličete pošiljanje in uvozite manjkajoče certifikate ali pa sporočilo izrecno pošljete brez šifriranja.';
$labels['encryptlocked'] = 'Šifriranje zahteva skrbnik: sporočilo je mogoče poslati samo šifrirano.';
$labels['decryptedwarning'] = 'Citirana ali posredovana vsebina izvira iz ŠIFRIRANEGA sporočila: pošiljanje brez šifriranja jo razkrije v nešifrirani obliki.';
$labels['sendunencrypted'] = 'Pošlji brez šifriranja';
$labels['cancel'] = 'Prekliči';
$labels['bccwarning'] = 'Drugi prejemniki bodo prek šifriranega sporočila lahko prepoznali prejemnike v polju Skp.';
$labels['forceencryptwarning'] = 'Izvirno sporočilo je bilo šifrirano. Pošiljanje brez šifriranja razkrije citirano vsebino.';
$labels['signdisabledidentity'] = 'Izbrana identiteta nima uporabnega S/MIME certifikata – podpisovanje je bilo izklopljeno.';
$labels['enigmaconflict'] = 'PGP (Enigma) in S/MIME ni mogoče uporabiti za isto sporočilo.';
$labels['confirmdeletekey'] = 'Želite izbrisati ta certifikat IN njegov zasebni ključ? Sporočil, šifriranih za ta certifikat (vključno s starimi sporočili), ne bo več mogoče dešifrirati. Tega ni mogoče razveljaviti.';
$labels['confirmdeletecert'] = 'Želite izbrisati ta certifikat stika?';
$labels['confirmreplace'] = 'Za ta naslov že imate drug certifikat. Želite shraniti novi certifikat in ga odslej uporabljati?';
$labels['fingerprintold'] = 'Shranjeni certifikat (SHA-256):';
$labels['fingerprintnew'] = 'Novi certifikat (SHA-256):';
$labels['confirmuntrusted'] = 'Tega certifikata NI izdal zaupanja vreden overitelj. Preden ga shranite, primerjajte njegov prstni odtis s tistim, ki vam ga sporoči pošiljatelj (npr. po telefonu): sporočila na ta naslov bodo šifrirana za ta certifikat.';
$labels['saving'] = 'Shranjevanje...';
$labels['loading'] = 'Nalaganje...';
$labels['importkey'] = 'Uvoz certifikata z zasebnim ključem';
$labels['importcert'] = 'Uvoz javnega certifikata';

// message view status
$labels['severity_ok'] = 'V redu';
$labels['severity_warning'] = 'Opozorilo';
$labels['severity_error'] = 'Napaka';
$labels['badge_ok'] = 'S/MIME: podpis preverjen (podrobnosti spodaj)';
$labels['badge_ok_enc'] = 'S/MIME: dešifrirano, podpis preverjen (podrobnosti spodaj)';
$labels['badge_warning'] = 'S/MIME: preverite podrobnosti spodaj';
$labels['badge_error'] = 'S/MIME: težava – glejte podrobnosti spodaj';
$labels['badge_partial'] = 'S/MIME: zaščiten je samo del tega sporočila';
$labels['badge_none'] = 'Ni podpisano s S/MIME';
$labels['status_sig_ok'] = 'Podpis S/MIME je veljaven. Certifikat je zaupanja vreden. Naslov pošiljatelja se ujema.';
$labels['badge_norevocation'] = 'S/MIME: podpis preverjen; preklic ni preverjen';
$labels['status_sig_norevocation'] = 'Podpis S/MIME je veljaven. Certifikat je zaupanja vreden. Naslov pošiljatelja se ujema. Preklic certifikata ni bil preverjen.';
$labels['status_sig_norevocation_enc'] = 'Šifrirano sporočilo. Podpis S/MIME je veljaven, certifikat je zaupanja vreden, naslov pošiljatelja se ujema. Preklic certifikata ni bil preverjen.';
$labels['status_sig_ok_enc'] = 'Šifrirano sporočilo. Podpis S/MIME je veljaven, certifikat je zaupanja vreden, naslov pošiljatelja se ujema.';
$labels['status_sig_untrusted'] = 'Podpis je kriptografsko veljaven, vendar verige certifikatov ni mogoče potrditi kot zaupanja vredne.';
$labels['status_sig_untrusted_enc'] = 'Šifrirano sporočilo. Podpis je kriptografsko veljaven, vendar verige certifikatov ni mogoče potrditi kot zaupanja vredne.';
$labels['status_sig_expired'] = 'Podpis je veljaven, vendar je certifikat potekel.';
$labels['status_sig_expired_enc'] = 'Šifrirano sporočilo. Podpis je veljaven, vendar je certifikat potekel.';
$labels['status_sig_notyet'] = 'Podpis je veljaven, vendar certifikat še ni veljaven.';
$labels['status_sig_notyet_enc'] = 'Šifrirano sporočilo. Podpis je veljaven, vendar certifikat še ni veljaven.';
$labels['status_sig_warning'] = 'Podpis je kriptografsko veljaven, z opozorili.';
$labels['status_sig_warning_enc'] = 'Šifrirano sporočilo. Podpis je kriptografsko veljaven, z opozorili.';
$labels['status_sig_invalid'] = 'Podpis S/MIME je neveljaven ali pa je bilo sporočilo spremenjeno.';
$labels['status_sig_invalid_enc'] = 'Šifrirano sporočilo. Podpis S/MIME je neveljaven ali pa je bilo sporočilo spremenjeno.';
$labels['status_sig_mismatch'] = 'Podpisni certifikat se ne ujema z naslovom pošiljatelja.';
$labels['status_sig_mismatch_enc'] = 'Šifrirano sporočilo. Podpisni certifikat se ne ujema z naslovom pošiljatelja.';
$labels['status_sig_revoked'] = 'Podpisni certifikat je bil preklican.';
$labels['status_sig_revoked_enc'] = 'Šifrirano sporočilo. Podpisni certifikat je bil preklican.';
$labels['status_sig_badcert'] = 'Podpisni certifikat ni veljaven za podpise e-pošte.';
$labels['status_sig_badcert_enc'] = 'Šifrirano sporočilo. Podpisni certifikat ni veljaven za podpise e-pošte.';
$labels['status_encrypted'] = 'To sporočilo je bilo šifrirano s S/MIME in je bilo dešifrirano.';
$labels['status_decrypt_failed'] = 'To sporočilo je šifrirano s S/MIME in ga ni bilo mogoče dešifrirati.';
$labels['status_encrypted_nested'] = 'To sporočilo vsebuje šifriran del, ki ni bil dešifriran.';

$labels['sig_cryptovalid'] = 'Podpis je kriptografsko veljaven (vsebina je nespremenjena).';
$labels['sig_modified'] = 'Podpis se ne ujema z vsebino: sporočilo je bilo po podpisu spremenjeno.';
$labels['sig_unsupported'] = 'Podpis uporablja nepodprt algoritem.';
$labels['sig_nosigner'] = 'Certifikat podpisnika ni vključen v sporočilo.';
$labels['sig_malformed'] = 'Struktura S/MIME je poškodovana.';
$labels['sig_notverifiable'] = 'Podpisanega dela ni bilo mogoče preveriti (ugnezden je v drugi vsebini).';
$labels['sig_toomany'] = 'To sporočilo vsebuje preveč podpisov; ta podpis ni bil preverjen.';
$labels['sig_multiplesigners'] = 'Število podpisov v sporočilu: $count; tukaj je ovrednoten samo prvi.';
$labels['enc_weakcipher'] = 'Vsebina je bila šifrirana z zastarelim algoritmom $cipher.';
$labels['sig_forbiddendigest'] = 'Podpis uporablja nevaren algoritem povzetka $digest in ni sprejet.';
$labels['sig_weakdigest'] = 'Podpis uporablja zastarel algoritem povzetka $digest.';
$labels['sig_digestunverified'] = 'Algoritma podpisa ni bilo mogoče preveriti glede na nastavljeni pravilnik.';
$labels['sig_partial'] = 'Podpisan je samo del tega sporočila; drugi deli niso zaščiteni.';
$labels['sig_canonicalized'] = 'Konci vrstic v sporočilu so bili med prenosom pretvorjeni (sprejeto v skladu s kanonično obliko S/MIME).';
$labels['chain_trusted'] = 'Certifikat je izdal zaupanja vreden overitelj ($issuer).';
$labels['chain_untrusted'] = 'Ta strežnik izdajatelju ($issuer) ne zaupa.';
$labels['chain_incomplete'] = 'Verige certifikatov ni mogoče sestaviti (izdajatelj $issuer ni znan).';
$labels['chain_expiredpath'] = 'Certifikat v verigi je potekel.';
$labels['chain_notyetpath'] = 'Certifikat v verigi še ni veljaven.';
$labels['chain_badpurpose'] = 'Veriga certifikatov ni veljavna za zaščito e-pošte.';
$labels['chain_notruststore'] = 'Shramba zaupanja vrednih overiteljev (CA) ni nastavljena – veriga ni bila preverjena.';
$labels['cert_expired'] = 'Certifikat je potekel dne $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certifikat je potekel dne $date (čas podpisa, kot ga navaja podpisnik: $signed, ko je bil certifikat še veljaven).';
$labels['cert_notyetvalid'] = 'Certifikat ni veljaven pred $date.';
$labels['cert_badpurpose'] = 'Certifikat ne dovoljuje podpisov e-pošte (uporaba ključa / razširjena uporaba ključa).';
$labels['cert_smallkey'] = 'Certifikat uporablja šibek $bits-bitni ključ RSA.';
$labels['identity_match'] = 'Naslov pošiljatelja se ujema s certifikatom ($email).';
$labels['identity_senderonly'] = 'Naslov v polju »Od« (From) se ne ujema s certifikatom ($email); ujema se samo glava Sender.';
$labels['identity_mismatch'] = 'Certifikat ($email) se NE ujema z naslovom pošiljatelja ($from).';
$labels['identity_noemail'] = 'Certifikat ne vsebuje e-poštnega naslova: pošiljatelja ni mogoče potrditi.';
$labels['identity_nofrom'] = 'Naslova pošiljatelja ni bilo mogoče ugotoviti.';
$labels['identity_legacyemail'] = 'E-poštni naslov je vzet iz zastarelega polja emailAddress v subjektu.';
$labels['revocation_good'] = 'Stanje preklica: ni preklican (CRL preverjen).';
$labels['revocation_revoked'] = 'Stanje preklica: PREKLICAN dne $date ($reason).';
$labels['revocation_unknown'] = 'Stanje preklica: neznano (ni ga bilo mogoče preveriti).';
$labels['revocation_notchecked'] = 'Stanje preklica: ni preverjeno.';
$labels['enc_decrypted'] = 'Dešifrirano ($cipher).';
$labels['enc_notsigned'] = 'Sporočilo ni podpisano: pošiljatelja ni mogoče preveriti.';
$labels['enc_unauthenticated'] = 'Šifriranje ne ščiti celovitosti in ni veljavnega podpisa: vsebina je bila morda spremenjena.';
$labels['enc_notdecrypted'] = 'Šifrirani deli v posredovani ali mešani vsebini se ne dešifrirajo samodejno.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield ni v celoti nameščen (manjka shema podatkovne baze). Prosimo, obrnite se na skrbnika.';
$messages['protectionunavailable'] = 'Za to sporočilo je zahtevana zaščita S/MIME, vendar MIME Shield ni na voljo (shema podatkovne baze manjka ali je zastarela). Sporočilo ni bilo poslano. Prosimo, obrnite se na skrbnika.';
$messages['ratelimited'] = 'Preveč poskusov. Počakajte nekaj minut in poskusite znova.';
$messages['keystoreunavailable'] = 'Shramba ključev S/MIME na tem strežniku ni nastavljena (manjka glavni ključ). Prosimo, obrnite se na skrbnika.';
$messages['keystorecorrupt'] = 'Shranjenega zasebnega ključa ni bilo mogoče odkleniti (preverjanje celovitosti ni uspelo). Prosimo, obrnite se na skrbnika.';
$messages['internalerror'] = 'Operacija S/MIME ni uspela. Sporočilo ni bilo poslano.';
$messages['tempdirunavailable'] = 'S/MIME ni na voljo: začasne mape strežnika ni mogoče uporabiti. Sporočilo ni bilo poslano ali obdelano. Prosite skrbnika, naj odpravi težavo z začasno mapo.';
$messages['dberror'] = 'Napaka podatkovne baze.';
$messages['notfound'] = 'Elementa ni bilo mogoče najti.';
$messages['notloggedin'] = 'Seja je potekla.';
$messages['invalidrequest'] = 'Neveljavna zahteva.';
$messages['keyimported'] = 'Certifikat in zasebni ključ sta uvožena.';
$messages['keyimportedbound'] = 'Certifikat in zasebni ključ sta uvožena. Certifikat je bil samodejno dodeljen ujemajoči se identiteti.';
$messages['keyimportedboundmulti'] = 'Certifikat in zasebni ključ sta uvožena. Certifikat je bil samodejno dodeljen ujemajočim se identitetam.';
$messages['keydeleted'] = 'Certifikat in zasebni ključ sta izbrisana.';
$messages['keyexists'] = 'Ta certifikat je že uvožen.';
$messages['certimported'] = 'Certifikat je uvožen.';
$messages['certimporteduntrusted'] = 'Certifikat je bil shranjen, vendar ta strežnik njegovemu izdajatelju ne zaupa.';
$messages['certupdated'] = 'Veriga certifikatov je bila posodobljena.';
$messages['certdeleted'] = 'Certifikat je izbrisan.';
$messages['certexists'] = 'Ta certifikat je že shranjen.';
$messages['certsaved'] = 'Certifikat pošiljatelja je shranjen.';
$messages['bindingssaved'] = 'Dodelitev certifikata identitetam je shranjena.';
$messages['preferredsaved'] = 'Shranjeno.';
$messages['fingerprintchanged'] = 'OPOZORILO: za ta naslov že imate drug certifikat. Prstni odtis certifikata se je spremenil. Preden ga shranite, se prepričajte, da novi certifikat res pripada vašemu dopisniku.';
$messages['badpassword'] = 'Napačno geslo za datoteko s certifikatom.';
$messages['p12legacy'] = 'Ta datoteka PKCS#12 uporablja zastarel šifrirni algoritem (RC2, značilen za izvoz »TripleDES-SHA1« v sistemu Windows), ki ni podprt. Certifikat znova izvozite s šifriranjem »AES256-SHA256« (čarovnik za izvoz certifikatov v sistemu Windows) ali ga pretvorite: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Datoteka ni veljavna datoteka PKCS#12.';
$messages['p12nokey'] = 'Datoteka ne vsebuje zasebnega ključa.';
$messages['importnocert'] = 'Datoteka ne vsebuje certifikata za zasebni ključ.';
$messages['keymismatch'] = 'Certifikat se ne ujema z zasebnim ključem.';
$messages['keyinvalid'] = 'Zasebnega ključa ni bilo mogoče prebrati.';
$messages['keytooweak'] = 'Zasebni ključ je prešibak ($bits-bitni ključ).';
$messages['keyunsupported'] = 'Nepodprta vrsta ključa.';
$messages['certinvalid'] = 'Certifikata ni bilo mogoče prebrati.';
$messages['certnoemail'] = 'Certifikat ne vsebuje e-poštnega naslova.';
$messages['certnoentity'] = 'Datoteka vsebuje samo certifikate overiteljev (CA). Uvoz certifikatov CA je pridržan skrbniku.';
$messages['certnotsmime'] = 'Certifikata ni mogoče uporabiti za S/MIME.';
$messages['publiccontainskey'] = 'Datoteka vsebuje zasebni ključ. Svoj certifikat uvozite v razdelku »S/MIME certifikati«.';
$messages['importempty'] = 'Naložena ni bila nobena datoteka.';
$messages['importtoolarge'] = 'Datoteka je prevelika.';
$messages['importtoomany'] = 'Datoteka vsebuje preveč certifikatov.';
$messages['importbadtype'] = 'Nepodprta vrsta datoteke.';
$messages['toomanykeys'] = 'Doseženo je največje dovoljeno število certifikatov ($max).';
$messages['toomanycerts'] = 'Doseženo je največje dovoljeno število certifikatov stikov ($max).';
$messages['warn_cannotsign'] = 'Tega certifikata ni mogoče uporabiti za podpisovanje.';
$messages['warn_cannotencrypt'] = 'Tega certifikata ni mogoče uporabiti za šifriranje.';
$messages['warn_expired'] = 'Ta certifikat je potekel. Ohranjen je za dešifriranje starejših sporočil, vendar ga ni mogoče uporabiti za podpisovanje.';
$messages['warn_notyetvalid'] = 'Ta certifikat še ni veljaven.';
$messages['warn_noemail'] = 'Ta certifikat ne vsebuje e-poštnega naslova in ga ni mogoče dodeliti identiteti.';
$messages['savecertrefused'] = 'Certifikat je mogoče shraniti samo iz sporočila z veljavnim podpisom, ki se ujema s pošiljateljem.';
// sending
$messages['signnocert'] = 'Identiteti $email ni dodeljen noben S/MIME certifikat. Sporočilo ni bilo poslano.';
$messages['signaddressmismatch'] = 'S/MIME certifikat ne zajema naslova $email. Sporočilo ni bilo poslano.';
$messages['signcertexpired'] = 'Vaš S/MIME certifikat je potekel dne $date. Sporočilo ni bilo poslano.';
$messages['signcertnotyet'] = 'Vaš S/MIME certifikat ni veljaven pred $date. Sporočilo ni bilo poslano.';
$messages['signcertusage'] = 'Vašega certifikata ni mogoče uporabiti za podpisovanje. Sporočilo ni bilo poslano.';
$messages['signnoidentity'] = 'S/MIME zahteva pošiljanje z ene od vaših identitet. Sporočilo ni bilo poslano.';
$messages['fromidentitymismatch'] = 'Naslov v polju »Od« se ne ujema z izbrano identiteto. Sporočilo ni bilo poslano.';
$messages['signfailed'] = 'Podpisovanje ni uspelo. Sporočilo ni bilo poslano.';
$messages['encryptfailed'] = 'Šifriranje ni uspelo. Sporočilo ni bilo poslano.';
$messages['encryptmissingcerts'] = 'Za $emails ni veljavnega certifikata. Sporočilo NI bilo poslano.';
$messages['encryptnoself'] = 'Šifrirano sporočilo samo za prejemnike v polju Skp zahteva vaš lastni certifikat za šifriranje. Sporočilo ni bilo poslano.';
$messages['norecipients'] = 'Ni prejemnikov.';
$messages['toomanyrecipients'] = 'Preveč prejemnikov za šifriranje S/MIME (največ $max).';
$messages['messagetoolarge'] = 'Sporočilo je preveliko za obdelavo S/MIME.';
$messages['draftnoselfcert'] = 'Osnutka ni bilo mogoče shraniti v šifrirani obliki, ker za to identiteto nimate lastnega certifikata za šifriranje. Izklopite možnost »Šifriraj s S/MIME« ali uvozite svoj certifikat.';
$messages['signingdisabled'] = 'Podpisovanje S/MIME je onemogočil skrbnik.';
$messages['encryptiondisabled'] = 'Šifriranje S/MIME je onemogočil skrbnik.';
$messages['decryptedplaintext'] = 'To sporočilo vključuje vsebino iz šifriranega sporočila, zato ga je treba poslati (in shraniti) v šifrirani obliki.';
$labels['decryptedreplywarning'] = 'To sporočilo vključuje dešifrirano vsebino. Šifriranje samo po sebi ne overi izvirnega pošiljatelja. Preden delite citirano ali posredovano vsebino, tudi v šifriranem odgovoru, preverite izvirni podpis in vse prejemnike.';
$messages['conflictotherplugin'] = 'Sporočilo je že obdelal drug vtičnik za šifriranje. Sporočilo ni bilo poslano.';
$messages['bccsendfailed'] = 'Dostava ločeno šifrirane kopije Skp ni uspela. Sporočilo ni bilo poslano drugim prejemnikom, vendar so kopije Skp, dostavljene pred napako, morda že prispele – preverite, preden ga pošljete znova.';
$messages['bccmainsendfailed'] = 'Ločeno šifrirane kopije Skp so bile dostavljene, vendar pošiljanje drugim prejemnikom ni uspelo. Sporočila ne pošiljajte znova prejemnikom v polju Skp – že ga imajo.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nobeden od vaših zasebnih ključev ne more dešifrirati tega sporočila.';
$messages['decrypt_nokeys'] = 'Na tem strežniku nimate zasebnega ključa S/MIME. Uvozite svoj certifikat (Nastavitve > S/MIME certifikati).';
$messages['decrypt_failed'] = 'Dešifriranje ni uspelo.';
$messages['unsupportedalgorithm'] = 'Sporočilo uporablja algoritem, ki ni podprt ali pa je zastarel in onemogočen.';
$messages['unsupportedcompressed'] = 'Stisnjena vsebina S/MIME ni podprta.';
$messages['malformed'] = 'Struktura S/MIME je poškodovana.';
$messages['revocationunavailable'] = 'Podatki o preklicu niso na voljo.';
