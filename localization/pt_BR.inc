<?php

/**
 * Copyright (C) 2026 TaKeN.PL Usługi Informatyczne Marek Królikowski
 * Original author: Marek Królikowski (TaKeN)
 * Original project: https://github.com/takenek/mimeshield
 * SPDX-License-Identifier: GPL-3.0-or-later
 * See LICENSE and COPYRIGHT for the license and GPL section 7 attribution terms.
 *
 * MIME Shield - Portuguese (Brazil) localization (pt_BR)
 *
 * Machine translation of localization/en_US.inc, checked by automated reviews but not yet
 * reviewed by a native speaker. Corrections are welcome: please open a pull request at
 * https://github.com/takenek/mimeshield
 *
 * @license GPL-3.0-or-later
 */

$labels = [];
// settings menu / pages
$labels['mykeys'] = 'Certificados S/MIME';
$labels['mykeystitle'] = 'Seus certificados S/MIME e chaves privadas';
$labels['contactcerts'] = 'Contatos S/MIME';
$labels['contactcertstitle'] = 'Certificados S/MIME públicos dos seus correspondentes';
$labels['importtitle'] = 'Importar um certificado';
$labels['importkey'] = 'Importar certificado com chave privada';
$labels['importcert'] = 'Importar certificado público';
$labels['importkeyintro'] = 'Envie um arquivo PKCS#12 (.p12/.pfx) ou um arquivo PEM que contenha seu certificado e sua chave privada.';
$labels['importcertintro'] = 'Envie o certificado público de um correspondente (.cer, .crt, .pem, .der, .p7b).';
$labels['keyfile'] = 'Arquivo do certificado';
$labels['certfile'] = 'Arquivo do certificado';
$labels['p12password'] = 'Senha do arquivo';
$labels['passwordnotstored'] = 'A senha é usada apenas para abrir o arquivo agora. Ela nunca é armazenada.';
$labels['maxsize'] = 'Tamanho máximo do arquivo: $size';
$labels['import'] = 'Importar';
$labels['keyprops'] = 'Detalhes do certificado';
$labels['certprops'] = 'Detalhes do certificado';
$labels['keystorednotice'] = 'Sua chave privada é armazenada criptografada no servidor e é usada apenas no servidor para assinar e descriptografar mensagens. Ela nunca é enviada ao seu navegador e não pode ser exportada.';
$labels['exportpublic'] = 'Baixar certificado público';
$labels['deletekey'] = 'Excluir certificado e chave privada';
$labels['deletecert'] = 'Excluir certificado';
$labels['signidentities'] = 'Usar para assinar mensagens de';
$labels['signidentitieshint'] = 'Só podem ser selecionadas as identidades cujo endereço de e-mail esteja contido neste certificado.';
$labels['savebindings'] = 'Salvar';
$labels['unsavedchanges'] = 'As alterações ainda não foram salvas.';
$labels['unsavedhint'] = 'Se a configuração estiver correta, clique em Salvar.';
$labels['bind_notusable'] = '(certificado expirado, ainda não válido ou não utilizável para assinatura)';
$labels['bind_wrongaddress'] = '(endereço não consta no certificado)';
$labels['preferredcert'] = 'Certificado usado para criptografia';
$labels['makepreferred'] = 'Usar este certificado';
$labels['certsforaddress'] = '$n certificados armazenados para este endereço';
$labels['nokeys'] = 'Nenhum certificado importado ainda';
$labels['nocerts'] = 'Nenhum certificado de contato armazenado ainda';
$labels['error'] = 'Erro';
$labels['replacetitle'] = 'Alteração de certificado';
$labels['replacebutton'] = 'Armazenar novo certificado';
$labels['oldfingerprint'] = 'Certificado armazenado (SHA-256)';
$labels['newfingerprint'] = 'Novo certificado (SHA-256)';
$labels['smimeprefs'] = 'S/MIME (MIME Shield)';
$labels['prefsigndefault'] = 'Assinar todas as mensagens com S/MIME por padrão';
$labels['prefencryptdefault'] = 'Criptografar todas as mensagens com S/MIME por padrão';

