<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Romanian localization (ro_RO)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificate S/MIME';
$labels['mykeystitle'] = 'Certificatele S/MIME și cheile private ale dumneavoastră';
$labels['contactcerts'] = 'Contacte S/MIME';
$labels['contactcertstitle'] = 'Certificatele S/MIME publice ale corespondenților dumneavoastră';
$labels['importtitle'] = 'Importă un certificat';
$labels['importkey'] = 'Importă certificat cu cheie privată';
$labels['importcert'] = 'Importă certificat public';
$labels['importkeyintro'] = 'Încărcați un fișier PKCS#12 (.p12/.pfx) sau un fișier PEM care conține certificatul dumneavoastră și cheia privată.';
$labels['importcertintro'] = 'Încărcați certificatul public al unui corespondent (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Fișier certificat';
$labels['certfile'] = 'Fișier certificat';
$labels['p12password'] = 'Parola fișierului';
$labels['passwordnotstored'] = 'Parola este folosită doar pentru a deschide fișierul acum. Nu este stocată niciodată.';
$labels['maxsize'] = 'Dimensiunea maximă a fișierului: $size';
$labels['import'] = 'Importă';
$labels['keyprops'] = 'Detalii certificat';
$labels['certprops'] = 'Detalii certificat';
$labels['keystorednotice'] = 'Cheia dumneavoastră privată este stocată în formă criptată pe server și este folosită numai pe server pentru a semna și a decripta mesaje. Nu este trimisă niciodată către browserul dumneavoastră și nu poate fi exportată.';
$labels['exportpublic'] = 'Descarcă certificatul public';
$labels['deletekey'] = 'Șterge certificatul și cheia privată';
$labels['deletecert'] = 'Șterge certificatul';
$labels['signidentities'] = 'Folosește pentru semnarea mesajelor de la';
$labels['signidentitieshint'] = 'Pot fi selectate doar identitățile a căror adresă de e-mail este inclusă în acest certificat.';
$labels['savebindings'] = 'Salvează';
$labels['unsavedchanges'] = 'Modificările nu au fost încă salvate.';
$labels['unsavedhint'] = 'Dacă configurația este corectă, faceți clic pe butonul "Salvează".';
$labels['bind_notusable'] = '(certificat expirat, încă nevalid sau neutilizabil pentru semnare)';
$labels['bind_wrongaddress'] = '(adresa nu figurează în certificat)';
$labels['preferredcert'] = 'Certificat folosit pentru criptare';
$labels['makepreferred'] = 'Folosește acest certificat';
$labels['certsforaddress'] = 'Certificate stocate pentru această adresă: $n';
$labels['nokeys'] = 'Niciun certificat importat încă';
$labels['nocerts'] = 'Încă nu a fost stocat niciun certificat al contactelor';
$labels['error'] = 'Eroare';
$labels['replacetitle'] = 'Schimbare certificat';
$labels['replacebutton'] = 'Stochează certificatul nou';
$labels['oldfingerprint'] = 'Certificat stocat (SHA-256)';
$labels['newfingerprint'] = 'Certificat nou (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Semnează în mod prestabilit toate mesajele cu S/MIME';
$labels['prefencryptdefault'] = 'Criptează în mod prestabilit toate mesajele cu S/MIME';

// certificate fields
$labels['subject'] = 'Subiect';
$labels['issuer'] = 'Emitent';
$labels['emailaddress'] = 'Adresă de e-mail';
$labels['serial'] = 'Număr de serie';
$labels['fingerprint'] = 'Amprentă SHA-256';
$labels['validfrom'] = 'Valabil de la';
$labels['validuntil'] = 'Valabil până la';
$labels['keyusage'] = 'Utilizarea cheii';
$labels['extkeyusage'] = 'Utilizarea extinsă a cheii';
$labels['keyalgorithm'] = 'Algoritmul cheii';
$labels['signaturealg'] = 'Algoritmul semnăturii';
$labels['chainstatus'] = 'Starea lanțului';
$labels['chain'] = 'Lanț de certificate';
$labels['usage'] = 'Utilizabil pentru';
$labels['usage_sign'] = 'semnare';
$labels['usage_encrypt'] = 'criptare';
$labels['trust'] = 'Încredere';
$labels['source'] = 'Sursă';
$labels['added'] = 'Adăugat';
$labels['digest'] = 'Algoritm hash';
$labels['signingtime'] = 'Momentul semnării (declarat de semnatar)';
$labels['notrestricted'] = 'fără restricții';
$labels['legacyemailshort'] = 'doar în câmpul învechit emailAddress al subiectului';
$labels['certdetails'] = 'Detalii certificat';
$labels['savesendercert'] = 'Salvează certificatul expeditorului în Contacte S/MIME';

