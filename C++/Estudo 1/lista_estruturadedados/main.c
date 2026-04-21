#include <stdio.h>

#include "lista_int.h"

int main(void) {
    Lista_int* L = lst_cria();
    L = lst_insere(L, 50);
    L = lst_insere(L, 30);
    L = lst_insere(L, 40);
    L = lst_insere(L, 90);
    L = lst_insere(L, 70);

    lst_imprime(L);
    lst_buble_sort(L);
    //L = lst_insere(L, 125);
    lst_imprime(L);


    return 0;
}