// certificate fields
$labels['subject'] = 'Titular';
$labels['issuer'] = 'Emissor';
$labels['emailaddress'] = 'Endereço de e-mail';
$labels['serial'] = 'Número de série';
$labels['fingerprint'] = 'Impressão digital SHA-256';
$labels['validfrom'] = 'Válido a partir de';
$labels['validuntil'] = 'Válido até';
$labels['keyusage'] = 'Uso da chave';
$labels['extkeyusage'] = 'Uso estendido da chave';
$labels['keyalgorithm'] = 'Algoritmo da chave';
$labels['signaturealg'] = 'Algoritmo de assinatura';
$labels['chainstatus'] = 'Status da cadeia';
$labels['chain'] = 'Cadeia de certificados';
$labels['usage'] = 'Utilizável para';
$labels['usage_sign'] = 'assinatura';
$labels['usage_encrypt'] = 'criptografia';
$labels['trust'] = 'Confiança';
$labels['source'] = 'Origem';
$labels['added'] = 'Adicionado em';
$labels['digest'] = 'Algoritmo de hash';
$labels['signingtime'] = 'Hora da assinatura (declarada pelo signatário)';
$labels['notrestricted'] = 'sem restrição';
$labels['legacyemailshort'] = 'legado: somente emailAddress do titular';
$labels['certdetails'] = 'Detalhes do certificado';
$labels['savesendercert'] = 'Salvar certificado do remetente em Contatos S/MIME';

$labels['badge_valid'] = 'válido';
$labels['badge_expired'] = 'expirado';
$labels['badge_notyet'] = 'ainda não válido';
$labels['badge_signing'] = 'assinatura';
$labels['badge_preferred'] = 'preferencial';
$labels['trust_verified'] = 'cadeia verificada';
$labels['trust_untrusted'] = 'emissor não confiável';
$labels['trust_observed'] = 'observado (não verificado)';
$labels['source_import'] = 'importado por você';
$labels['source_message'] = 'salvo de uma mensagem assinada';

$labels['chainstatus_trusted'] = 'Confiável (cadeia até uma âncora de confiança configurada)';
$labels['chainstatus_untrusted_root'] = 'Certificado raiz não confiável';
$labels['chainstatus_incomplete'] = 'Cadeia incompleta (emissor desconhecido)';
$labels['chainstatus_expired'] = 'Um certificado da cadeia expirou';
$labels['chainstatus_not_yet_valid'] = 'Um certificado da cadeia ainda não é válido';
$labels['chainstatus_bad_purpose'] = 'Cadeia não válida para S/MIME';
$labels['chainstatus_no_trust_store'] = 'Nenhum repositório de confiança configurado';
$labels['chainwarn_untrusted_root'] = 'O certificado foi emitido por uma AC em que este servidor não confia.';
$labels['chainwarn_incomplete'] = 'O emissor deste certificado é desconhecido; a cadeia não pode ser construída.';
$labels['chainwarn_expired'] = 'Um certificado da cadeia expirou.';
$labels['chainwarn_not_yet_valid'] = 'Um certificado da cadeia ainda não é válido.';
$labels['chainwarn_bad_purpose'] = 'A cadeia de certificados não é válida para proteção de e-mail.';
$labels['chainwarn_no_trust_store'] = 'Nenhum repositório de ACs confiáveis está configurado neste servidor; os certificados não podem ser verificados.';

