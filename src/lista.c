#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

void inicializaLista(Lista* l) 
{
    l->head = NULL;
    l->tail = NULL;
}

void insereInicio(Lista* l, int x, int y) 
{
    Node* novoNo = (Node*)malloc(sizeof(Node));
    if (!novoNo) 
    {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }
    novoNo->x = x;
    novoNo->y = y;
    novoNo->next = l->head;
    novoNo->prev = NULL;

    if (l->head == NULL) 
    {
        l->tail = novoNo;
    } 
    
    else 
    {
        l->head->prev = novoNo;
    }
    l->head = novoNo;
}

void insereFim(Lista* l, int x, int y) 
{
    Node* novoNo = (Node*)malloc(sizeof(Node));
    if (!novoNo) 
    {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }
    novoNo->x = x;
    novoNo->y = y;
    novoNo->next = NULL;
    novoNo->prev = l->tail;

    if (l->tail == NULL) 
    {
        l->head = novoNo;
    } 
    
    else 
    {
        l->tail->next = novoNo;
    }
    l->tail = novoNo;
}

int removeInicio(Lista* l, int* x, int* y) 
{
    if (listaVazia(l)) 
    {
        printf("Lista vazia.\n");
        return 0;
    }
    Node* temp = l->head;
    *x = temp->x;
    *y = temp->y;

    l->head = l->head->next;
    if (l->head == NULL) 
    {
        l->tail = NULL;
    } 
    
    else 
    {
        l->head->prev = NULL;
    }

    free(temp);
    return 1;
}

int removeFim(Lista* l, int* x, int* y) 
{
    if (listaVazia(l)) 
    {
        printf("Lista vazia.\n");
        return 0;
    }

    Node* temp = l->tail;
    *x = temp->x;
    *y = temp->y;

    l->tail = l->tail->prev;
    if (l->tail == NULL) 
    {
        l->head = NULL;
    } 
    
    else 
    {
        l->tail->next = NULL;
    }

    free(temp);
    return 1;
}

int listaVazia(Lista* l) 
{
    return (l->head == NULL);
}

void liberaLista(Lista* l) 
{
    int x, y;
    while (!listaVazia(l)) 
    {
        removeInicio(l, &x, &y);
    }
}

int getInicio(Lista* l, int* x, int* y) 
{
    if (listaVazia(l)) 
    {
        printf("Lista vazia.\n");
        return 0;
    }
    *x = l->head->x;
    *y = l->head->y;
    return 1;
}

int getFim(Lista* l, int* x, int* y) 
{
    if (listaVazia(l)) 
    {
        printf("Lista vazia.\n");
        return 0;
    }
    *x = l->tail->x;
    *y = l->tail->y;
    return 1;
}

void setFim(Lista* l, int x, int y) 
{
    l->tail->x = x;
    l->tail->y = y;
}
