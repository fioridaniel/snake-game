#ifndef LISTA_H
#define LISTA_H

typedef struct Node {
    int x;
    int y;
    struct Node* next;
    struct Node* prev;
} Node;

typedef struct {
    Node* head;
    Node* tail;
} Lista;

void inicializaLista(Lista* l);

void insereInicio(Lista* l, int x, int y);

void insereFim(Lista* l, int x, int y);

int removeInicio(Lista* l, int* x, int* y);

int removeFim(Lista* l, int* x, int* y);

int listaVazia(Lista* l);

void liberaLista(Lista* l);

int getInicio(Lista* l, int* x, int* y);

int getFim(Lista* l, int* x, int* y);

void setFim(Lista* l, int x, int y);

#endif