// compose
$labels['smimeoptions'] = 'Opções S/MIME';
$labels['smimesection'] = 'S/MIME';
$labels['sign'] = 'Assinar com S/MIME';
$labels['encrypt'] = 'Criptografar com S/MIME';
$labels['status'] = 'Status S/MIME';
$labels['nocertificate'] = 'nenhum certificado para esta identidade';
$labels['id_nocert'] = 'nenhum certificado para esta identidade';
$labels['id_mismatch'] = 'o certificado não contém este endereço';
$labels['id_expired'] = 'certificado expirou em $date';
$labels['id_notyet'] = 'certificado não válido antes de $date';
$labels['id_usage'] = 'certificado não utilizável para assinatura';
$labels['expiresat'] = 'válido até $date';
$labels['certvalid'] = 'certificado válido';
$labels['signingcert'] = 'Certificado:';
$labels['recipientsstatus'] = 'Certificados dos destinatários:';
$labels['recipient_ok'] = 'certificado disponível';
$labels['recipient_untrusted'] = 'certificado disponível, emissor não confiável';
$labels['recipient_missing'] = 'nenhum certificado';
$labels['recipient_expired'] = 'certificado expirado';
$labels['recipient_invalid'] = 'certificado não utilizável';
$labels['recipient_checking'] = 'verificando...';
$labels['recipient_revocationunknown'] = 'certificado disponível, não foi possível verificar o status de revogação';
$labels['missingtitle'] = 'Faltam certificados de destinatários';
$labels['missingintro'] = 'A mensagem não pode ser criptografada para estes destinatários:';
$labels['sendwithoutencrypt'] = 'A mensagem NÃO foi enviada. Você pode cancelar e importar os certificados ausentes ou enviá-la explicitamente sem criptografia.';
$labels['encryptlocked'] = 'A criptografia é exigida pelo administrador: a mensagem só pode ser enviada criptografada.';
$labels['decryptedwarning'] = 'O conteúdo citado ou encaminhado vem de uma mensagem CRIPTOGRAFADA: enviar sem criptografia o expõe em texto claro.';
$labels['sendunencrypted'] = 'Enviar sem criptografia';
$labels['cancel'] = 'Cancelar';
$labels['bccwarning'] = 'Os destinatários em Cco poderão ser identificados pelos demais destinatários por meio da mensagem criptografada.';
$labels['forceencryptwarning'] = 'A mensagem original estava criptografada. Enviar sem criptografia revela o conteúdo citado.';
$labels['signdisabledidentity'] = 'A identidade selecionada não tem um certificado S/MIME utilizável. A assinatura foi desativada.';
$labels['enigmaconflict'] = 'PGP (Enigma) e S/MIME não podem ser usados na mesma mensagem.';
$labels['confirmdeletekey'] = 'Excluir este certificado E sua chave privada? As mensagens criptografadas para este certificado (inclusive as antigas) não poderão mais ser descriptografadas. Esta ação não pode ser desfeita.';
$labels['confirmdeletecert'] = 'Excluir este certificado de contato?';
$labels['confirmreplace'] = 'Você já tem um certificado diferente para este endereço. Armazenar o novo certificado e usá-lo a partir de agora?';
$labels['fingerprintold'] = 'Certificado armazenado (SHA-256):';
$labels['fingerprintnew'] = 'Novo certificado (SHA-256):';
$labels['confirmuntrusted'] = 'Este certificado NÃO foi emitido por uma autoridade certificadora confiável. Antes de armazená-lo, compare a impressão digital dele com a informada pelo remetente (por exemplo, por telefone): as mensagens para este endereço serão criptografadas para este certificado.';
$labels['saving'] = 'Salvando...';
$labels['loading'] = 'Carregando...';
$labels['importkey'] = 'Importar certificado com chave privada';
$labels['importcert'] = 'Importar certificado público';

