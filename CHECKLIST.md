# Checklist de alterações (rodada atual)

> Preservar créditos/alterações existentes no working tree. Executar um item por vez. Compilar ao final com o comando do usuário.

- [x] 1. Carta travada pela tecla configurável deve ficar acima de cartas jogadas/imagens em partidas e replays.
- [x] 2. Artes na aba Cliente: padrão `bg_deck`/`bg`/`bg_menu`/`cover` e variantes numeradas (`bg_deck01`, `bg01`, `bg_menu01`, `cover01`).
- [x] 3. BGM Folder: o browse deve localizar pastas com músicas (inclusive em subpastas/caminhos como `D:\Videos\Editar IA\Pack IA\Musica de background`), não apenas arquivos soltos.
- [x] 4. Tela “Finalizado o uso do deck de apoio”: adicionar botão Desistir e liberar o Desistir ao entrar na partida, mesmo que o outro jogador ainda esteja nessa tela.
- [x] 5. Popup de carta (duplo clique) deve ficar acima de todos os outros elementos/eventos.
- [x] 6. Quick match: detectar erros de deck (OCG-only, tipos inválidos no Main Deck, carta não oficial/pré-release) e “Unable to join. You were kicked from this room before.” em qualquer idioma; sair da sala e bloquear reentrada por id da sala, nome da sala e nome do host até o início da partida.
- [x] 7. Quick match: timer de 5 min não pode resetar ao sair de sala sem partida iniciada; ao expirar, criar host; jogador que não marcar campo em 10 s deve ser expulso; ao marcar, iniciar partida.
- [x] 8. Replay: botões de apagar todos, selecionar/rodar em seguida e selecionar/apagar selecionados devem estar disponíveis na janela de replays.
- [x] 9. Salvamento automático de replay: remover “win” do nome e numerar por par de jogadores (`01`, `02`, `03`...).
- [x] 10. Aba Sistema: opções de resolução de tela para abertura padrão; escala alterada deve virar o novo padrão.
- [x] 11. Compilar tudo com o comando do usuário (MSBuild Release/Win32 com parâmetros Vcpkg) e conferir erros.
- [x] 12. Play next: corrigir travamento/fechamento ao encadear replay (evitar `join()` na própria thread).
- [x] 13. Play next: traduzir rótulo do botão e popup conforme idioma e alinhar botões da janela de replays.
- [x] 14. Play next: executar todos os replays selecionados, iniciando o primeiro imediatamente e encadeando os demais após cada fim de partida.
- [x] 15. Corrigir crash de corrupção do `CGUICustomText::breakText` ao atualizar info de carta simultaneamente pela thread do parser e pela thread principal (tradução).
- [x] 16. Quick match: ao voltar a buscar após partida/kick com "Search Next", reiniciar a janela de 5 minutos se o deadline antigo já expirou, evitando criar sala host imediatamente.
- [x] 17. Quick match: ao sair de uma sala por timeout de 10s ou por entrar como espectador, registrar host/sala como rejeitados nesta sessão para não reentrar.