$labels['badge_valid'] = 'valid';
$labels['badge_expired'] = 'expirat';
$labels['badge_notyet'] = 'încă nevalid';
$labels['badge_signing'] = 'semnare';
$labels['badge_preferred'] = 'preferat';
$labels['trust_verified'] = 'lanț verificat';
$labels['trust_untrusted'] = 'emitentul nu este de încredere';
$labels['trust_observed'] = 'observat (neverificat)';
$labels['source_import'] = 'importat de dumneavoastră';
$labels['source_message'] = 'salvat dintr-un mesaj semnat';

$labels['chainstatus_trusted'] = 'De încredere (lanț până la o ancoră de încredere configurată)';
$labels['chainstatus_untrusted_root'] = 'Certificatul rădăcină nu este de încredere';
$labels['chainstatus_incomplete'] = 'Lanț incomplet (emitent necunoscut)';
$labels['chainstatus_expired'] = 'Un certificat din lanț a expirat';
$labels['chainstatus_not_yet_valid'] = 'Un certificat din lanț nu este încă valid';
$labels['chainstatus_bad_purpose'] = 'Lanțul nu este valid pentru S/MIME';
$labels['chainstatus_no_trust_store'] = 'Niciun depozit de certificate CA de încredere configurat';
$labels['chainwarn_untrusted_root'] = 'Certificatul a fost emis de o autoritate de certificare (CA) în care acest server nu are încredere.';
$labels['chainwarn_incomplete'] = 'Emitentul acestui certificat este necunoscut, lanțul nu poate fi construit.';
$labels['chainwarn_expired'] = 'Un certificat din lanț a expirat.';
$labels['chainwarn_not_yet_valid'] = 'Un certificat din lanț nu este încă valid.';
$labels['chainwarn_bad_purpose'] = 'Lanțul de certificate nu este valid pentru protecția e-mailului.';
$labels['chainwarn_no_trust_store'] = 'Pe acest server nu este configurat niciun depozit de certificate CA de încredere; certificatele nu pot fi verificate.';