// message view status
$labels['severity_ok'] = 'OK';
$labels['severity_warning'] = 'Aviso';
$labels['severity_error'] = 'Erro';
$labels['badge_ok'] = 'S/MIME: assinatura verificada (detalhes abaixo)';
$labels['badge_ok_enc'] = 'S/MIME: descriptografada, assinatura verificada (detalhes abaixo)';
$labels['badge_warning'] = 'S/MIME: verifique os detalhes abaixo';
$labels['badge_error'] = 'S/MIME: problema — veja os detalhes abaixo';
$labels['badge_partial'] = 'S/MIME: apenas uma parte desta mensagem está protegida';
$labels['badge_none'] = 'Não assinada com S/MIME';
$labels['status_sig_ok'] = 'Assinatura S/MIME válida. Certificado confiável. O endereço do remetente corresponde.';
$labels['badge_norevocation'] = 'S/MIME: assinatura verificada; revogação não verificada';
$labels['status_sig_norevocation'] = 'Assinatura S/MIME válida. Certificado confiável. O endereço do remetente corresponde. A revogação do certificado não foi verificada.';
$labels['status_sig_norevocation_enc'] = 'Mensagem criptografada. Assinatura S/MIME válida, certificado confiável, o endereço do remetente corresponde. A revogação do certificado não foi verificada.';
$labels['status_sig_ok_enc'] = 'Mensagem criptografada. Assinatura S/MIME válida, certificado confiável, o endereço do remetente corresponde.';
$labels['status_sig_untrusted'] = 'Assinatura criptograficamente válida, mas não é possível confirmar que a cadeia de certificados é confiável.';
$labels['status_sig_untrusted_enc'] = 'Mensagem criptografada. Assinatura criptograficamente válida, mas não é possível confirmar que a cadeia de certificados é confiável.';
$labels['status_sig_expired'] = 'Assinatura válida, mas o certificado expirou.';
$labels['status_sig_expired_enc'] = 'Mensagem criptografada. Assinatura válida, mas o certificado expirou.';
$labels['status_sig_notyet'] = 'Assinatura válida, mas o certificado ainda não é válido.';
$labels['status_sig_notyet_enc'] = 'Mensagem criptografada. Assinatura válida, mas o certificado ainda não é válido.';
$labels['status_sig_warning'] = 'Assinatura criptograficamente válida, com avisos.';
$labels['status_sig_warning_enc'] = 'Mensagem criptografada. Assinatura criptograficamente válida, com avisos.';
$labels['status_sig_invalid'] = 'A assinatura S/MIME é inválida ou a mensagem foi modificada.';
$labels['status_sig_invalid_enc'] = 'Mensagem criptografada. A assinatura S/MIME é inválida ou a mensagem foi modificada.';
$labels['status_sig_mismatch'] = 'O certificado de assinatura não corresponde ao endereço do remetente.';
$labels['status_sig_mismatch_enc'] = 'Mensagem criptografada. O certificado de assinatura não corresponde ao endereço do remetente.';
$labels['status_sig_revoked'] = 'O certificado de assinatura foi revogado.';
$labels['status_sig_revoked_enc'] = 'Mensagem criptografada. O certificado de assinatura foi revogado.';
$labels['status_sig_badcert'] = 'O certificado de assinatura não é válido para assinaturas de e-mail.';
$labels['status_sig_badcert_enc'] = 'Mensagem criptografada. O certificado de assinatura não é válido para assinaturas de e-mail.';
$labels['status_encrypted'] = 'Esta mensagem foi criptografada com S/MIME e foi descriptografada.';
$labels['status_decrypt_failed'] = 'Esta mensagem está criptografada com S/MIME e não pôde ser descriptografada.';
$labels['status_encrypted_nested'] = 'Esta mensagem contém uma parte criptografada que não foi descriptografada.';

