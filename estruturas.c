
#include <stdio.h>
#include <stdlib.h>
#include "estruturas.h"

char pecasDisponiveis[] = {'I', 'O', 'T', 'L'};

// Inicializar fila
void inicializarFila(Fila* f) {
    f->frente = 0;
    f->tras = -1;
    f->tamanho = 0;
}

// Enfileirar
int enfileirar(Fila* f, Peca p) {
    if (f->tamanho == MAX_FILA) return 0;
    f->tras = (f->tras + 1) % MAX_FILA;
    f->itens[f->tras] = p;
    f->tamanho++;
    return 1;
}

// Desenfileirar
int desenfileirar(Fila* f, Peca* p) {
    if (f->tamanho == 0) return 0;
    *p = f->itens[f->frente];
    f->frente = (f->frente + 1) % MAX_FILA;
    f->tamanho--;
    return 1;
}

// Inicializar pilha
void inicializarPilha(Pilha* p) {
    p->topo = -1;
}

// Empilhar
int empilhar(Pilha* p, Peca x) {
    if (p->topo == MAX_PILHA - 1) return 0;
    p->topo++;
    p->itens[p->topo] = x;
    return 1;
}

// Desempilhar
int desempilhar(Pilha* p, Peca* x) {
    if (p->topo == -1) return 0;
    *x = p->itens[p->topo];
    p->topo--;
    return 1;
}

// Gerar peça
Peca gerarPeca(int* idCounter) {
    Peca p;
    p.nome = pecasDisponiveis[rand() % 4];
    p.id = (*idCounter)++;
    return p;
}

// Exibir estado
void exibirEstado(Fila* f, Pilha* p) {
    printf("\nEstado atual:\n");
    printf("Fila de peças: ");
    int i, idx;
    for (i = 0, idx = f->frente; i < f->tamanho; i++) {
        printf("[%c %d] ", f->itens[idx].nome, f->itens[idx].id);
        idx = (idx + 1) % MAX_FILA;
    }
    printf("\nPilha de reserva (Topo -> base): ");
    for (i = p->topo; i >= 0; i--) {
        printf("[%c %d] ", p->itens[i].nome, p->itens[i].id);
    }
    printf("\n");
}

// Trocar frente da fila com topo da pilha
void trocarTopoFrente(Fila* f, Pilha* p) {
    if (f->tamanho == 0 || p->topo == -1) {
        printf("Não é possível trocar.\n");
        return;
    }
    Peca temp = f->itens[f->frente];
    f->itens[f->frente] = p->itens[p->topo];
    p->itens[p->topo] = temp;
    printf("Troca realizada entre frente da fila e topo da pilha.\n");
}

// Troca múltipla
void trocarMultiplas(Fila* f, Pilha* p) {
    if (f->tamanho < 3 || p->topo < 2) {
        printf("Não é possível realizar a troca múltipla.\n");
        return;
    }
    for (int i = 0; i < 3; i++) {
        int idx = (f->frente + i) % MAX_FILA;
        Peca temp = f->itens[idx];
        f->itens[idx] = p->itens[p->topo - i];
        p->itens[p->topo - i] = temp;
    }
    printf("Troca múltipla realizada.\n");
}