// compose
$labels['smimeoptions'] = 'Opțiuni S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Semnare S/MIME';
$labels['encrypt'] = 'Criptare S/MIME';
$labels['status'] = 'Stare S/MIME';
$labels['nocertificate'] = 'niciun certificat pentru această identitate';
$labels['id_nocert'] = 'niciun certificat pentru această identitate';
$labels['id_mismatch'] = 'certificatul nu conține această adresă';
$labels['id_expired'] = 'certificatul a expirat la $date';
$labels['id_notyet'] = 'certificatul nu este valid înainte de $date';
$labels['id_usage'] = 'certificatul nu poate fi folosit pentru semnare';
$labels['expiresat'] = 'valabil până la $date';
$labels['certvalid'] = 'certificat valid';
$labels['signingcert'] = 'Certificat:';
$labels['recipientsstatus'] = 'Certificatele destinatarilor:';
$labels['recipient_ok'] = 'certificat disponibil';
$labels['recipient_untrusted'] = 'certificat disponibil, emitentul nu este de încredere';
$labels['recipient_missing'] = 'fără certificat';
$labels['recipient_expired'] = 'certificat expirat';
$labels['recipient_invalid'] = 'certificat neutilizabil';
$labels['recipient_checking'] = 'se verifică...';
$labels['recipient_revocationunknown'] = 'certificat disponibil, starea revocării nu a putut fi verificată';
$labels['missingtitle'] = 'Lipsesc certificatele unor destinatari';
$labels['missingintro'] = 'Mesajul nu poate fi criptat pentru acești destinatari:';
$labels['sendwithoutencrypt'] = 'Mesajul NU a fost trimis. Puteți renunța și importa certificatele lipsă sau îl puteți trimite în mod explicit fără criptare.';
$labels['encryptlocked'] = 'Criptarea este impusă de administrator: mesajul poate fi trimis doar criptat.';
$labels['decryptedwarning'] = 'Conținutul citat sau înaintat provine dintr-un mesaj CRIPTAT: trimiterea fără criptare îl dezvăluie în text clar.';
$labels['sendunencrypted'] = 'Trimite fără criptare';
$labels['cancel'] = 'Renunță';
$labels['bccwarning'] = 'Destinatarii Bcc vor putea fi identificați de ceilalți destinatari prin intermediul mesajului criptat.';
$labels['forceencryptwarning'] = 'Mesajul original a fost criptat. Trimiterea fără criptare dezvăluie conținutul citat.';
$labels['signdisabledidentity'] = 'Identitatea selectată nu are un certificat S/MIME utilizabil - semnarea a fost dezactivată.';
$labels['enigmaconflict'] = 'PGP (Enigma) și S/MIME nu pot fi folosite pentru același mesaj.';
$labels['confirmdeletekey'] = 'Ștergeți acest certificat ȘI cheia sa privată? Mesajele criptate pentru acest certificat (inclusiv mesajele vechi) nu vor mai putea fi decriptate. Această acțiune nu poate fi anulată.';
$labels['confirmdeletecert'] = 'Ștergeți acest certificat al contactului?';
$labels['confirmreplace'] = 'Aveți deja un alt certificat pentru această adresă. Doriți să stocați certificatul nou și să îl folosiți de acum înainte?';
$labels['fingerprintold'] = 'Certificat stocat (SHA-256):';
$labels['fingerprintnew'] = 'Certificat nou (SHA-256):';
$labels['confirmuntrusted'] = 'Acest certificat NU este emis de o autoritate de certificare de încredere. Verificați amprenta lui împreună cu expeditorul (de ex. telefonic) înainte de a-l stoca: mesajele către această adresă vor fi criptate pentru acest certificat.';
$labels['saving'] = 'Se salvează...';
$labels['loading'] = 'Se încarcă...';
$labels['importkey'] = 'Importă certificat cu cheie privată';
$labels['importcert'] = 'Importă certificat public';

