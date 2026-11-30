# v1.0.7 — Correção de crash na informação de cartas

**Tag sugerida:** `v1.0.7`  
**Target:** `master`  
**Asset:** `EdoPro.1.0.7.rar` (Windows x86)

---

## Destaque desta versão

### Correção do crash em `CGUICustomText::breakText`

A informação de cartas agora é protegida por um `std::recursive_mutex` dedicado. Antes, a thread do parser de duelos e a thread principal (tradução/UI) podiam chamar `ShowCardInfo` ao mesmo tempo e reconstruir o layout do texto simultaneamente, corrompendo `BrokenText` e fechando o jogo.

O lock foi aplicado em:

- `SetPersistentCardInfo`
- `RestorePersistentCardInfo`
- `ToggleCardInfoLock`
- `ShowCardInfo`
- `ShowCardPopup`
- `RefreshCardInfoTextPositions`
- `ClearCardInfo`

Resultado: atualizações de informação de carta, tradução e popups deixam de disputar os widgets do Irrlicht, eliminando o crash intermitente.

---

## Tudo o que está incluído

Esta release contém a correção acima **e tudo o que já havia sido entregue na v1.0.6**. Se você vem de uma versão anterior à 1.0.6, este é o pacote completo.

### Servidor, salas e Quick Match

- Lobby completo: lista de salas online, filtros, senha de sala e entrada direta pelo ID.
- Quick Match com seleção de banlist/estilo, timeout de busca de 5 minutos, contagem regressiva de preparação do host, criação automática de host quando nenhuma sala é encontrada e verificação de “pronto” de 10 segundos que expulsa jogadores inativos.
- Tratamento inteligente de rejeições: erros de deck (cartas OCG-only, tipos inválidos no Main Deck, cartas não oficiais/pré-release) e a mensagem “You were kicked from this room before” são detectados pelo tipo/mensagem do erro em qualquer idioma. Salas rejeitadas são ignoradas por ID, nome da sala e nome do host até o início de uma partida.
- Botão **Desistir** na tela do deck de apoio; o Desistir também fica liberado assim que você entra na partida.

### Replays

- Controle de velocidade de reprodução (0,25x a 2x) na janela de replays e nas Configurações, salvo entre sessões.
- Salvamento automático de replays com nomes únicos baseados no par de jogadores (`01`, `02`, `03`...), sem o sufixo “win”.
- Gerenciador de replays: apagar todos, tocar próximo (fila com vários replays selecionados) e apagar selecionados. Rótulos traduzidos, botões alinhados e sem travamento ao encadear replays.
- Funções de hash SHA-256 para dados e arquivos.

### Cartas e visuais

- Tecla de trava de carta (padrão: `'`): mantém a arte da carta selecionada fixada acima das cartas jogadas, animações, popups e botões, em duelos e replays. Não sobrescreve mais o recurso “Persistent Card Information”.
- Popup de carta com duplo clique agora fica acima de todos os outros elementos da interface.
- Variantes de arte: `bg`, `bg_menu`, `bg_deck` e `cover`, além das variantes numeradas (`bg01`, `bg_menu01`, ...), com fallback para `./textures` quando a skin ativa não inclui a arte. Novas opções para escolher cada arte e abrir a pasta de texturas.
- Resolução inicial e escala da interface são salvas e reutilizadas como padrão na próxima abertura.

### Traduções

- Novo sistema de tradução com cache SQLite e worker em segundo plano, usando YGOPRODeck e Yugipedia como fontes, com opções configuráveis nas Configurações.
- URLs de imagem de carta obtidas pela Yugipedia no downloader de imagens.

### Áudio

- Pasta de BGM personalizada com seletor de pasta (funciona com subpastas), opção de BGM aleatória e controles de aplicar/remover.

### Build e dependências

- Integração do vcpkg para Windows/MSVC, com suporte a manual-link em Debug e Release e filtros de plataforma refinados.
- Backend miniaudio habilitado e tratamento de erros do script de build melhorado.

---

## Instalação

1. Baixe `EdoPro.1.0.7.rar` nos assets desta release.
2. Extraia para uma pasta de sua preferência.
3. Execute `ygopro.exe`.

Se você já usa uma versão anterior, faça backup da pasta `config` (ou das suas configurações) antes de substituir os arquivos.

---

## Changelog completo

- Somente esta versão:  
  https://github.com/LRamony/edopro/compare/v1.0.6...v1.0.7
- Tudo desde a base 41.0.2:  
  https://github.com/LRamony/edopro/compare/41.0.2...v1.0.7

---

## Observação

A release **v1.0.6** já está publicada em  
https://github.com/LRamony/edopro/releases/tag/v1.0.6  
com o asset `EdoPro.1.0.6.rar`. Esta v1.0.7 é a continuação dela e inclui a correção do crash.
