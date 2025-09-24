#include "TSortedList.h"
#include <stdlib.h>
#include <stdio.h>

typedef struct _no {
    int info;
    struct _no *prox;
}TNo;

struct _list{
    TNo* inicio;
};

TNo* TNo_createNfill(int info){
    TNo* novo = malloc(sizeof(TNo));
    if(novo!=NULL){
        novo->info = info;
        novo->prox = NULL;
    }
    return novo;
}

TSortedList* TSortedList_create(){
    TSortedList* nova = malloc(sizeof(TSortedList));
    if(nova!=NULL){
        nova->inicio = NULL;
    }
    return nova;
}

bool TSortedList_insert(TSortedList* lista, int info){
    if(lista == NULL) return false;

    TNo* novo = TNo_createNfill(info);
    if(novo == NULL) 
        return false;

    if(lista->inicio == NULL || info < lista->inicio->info){
        novo->prox = lista->inicio;
        lista->inicio = novo;
        return true;
    }
    
    TNo* atual = lista->inicio;
    while(atual->prox != NULL && atual->prox->info < info){
        atual = atual->prox;
    }

    novo->prox = atual->prox;
    atual->prox = novo;

    return true;
}


void TSortedList_print(TSortedList* lista){
    if(lista!=NULL){
        TNo* aux = lista->inicio;
        while(aux!=NULL){
            printf("%p:[info: %d, prox: %p]->\n", aux, aux->info, aux->prox);
            aux = aux->prox;
        }
    }
}