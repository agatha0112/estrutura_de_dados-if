#include <stdio.h>
#include <stdlib.h>
#include "lista_circular.h"

int main(void) {
    lista* L = NULL;

    L = insere_elemento(L, 50);
    L = insere_elemento(L, 30);
    L = insere_elemento(L, 40);
    L = insere_elemento(L, 90);
    L = insere_elemento(L, 70);

    lst_imprime(L);

    L = lst_retira(L, 40);

    lst_imprime(L);

    return 0;
}