// message view status
$labels['severity_ok'] = 'În regulă';
$labels['severity_warning'] = 'Avertisment';
$labels['severity_error'] = 'Eroare';
$labels['badge_ok'] = 'S/MIME: semnătură verificată (detalii mai jos)';
$labels['badge_ok_enc'] = 'S/MIME: decriptat, semnătură verificată (detalii mai jos)';
$labels['badge_warning'] = 'S/MIME: verificați detaliile de mai jos';
$labels['badge_error'] = 'S/MIME: problemă - vedeți detaliile de mai jos';
$labels['badge_partial'] = 'S/MIME: doar o parte a acestui mesaj este protejată';
$labels['badge_none'] = 'Nesemnat cu S/MIME';
$labels['status_sig_ok'] = 'Semnătură S/MIME validă. Certificat de încredere. Adresa expeditorului corespunde.';
$labels['badge_norevocation'] = 'S/MIME: semnătură verificată; revocarea nu a fost verificată';
$labels['status_sig_norevocation'] = 'Semnătură S/MIME validă. Certificat de încredere. Adresa expeditorului corespunde. Revocarea certificatului nu a fost verificată.';
$labels['status_sig_norevocation_enc'] = 'Mesaj criptat. Semnătură S/MIME validă, certificat de încredere, adresa expeditorului corespunde. Revocarea certificatului nu a fost verificată.';
$labels['status_sig_ok_enc'] = 'Mesaj criptat. Semnătură S/MIME validă, certificat de încredere, adresa expeditorului corespunde.';
$labels['status_sig_untrusted'] = 'Semnătură validă criptografic, dar lanțul de certificate nu poate fi confirmat ca fiind de încredere.';
$labels['status_sig_untrusted_enc'] = 'Mesaj criptat. Semnătură validă criptografic, dar lanțul de certificate nu poate fi confirmat ca fiind de încredere.';
$labels['status_sig_expired'] = 'Semnătură validă, dar certificatul a expirat.';
$labels['status_sig_expired_enc'] = 'Mesaj criptat. Semnătură validă, dar certificatul a expirat.';
$labels['status_sig_notyet'] = 'Semnătură validă, dar certificatul nu este încă valid.';
$labels['status_sig_notyet_enc'] = 'Mesaj criptat. Semnătură validă, dar certificatul nu este încă valid.';
$labels['status_sig_warning'] = 'Semnătură validă criptografic, cu avertismente.';
$labels['status_sig_warning_enc'] = 'Mesaj criptat. Semnătură validă criptografic, cu avertismente.';
$labels['status_sig_invalid'] = 'Semnătura S/MIME este nevalidă sau mesajul a fost modificat.';
$labels['status_sig_invalid_enc'] = 'Mesaj criptat. Semnătura S/MIME este nevalidă sau mesajul a fost modificat.';
$labels['status_sig_mismatch'] = 'Certificatul de semnare nu corespunde adresei expeditorului.';
$labels['status_sig_mismatch_enc'] = 'Mesaj criptat. Certificatul de semnare nu corespunde adresei expeditorului.';
$labels['status_sig_revoked'] = 'Certificatul de semnare a fost revocat.';
$labels['status_sig_revoked_enc'] = 'Mesaj criptat. Certificatul de semnare a fost revocat.';
$labels['status_sig_badcert'] = 'Certificatul de semnare nu este valid pentru semnături de e-mail.';
$labels['status_sig_badcert_enc'] = 'Mesaj criptat. Certificatul de semnare nu este valid pentru semnături de e-mail.';
$labels['status_encrypted'] = 'Acest mesaj a fost criptat cu S/MIME și a fost decriptat.';
$labels['status_decrypt_failed'] = 'Acest mesaj este criptat cu S/MIME și nu a putut fi decriptat.';
$labels['status_encrypted_nested'] = 'Acest mesaj conține o parte criptată care nu a fost decriptată.';

