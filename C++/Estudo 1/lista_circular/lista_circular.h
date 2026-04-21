#ifndef LISTACIRCULAR_H
#define LISTACIRCULAR_H
#include <stdio.h>
#include <stdlib.h>

struct listaCircular {
    int info;
    struct listaCircular *prox;

};
typedef struct listaCircular lista;

lista* cria_elemento(int valor);
lista* insere_elemento(lista* L, int valor);
lista* lst_retira(lista* L, int v) ;
void lst_imprime(lista* L);
void lst_libera(lista* L);
lista* lst_limpa(lista* L);

#endif