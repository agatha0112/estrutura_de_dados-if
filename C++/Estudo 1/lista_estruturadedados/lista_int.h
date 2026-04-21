#ifndef LISTA_INT_H
#define LISTA_INT_H
#include <stdio.h>
#include <stdlib.h>

typedef struct lista_int Lista_int;

Lista_int* lst_cria();

Lista_int* lst_insere(Lista_int* L, int x);

void lst_insere_void(Lista_int** L, int x);

void lst_imprime(Lista_int* L);

void lst_imprime_elemento(Lista_int* L);

int lst_vazia(Lista_int* L);

Lista_int* lst_retira(Lista_int* L, int v);

void lst_libera(Lista_int* L);

Lista_int* lst_limpa(Lista_int* L);

void lst_buble_sort(Lista_int* L);

void lst_busca(Lista_int* L, int valor);

#endif // LISTA_INT_H#ifndef LISTA_INT_H
#define LISTA_INT_H
#include <stdio.h>
#include <stdlib.h>

typedef struct lista_int Lista_int;

Lista_int* lst_cria();

Lista_int* lst_insere(Lista_int* L, int x);

void lst_insere_void(Lista_int** L, int x);

void lst_imprime(Lista_int* L);

void lst_imprime_elemento(Lista_int* L);

int lst_vazia(Lista_int* L);

Lista_int* lst_retira(Lista_int* L, int v);

void lst_libera(Lista_int* L);

Lista_int* lst_limpa(Lista_int* L);

void lst_buble_sort(Lista_int* L);

void lst_busca(Lista_int* L, int valor);

#endif // LISTA_INT_H#ifndef LISTA_INT_H
#define LISTA_INT_H
#include <stdio.h>
#include <stdlib.h>

typedef struct lista_int Lista_int;

Lista_int* lst_cria();

Lista_int* lst_insere(Lista_int* L, int x);

void lst_insere_void(Lista_int** L, int x);

void lst_imprime(Lista_int* L);

void lst_imprime_elemento(Lista_int* L);

int lst_vazia(Lista_int* L);

Lista_int* lst_retira(Lista_int* L, int v);

void lst_libera(Lista_int* L);

Lista_int* lst_limpa(Lista_int* L);

void lst_buble_sort(Lista_int* L);

void lst_busca(Lista_int* L, int valor);

#endif // LISTA_INT_H