$labels['sig_cryptovalid'] = 'Semnătura este validă criptografic (conținut nemodificat).';
$labels['sig_modified'] = 'Semnătura nu corespunde conținutului: mesajul a fost modificat după semnare.';
$labels['sig_unsupported'] = 'Semnătura folosește un algoritm neacceptat.';
$labels['sig_nosigner'] = 'Certificatul semnatarului nu este inclus în mesaj.';
$labels['sig_malformed'] = 'Structura S/MIME este deteriorată.';
$labels['sig_notverifiable'] = 'Partea semnată nu a putut fi verificată (este imbricată în alt conținut).';
$labels['sig_toomany'] = 'Acest mesaj conține prea multe semnături; aceasta nu a fost verificată.';
$labels['sig_multiplesigners'] = 'Mesajul conține mai multe semnături ($count); aici este evaluată doar prima.';
$labels['enc_weakcipher'] = 'Algoritmul $cipher folosit pentru criptarea conținutului este învechit.';
$labels['sig_forbiddendigest'] = 'Semnătura folosește algoritmul hash nesigur $digest și nu este acceptată.';
$labels['sig_weakdigest'] = 'Semnătura folosește algoritmul hash învechit $digest.';
$labels['sig_digestunverified'] = 'Algoritmul semnăturii nu a putut fi verificat în raport cu politica configurată.';
$labels['sig_partial'] = 'Doar o parte a acestui mesaj este semnată; celelalte părți nu sunt protejate.';
$labels['sig_canonicalized'] = 'Caracterele de sfârșit de linie ale mesajului au fost convertite în timpul transportului (conversie acceptată conform formei canonice S/MIME).';
$labels['chain_trusted'] = 'Certificat emis de o CA de încredere ($issuer).';
$labels['chain_untrusted'] = 'Acest server nu are încredere în emitent ($issuer).';
$labels['chain_incomplete'] = 'Lanțul de certificate nu poate fi construit (emitentul $issuer este necunoscut).';
$labels['chain_expiredpath'] = 'Un certificat din lanț a expirat.';
$labels['chain_notyetpath'] = 'Un certificat din lanț nu este încă valid.';
$labels['chain_badpurpose'] = 'Lanțul de certificate nu este valid pentru protecția e-mailului.';
$labels['chain_notruststore'] = 'Nu este configurat niciun depozit de certificate CA de încredere - lanțul nu a fost verificat.';
$labels['cert_expired'] = 'Certificatul a expirat la $date.';
$labels['cert_expired_signedwhilevalid'] = 'Certificatul a expirat la $date (momentul semnării declarat de semnatar: $signed, în perioada de valabilitate).';
$labels['cert_notyetvalid'] = 'Certificatul nu este valid înainte de $date.';
$labels['cert_badpurpose'] = 'Certificatul nu permite semnături de e-mail (utilizarea cheii / utilizarea extinsă a cheii).';
$labels['cert_smallkey'] = 'Certificatul folosește o cheie RSA slabă (lungime în biți: $bits).';
$labels['identity_match'] = 'Adresa expeditorului corespunde certificatului ($email).';
$labels['identity_senderonly'] = 'Adresa din antetul From nu corespunde certificatului ($email); corespunde doar antetul Sender.';
$labels['identity_mismatch'] = 'Certificatul ($email) NU corespunde adresei expeditorului ($from).';
$labels['identity_noemail'] = 'Certificatul nu conține nicio adresă de e-mail: expeditorul nu poate fi confirmat.';
$labels['identity_nofrom'] = 'Adresa expeditorului nu a putut fi determinată.';
$labels['identity_legacyemail'] = 'Adresa de e-mail este preluată din câmpul învechit emailAddress al subiectului.';
$labels['revocation_good'] = 'Starea revocării: nerevocat (CRL verificată).';
$labels['revocation_revoked'] = 'Starea revocării: REVOCAT la $date ($reason).';
$labels['revocation_unknown'] = 'Starea revocării: necunoscută (nu a putut fi verificată).';
$labels['revocation_notchecked'] = 'Starea revocării: neverificată.';
$labels['enc_decrypted'] = 'Decriptat ($cipher).';
$labels['enc_notsigned'] = 'Mesajul nu este semnat: expeditorul nu poate fi verificat.';
$labels['enc_unauthenticated'] = 'Criptarea nu protejează integritatea și nu există o semnătură validă: conținutul ar fi putut fi modificat.';
$labels['enc_notdecrypted'] = 'Părțile criptate din conținutul înaintat sau mixt nu sunt decriptate automat.';