$labels['sig_cryptovalid'] = 'A assinatura é criptograficamente válida (conteúdo inalterado).';
$labels['sig_modified'] = 'A assinatura não corresponde ao conteúdo: a mensagem foi modificada após a assinatura.';
$labels['sig_unsupported'] = 'A assinatura usa um algoritmo não suportado.';
$labels['sig_nosigner'] = 'O certificado do signatário não está incluído na mensagem.';
$labels['sig_malformed'] = 'A estrutura S/MIME está danificada.';
$labels['sig_notverifiable'] = 'A parte assinada não pôde ser verificada (aninhada dentro de outro conteúdo).';
$labels['sig_toomany'] = 'Esta mensagem contém assinaturas demais; esta assinatura não foi verificada.';
$labels['sig_multiplesigners'] = 'A mensagem contém $count assinaturas; apenas a primeira é avaliada aqui.';
$labels['enc_weakcipher'] = 'O algoritmo $cipher usado para criptografar o conteúdo é obsoleto.';
$labels['sig_forbiddendigest'] = 'A assinatura usa o algoritmo de hash inseguro $digest e não é aceita.';
$labels['sig_weakdigest'] = 'A assinatura usa o algoritmo de hash legado $digest.';
$labels['sig_digestunverified'] = 'Não foi possível verificar o algoritmo de assinatura em relação à política configurada.';
$labels['sig_partial'] = 'Apenas uma parte desta mensagem está assinada; as outras partes não estão protegidas.';
$labels['sig_canonicalized'] = 'As quebras de linha da mensagem foram convertidas durante o trânsito (o que é aceito conforme a forma canônica do S/MIME).';
$labels['chain_trusted'] = 'Certificado emitido por uma AC confiável ($issuer).';
$labels['chain_untrusted'] = 'Este servidor não confia no emissor ($issuer).';
$labels['chain_incomplete'] = 'Não é possível construir a cadeia de certificados (emissor $issuer desconhecido).';
$labels['chain_expiredpath'] = 'Um certificado da cadeia expirou.';
$labels['chain_notyetpath'] = 'Um certificado da cadeia ainda não é válido.';
$labels['chain_badpurpose'] = 'A cadeia de certificados não é válida para proteção de e-mail.';
$labels['chain_notruststore'] = 'Nenhum repositório de ACs confiáveis está configurado. A cadeia não foi verificada.';
$labels['cert_expired'] = 'O certificado expirou em $date.';
$labels['cert_expired_signedwhilevalid'] = 'O certificado expirou em $date (hora da assinatura declarada pelo signatário: $signed, quando ainda era válido).';
$labels['cert_notyetvalid'] = 'O certificado não é válido antes de $date.';
$labels['cert_badpurpose'] = 'O certificado não permite assinaturas de e-mail (uso da chave / uso estendido da chave).';
$labels['cert_smallkey'] = 'O certificado usa uma chave RSA fraca de $bits bits.';
$labels['identity_match'] = 'O endereço do remetente corresponde ao certificado ($email).';
$labels['identity_senderonly'] = 'O endereço do cabeçalho "De" (From) não corresponde ao certificado ($email); apenas o cabeçalho "Remetente" (Sender) corresponde.';
$labels['identity_mismatch'] = 'O certificado ($email) NÃO corresponde ao endereço do remetente ($from).';
$labels['identity_noemail'] = 'O certificado não contém endereço de e-mail: o remetente não pode ser confirmado.';
$labels['identity_nofrom'] = 'Não foi possível determinar o endereço do remetente.';
$labels['identity_legacyemail'] = 'O endereço de e-mail foi obtido do campo legado emailAddress do titular.';
$labels['revocation_good'] = 'Status de revogação: não revogado (CRL verificada).';
$labels['revocation_revoked'] = 'Status de revogação: REVOGADO em $date ($reason).';
$labels['revocation_unknown'] = 'Status de revogação: desconhecido (não foi possível verificar).';
$labels['revocation_notchecked'] = 'Status de revogação: não verificado.';
$labels['enc_decrypted'] = 'Mensagem descriptografada ($cipher).';
$labels['enc_notsigned'] = 'A mensagem não está assinada: o remetente não pode ser verificado.';
$labels['enc_unauthenticated'] = 'A criptografia não protege a integridade e não há assinatura válida: o conteúdo pode ter sido alterado.';
$labels['enc_notdecrypted'] = 'Partes criptografadas dentro de conteúdo encaminhado ou misto não são descriptografadas automaticamente.';

