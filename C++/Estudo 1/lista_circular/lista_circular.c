#include "lista_circular.h"
#include <stdio.h>
#include <stdlib.h>

lista* cria_elemento(int valor){
    lista* novo = (lista*)malloc(sizeof(lista));
    novo->info= valor;
    novo->prox = NULL;
    
    return novo;
}

lista* insere_elemento(lista* L, int valor){
    lista* novo = cria_elemento(valor);

    if( L == NULL){
        novo-> prox = novo;

        return novo;
    }
    else{
        novo -> prox = L;
        lista* p;
        for(p = L; p->prox != L; p = p->prox);
        p->prox = novo;
        return L;
    }
}


lista* lst_retira(lista* L, int v) {
    if (L == NULL) return NULL; // Lista vazia

    lista *p = L, *ant = NULL;

    do {
        if (p->info == v) break;
        ant = p;
        p = p->prox;
    } while (p != L);
    //cas0 1, 0 elementos.
    if (p->info != v) {
        return L;
    }

    // Caso 2: 1 elemento 
    if (p->prox == p) {
        free(p);
        return NULL;
    }

    // Caso 3, Remover L
    if (p == L) {
        
        lista* ultimo = L;
        while (ultimo->prox != L) {
            ultimo = ultimo->prox;
        }
        L = p->prox;        
        ultimo->prox = L;
    } 
    else { 
        // Caso 4, remove elemento do meio ou do fim
        ant->prox = p->prox;
    }

    free(p);
    return L;
}
//Função de impressão da lista;
//Função de liberação e exclusão de todos os elementos.

void lst_imprime(lista* L){
    if(L == NULL){
        printf("Lista Vazia\n");
        return;
    }

    lista* p = L;
    printf("Lista circular: \n");

    for (p = L; ; p = p->prox) {
        printf("%d " , p->info);
        if (p->prox == L) {
            break; 
        }
    }
    printf("\n");
}

void lst_libera(lista* L) {
    if (L == NULL) 
    return;

    lista *p = L;
    lista *t;

    do {
        t = p->prox; 
        free(p);     
        p = t;    
    } while (p != L);
}

lista* lst_limpa(lista* L){
    lst_libera(L);
    return NULL;
}