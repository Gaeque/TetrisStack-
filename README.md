
# Desafio Mestre - Fila e Pilha

Este projeto implementa o gerenciamento de peças com **fila circular** e **pilha linear** em C.

## Estruturas

- **Fila circular (capacidade 5):** mantém peças sempre disponíveis.
- **Pilha (capacidade 3):** reserva peças em ordem LIFO.

## Funcionalidades

- Jogar peça (dequeue).
- Reservar peça (fila -> pilha).
- Usar peça reservada (pop).
- Trocar frente da fila com topo da pilha.
- Troca múltipla (3 primeiros da fila <-> pilha inteira).
- Estado sempre exibido após cada ação.

## Compilação e Execução

No WSL ou Linux:

```bash
make
./jogo
```

Para limpar:

```bash
make clean
```