$messages = [];
$messages['schemamissing'] = 'O MIME Shield não está instalado completamente (esquema do banco de dados ausente). Entre em contato com o administrador.';
$messages['protectionunavailable'] = 'A proteção S/MIME é obrigatória para esta mensagem, mas o MIME Shield não está disponível (esquema do banco de dados ausente ou desatualizado). A mensagem não foi enviada. Entre em contato com o administrador.';
$messages['ratelimited'] = 'Tentativas demais. Aguarde alguns minutos e tente novamente.';
$messages['keystoreunavailable'] = 'O repositório de chaves S/MIME não está configurado neste servidor (chave mestra ausente). Entre em contato com o administrador.';
$messages['keystorecorrupt'] = 'Não foi possível desbloquear uma chave privada armazenada (falha na verificação de integridade). Entre em contato com o administrador.';
$messages['internalerror'] = 'A operação S/MIME falhou. A mensagem não foi enviada.';
$messages['tempdirunavailable'] = 'O S/MIME está indisponível: o diretório temporário do servidor não pode ser usado. A mensagem não foi enviada nem processada. Peça ao administrador que corrija o diretório temporário.';
$messages['dberror'] = 'Erro no banco de dados.';
$messages['notfound'] = 'Item não encontrado.';
$messages['notloggedin'] = 'Sessão expirada.';
$messages['invalidrequest'] = 'Requisição inválida.';
$messages['keyimported'] = 'Certificado e chave privada importados.';
$messages['keyimportedbound'] = 'Certificado e chave privada importados. O certificado foi atribuído automaticamente à identidade correspondente.';
$messages['keyimportedboundmulti'] = 'Certificado e chave privada importados. O certificado foi atribuído automaticamente às identidades correspondentes.';
$messages['keydeleted'] = 'Certificado e chave privada excluídos.';
$messages['keyexists'] = 'Este certificado já foi importado.';
$messages['certimported'] = 'Certificado importado.';
$messages['certimporteduntrusted'] = 'O certificado foi armazenado, mas este servidor não confia no emissor dele.';
$messages['certupdated'] = 'A cadeia de certificados foi atualizada.';
$messages['certdeleted'] = 'Certificado excluído.';
$messages['certexists'] = 'Este certificado já está armazenado.';
$messages['certsaved'] = 'Certificado do remetente salvo.';
$messages['bindingssaved'] = 'Atribuição do certificado às identidades salva.';
$messages['preferredsaved'] = 'Salvo.';
$messages['fingerprintchanged'] = 'ATENÇÃO: você já tem um certificado diferente para este endereço. A impressão digital do certificado mudou. Certifique-se de que o novo certificado realmente pertence ao seu correspondente antes de armazená-lo.';
$messages['badpassword'] = 'Senha incorreta para o arquivo do certificado.';
$messages['p12legacy'] = 'Este arquivo PKCS#12 usa um algoritmo de criptografia obsoleto (RC2, típico da exportação "TripleDES-SHA1" do Windows) que não é suportado. Exporte o certificado novamente com a criptografia "AES256-SHA256" (assistente de exportação de certificados do Windows) ou converta-o: openssl pkcs12 -legacy -in old.pfx -nodes | openssl pkcs12 -export -out new.p12';
$messages['p12invalid'] = 'O arquivo não é um arquivo PKCS#12 válido.';
$messages['p12nokey'] = 'O arquivo não contém chave privada.';
$messages['importnocert'] = 'O arquivo não contém certificado para a chave privada.';
$messages['keymismatch'] = 'O certificado não corresponde à chave privada.';
$messages['keyinvalid'] = 'Não foi possível ler a chave privada.';
$messages['keytooweak'] = 'A chave privada é fraca demais ($bits bits).';
$messages['keyunsupported'] = 'Tipo de chave não suportado.';
$messages['certinvalid'] = 'Não foi possível ler o certificado.';
$messages['certnoemail'] = 'O certificado não contém endereço de e-mail.';
$messages['certnoentity'] = 'O arquivo contém apenas certificados de AC. A importação de certificados de AC é reservada ao administrador.';
$messages['certnotsmime'] = 'O certificado não é utilizável para S/MIME.';
$messages['publiccontainskey'] = 'O arquivo contém uma chave privada. Use "Certificados S/MIME" para importar seu próprio certificado.';
$messages['importempty'] = 'Nenhum arquivo foi enviado.';
$messages['importtoolarge'] = 'O arquivo é grande demais.';
$messages['importtoomany'] = 'O arquivo contém certificados demais.';
$messages['importbadtype'] = 'Tipo de arquivo não suportado.';
$messages['toomanykeys'] = 'Número máximo de certificados atingido ($max).';
$messages['toomanycerts'] = 'Número máximo de certificados de contato atingido ($max).';
$messages['warn_cannotsign'] = 'Este certificado não pode ser usado para assinatura.';
$messages['warn_cannotencrypt'] = 'Este certificado não pode ser usado para criptografia.';
$messages['warn_expired'] = 'Este certificado expirou. Ele é mantido para descriptografar mensagens antigas, mas não pode ser usado para assinatura.';
$messages['warn_notyetvalid'] = 'Este certificado ainda não é válido.';
$messages['warn_noemail'] = 'Este certificado não contém endereço de e-mail e não pode ser atribuído a uma identidade.';
$messages['savecertrefused'] = 'O certificado só pode ser salvo a partir de uma mensagem com assinatura válida que corresponda ao remetente.';
// sending
$messages['signnocert'] = 'Nenhum certificado S/MIME está atribuído à identidade $email. A mensagem não foi enviada.';
$messages['signaddressmismatch'] = 'O certificado S/MIME não abrange o endereço $email. A mensagem não foi enviada.';
$messages['signcertexpired'] = 'Seu certificado S/MIME expirou em $date. A mensagem não foi enviada.';
$messages['signcertnotyet'] = 'Seu certificado S/MIME não é válido antes de $date. A mensagem não foi enviada.';
$messages['signcertusage'] = 'Seu certificado não pode ser usado para assinatura. A mensagem não foi enviada.';
$messages['signnoidentity'] = 'O S/MIME exige o envio a partir de uma de suas identidades. A mensagem não foi enviada.';
$messages['fromidentitymismatch'] = 'O endereço do campo "De" (From) não corresponde à identidade selecionada. A mensagem não foi enviada.';
$messages['signfailed'] = 'Falha na assinatura. A mensagem não foi enviada.';
$messages['encryptfailed'] = 'Falha na criptografia. A mensagem não foi enviada.';
$messages['encryptmissingcerts'] = 'Nenhum certificado válido para: $emails. A mensagem NÃO foi enviada.';
$messages['encryptnoself'] = 'Uma mensagem criptografada apenas para destinatários em Cco exige seu próprio certificado de criptografia. A mensagem não foi enviada.';
$messages['norecipients'] = 'Nenhum destinatário.';
$messages['toomanyrecipients'] = 'Destinatários demais para criptografia S/MIME (máximo $max).';
$messages['messagetoolarge'] = 'A mensagem é grande demais para o processamento S/MIME.';
$messages['draftnoselfcert'] = 'Não foi possível salvar o rascunho criptografado: você não tem um certificado de criptografia próprio para esta identidade. Desative "Criptografar com S/MIME" ou importe seu certificado.';
$messages['signingdisabled'] = 'A assinatura S/MIME está desativada pelo administrador.';
$messages['encryptiondisabled'] = 'A criptografia S/MIME está desativada pelo administrador.';
$messages['decryptedplaintext'] = 'Esta mensagem contém conteúdo de uma mensagem criptografada e deve ser enviada (e salva) criptografada.';
$labels['decryptedreplywarning'] = 'Esta mensagem inclui conteúdo descriptografado. A criptografia, por si só, não autentica o remetente original. Verifique a assinatura original e todos os destinatários antes de compartilhar conteúdo citado ou encaminhado, mesmo em uma resposta criptografada.';
$messages['conflictotherplugin'] = 'A mensagem já foi processada por outro plugin de criptografia. A mensagem não foi enviada.';
$messages['bccsendfailed'] = 'A entrega de uma cópia em Cco criptografada separadamente falhou. A mensagem não foi enviada aos demais destinatários, mas as cópias em Cco entregues antes da falha podem já ter chegado. Verifique antes de enviar novamente.';
$messages['bccmainsendfailed'] = 'As cópias em Cco criptografadas separadamente foram entregues, mas o envio aos demais destinatários falhou. Não envie a mensagem novamente aos destinatários em Cco: eles já a receberam.';
// decrypt / verify
$messages['decrypt_nokey'] = 'Nenhuma das suas chaves privadas consegue descriptografar esta mensagem.';
$messages['decrypt_nokeys'] = 'Você não tem nenhuma chave privada S/MIME neste servidor. Importe seu certificado (Configurações > Certificados S/MIME).';
$messages['decrypt_failed'] = 'Falha ao descriptografar.';
$messages['unsupportedalgorithm'] = 'A mensagem usa um algoritmo não suportado (ou legado desativado).';
$messages['unsupportedcompressed'] = 'Conteúdo S/MIME compactado não é suportado.';
$messages['malformed'] = 'A estrutura S/MIME está danificada.';
$messages['revocationunavailable'] = 'Informações de revogação indisponíveis.';
