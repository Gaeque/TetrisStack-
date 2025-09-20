
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "estruturas.h"

// Função para exibir menu
void menu() {
    printf("\n=== Gerenciador de Peças ===\n");
    printf("1 - Jogar peça da frente da fila\n");
    printf("2 - Enviar peça da fila para a pilha de reserva\n");
    printf("3 - Usar peça da pilha de reserva\n");
    printf("4 - Trocar peça da frente da fila com o topo da pilha\n");
    printf("5 - Trocar os 3 primeiros da fila com as 3 peças da pilha\n");
    printf("0 - Sair\n");
    printf("Escolha: ");
}

int main() {
    Fila fila;
    Pilha pilha;
    int opcao;
    int idCounter = 0;

    srand(time(NULL));

    inicializarFila(&fila);
    inicializarPilha(&pilha);

    // Preenche a fila inicial
    for (int i = 0; i < MAX_FILA; i++) {
        enfileirar(&fila, gerarPeca(&idCounter));
    }

    do {
        exibirEstado(&fila, &pilha);
        menu();
        scanf("%d", &opcao);
        getchar(); // limpar buffer

        switch (opcao) {
            case 1: {
                Peca p;
                if (desenfileirar(&fila, &p)) {
                    printf("Peça jogada: [%c %d]\n", p.nome, p.id);
                    enfileirar(&fila, gerarPeca(&idCounter));
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            }
            case 2: {
                Peca p;
                if (desenfileirar(&fila, &p)) {
                    if (empilhar(&pilha, p)) {
                        printf("Peça [%c %d] reservada!\n", p.nome, p.id);
                        enfileirar(&fila, gerarPeca(&idCounter));
                    } else {
                        printf("Pilha cheia! Não é possível reservar.\n");
                        enfileirar(&fila, p); // devolve para fila
                    }
                }
                break;
            }
            case 3: {
                Peca p;
                if (desempilhar(&pilha, &p)) {
                    printf("Peça [%c %d] usada!\n", p.nome, p.id);
                } else {
                    printf("Pilha vazia!\n");
                }
                break;
            }
            case 4:
                trocarTopoFrente(&fila, &pilha);
                break;
            case 5:
                trocarMultiplas(&fila, &pilha);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}
