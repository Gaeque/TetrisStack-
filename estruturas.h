
#ifndef ESTRUTURAS_H
#define ESTRUTURAS_H

#define MAX_FILA 5
#define MAX_PILHA 3

typedef struct {
    char nome;
    int id;
} Peca;

typedef struct {
    Peca itens[MAX_FILA];
    int frente;
    int tras;
    int tamanho;
} Fila;

typedef struct {
    Peca itens[MAX_PILHA];
    int topo;
} Pilha;

// Funções
void inicializarFila(Fila* f);
int enfileirar(Fila* f, Peca p);
int desenfileirar(Fila* f, Peca* p);

void inicializarPilha(Pilha* p);
int empilhar(Pilha* p, Peca x);
int desempilhar(Pilha* p, Peca* x);

Peca gerarPeca(int* idCounter);

void exibirEstado(Fila* f, Pilha* p);
void trocarTopoFrente(Fila* f, Pilha* p);
void trocarMultiplas(Fila* f, Pilha* p);

#endif