$messages = [];
$messages['schemamissing'] = 'MIME Shield nu este instalat complet (lipsește schema bazei de date). Vă rugăm să contactați administratorul.';
$messages['protectionunavailable'] = 'Protecția S/MIME este obligatorie pentru acest mesaj, dar MIME Shield nu este disponibil (schema bazei de date lipsește sau este învechită). Mesajul nu a fost trimis. Vă rugăm să contactați administratorul.';
$messages['ratelimited'] = 'Prea multe încercări. Vă rugăm să așteptați câteva minute și să încercați din nou.';
$messages['keystoreunavailable'] = 'Depozitul de chei S/MIME nu este configurat pe acest server (lipsește cheia principală). Vă rugăm să contactați administratorul.';
$messages['keystorecorrupt'] = 'O cheie privată stocată nu a putut fi deblocată (verificarea integrității a eșuat). Vă rugăm să contactați administratorul.';
$messages['internalerror'] = 'Operațiunea S/MIME a eșuat. Mesajul nu a fost trimis.';
$messages['tempdirunavailable'] = 'S/MIME nu este disponibil: directorul temporar al serverului nu poate fi folosit. Mesajul nu a fost nici trimis, nici procesat. Vă rugăm să cereți administratorului să remedieze problema cu directorul temporar.';
$messages['dberror'] = 'Eroare de bază de date.';
$messages['notfound'] = 'Elementul nu a fost găsit.';
$messages['notloggedin'] = 'Sesiunea a expirat.';
$messages['invalidrequest'] = 'Cerere nevalidă.';
$messages['keyimported'] = 'Certificatul și cheia privată au fost importate.';
$messages['keyimportedbound'] = 'Certificatul și cheia privată au fost importate. Certificatul a fost atribuit automat identității corespunzătoare.';
$messages['keyimportedboundmulti'] = 'Certificatul și cheia privată au fost importate. Certificatul a fost atribuit automat identităților corespunzătoare.';
$messages['keydeleted'] = 'Certificatul și cheia privată au fost șterse.';
$messages['keyexists'] = 'Acest certificat a fost deja importat.';
$messages['certimported'] = 'Certificatul a fost importat.';
$messages['certimporteduntrusted'] = 'Certificatul a fost stocat, dar acest server nu are încredere în emitentul său.';
$messages['certupdated'] = 'Lanțul de certificate a fost actualizat.';
$messages['certdeleted'] = 'Certificatul a fost șters.';
$messages['certexists'] = 'Acest certificat este deja stocat.';
$messages['certsaved'] = 'Certificatul expeditorului a fost salvat.';
$messages['bindingssaved'] = 'Atribuirea certificatului la identități a fost salvată.';
$messages['preferredsaved'] = 'Salvat.';
$messages['fingerprintchanged'] = 'AVERTISMENT: aveți deja un alt certificat pentru această adresă. Amprenta certificatului s-a schimbat. Asigurați-vă că noul certificat aparține într-adevăr corespondentului dumneavoastră înainte de a-l stoca.';
$messages['badpassword'] = 'Parolă greșită pentru fișierul certificatului.';
$messages['p12legacy'] = 'Acest fișier PKCS#12 folosește un algoritm de criptare învechit (RC2, tipic pentru exportul Windows "TripleDES-SHA1"), care nu este acceptat. Exportați din nou certificatul cu criptarea "AES256-SHA256" (expertul de export al certificatelor din Windows) sau convertiți-l: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'Fișierul nu este un fișier PKCS#12 valid.';
$messages['p12nokey'] = 'Fișierul nu conține nicio cheie privată.';
$messages['importnocert'] = 'Fișierul nu conține niciun certificat pentru cheia privată.';
$messages['keymismatch'] = 'Certificatul nu corespunde cheii private.';
$messages['keyinvalid'] = 'Cheia privată nu a putut fi citită.';
$messages['keytooweak'] = 'Cheia privată este prea slabă (lungime în biți: $bits).';
$messages['keyunsupported'] = 'Tip de cheie neacceptat.';
$messages['certinvalid'] = 'Certificatul nu a putut fi citit.';
$messages['certnoemail'] = 'Certificatul nu conține nicio adresă de e-mail.';
$messages['certnoentity'] = 'Fișierul conține doar certificate CA. Importul certificatelor CA este rezervat administratorului.';
$messages['certnotsmime'] = 'Certificatul nu poate fi folosit pentru S/MIME.';
$messages['publiccontainskey'] = 'Fișierul conține o cheie privată. Folosiți "Certificate S/MIME" pentru a importa propriul certificat.';
$messages['importempty'] = 'Nu a fost încărcat niciun fișier.';
$messages['importtoolarge'] = 'Fișierul este prea mare.';
$messages['importtoomany'] = 'Fișierul conține prea multe certificate.';
$messages['importbadtype'] = 'Tip de fișier neacceptat.';
$messages['toomanykeys'] = 'A fost atins numărul maxim de certificate ($max).';
$messages['toomanycerts'] = 'A fost atins numărul maxim de certificate ale contactelor ($max).';
$messages['warn_cannotsign'] = 'Acest certificat nu poate fi folosit pentru semnare.';
$messages['warn_cannotencrypt'] = 'Acest certificat nu poate fi folosit pentru criptare.';
$messages['warn_expired'] = 'Acest certificat a expirat. Este păstrat pentru a decripta mesajele mai vechi, dar nu poate fi folosit pentru semnare.';
$messages['warn_notyetvalid'] = 'Acest certificat nu este încă valid.';
$messages['warn_noemail'] = 'Acest certificat nu conține nicio adresă de e-mail și nu poate fi atribuit unei identități.';
$messages['savecertrefused'] = 'Certificatul poate fi salvat doar dintr-un mesaj cu o semnătură validă care corespunde expeditorului.';
// sending
$messages['signnocert'] = 'Niciun certificat S/MIME nu este atribuit identității $email. Mesajul nu a fost trimis.';
$messages['signaddressmismatch'] = 'Certificatul S/MIME nu acoperă adresa $email. Mesajul nu a fost trimis.';
$messages['signcertexpired'] = 'Certificatul dumneavoastră S/MIME a expirat la $date. Mesajul nu a fost trimis.';
$messages['signcertnotyet'] = 'Certificatul dumneavoastră S/MIME nu este valid înainte de $date. Mesajul nu a fost trimis.';
$messages['signcertusage'] = 'Certificatul dumneavoastră nu poate fi folosit pentru semnare. Mesajul nu a fost trimis.';
$messages['signnoidentity'] = 'S/MIME necesită trimiterea de pe una dintre identitățile dumneavoastră. Mesajul nu a fost trimis.';
$messages['fromidentitymismatch'] = 'Adresa expeditorului (From) nu corespunde identității selectate. Mesajul nu a fost trimis.';
$messages['signfailed'] = 'Semnarea a eșuat. Mesajul nu a fost trimis.';
$messages['encryptfailed'] = 'Criptarea a eșuat. Mesajul nu a fost trimis.';
$messages['encryptmissingcerts'] = 'Nu există niciun certificat valid pentru $emails. Mesajul NU a fost trimis.';
$messages['encryptnoself'] = 'Un mesaj criptat trimis doar destinatarilor Bcc necesită propriul dumneavoastră certificat de criptare. Mesajul nu a fost trimis.';
$messages['norecipients'] = 'Niciun destinatar.';
$messages['toomanyrecipients'] = 'Prea mulți destinatari pentru criptarea S/MIME (cel mult $max).';
$messages['messagetoolarge'] = 'Mesajul este prea mare pentru procesarea S/MIME.';
$messages['draftnoselfcert'] = 'Ciorna nu a putut fi salvată în formă criptată: nu aveți un certificat de criptare propriu pentru această identitate. Dezactivați "Criptare S/MIME" sau importați certificatul dumneavoastră.';
$messages['signingdisabled'] = 'Semnarea S/MIME este dezactivată de administrator.';
$messages['encryptiondisabled'] = 'Criptarea S/MIME este dezactivată de administrator.';
$messages['decryptedplaintext'] = 'Acest mesaj include conținut dintr-un mesaj criptat și trebuie trimis (și salvat) criptat.';
$labels['decryptedreplywarning'] = 'Acest mesaj include conținut decriptat. Criptarea singură nu autentifică expeditorul original al acestuia. Verificați semnătura originală și toți destinatarii înainte de a partaja conținut citat sau înaintat, chiar și într-un răspuns criptat.';
$messages['conflictotherplugin'] = 'Mesajul a fost deja procesat de un alt plugin de criptare. Mesajul nu a fost trimis.';
$messages['bccsendfailed'] = 'Livrarea unei copii Bcc criptate separat a eșuat. Mesajul nu a fost trimis celorlalți destinatari, dar este posibil ca unele copii Bcc livrate înainte de eșec să fi ajuns deja - verificați înainte de a trimite din nou.';
$messages['bccmainsendfailed'] = 'Copiile Bcc criptate separat au fost livrate, dar trimiterea către ceilalți destinatari a eșuat. Nu trimiteți din nou mesajul destinatarilor Bcc - aceștia îl au deja.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Niciuna dintre cheile dumneavoastră private nu poate decripta acest mesaj.';
$messages['decrypt_nokeys'] = 'Nu aveți nicio cheie privată S/MIME pe acest server. Importați certificatul dumneavoastră (Setări personale > Certificate S/MIME).';
$messages['decrypt_failed'] = 'Decriptarea a eșuat.';
$messages['unsupportedalgorithm'] = 'Mesajul folosește un algoritm neacceptat (sau un algoritm învechit dezactivat).';
$messages['unsupportedcompressed'] = 'Conținutul S/MIME comprimat nu este acceptat.';
$messages['malformed'] = 'Structura S/MIME este deteriorată.';
$messages['revocationunavailable'] = 'Informațiile despre revocare nu sunt disponibile.';
