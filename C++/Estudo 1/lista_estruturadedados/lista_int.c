#include "lista_int.h"

struct lista_int{
    int info;
    struct lista_int* prox;
};

Lista_int* lst_cria(){
    return NULL;
}

Lista_int* lst_cria_elemento(int x){
    Lista_int* novo = (Lista_int*)
                            malloc(sizeof(Lista_int));
    if(novo == NULL){
        printf("Falha na alocacao de lista\n");
        exit(1);
    }

    novo->info = x;
    novo->prox = NULL;
    return novo;
}

Lista_int* lst_insere(Lista_int* L, int x){
    Lista_int* novo = lst_cria_elemento(x);
    novo->prox = L;
    return novo;
}

void lst_insere_void(Lista_int** L, int x){
    Lista_int* novo = lst_cria_elemento(x);
    novo->prox = *L;
    *L = novo;
}

void lst_imprime(Lista_int* L){
    if(lst_vazia(L)){
        printf("Lista Vazia\n");
        return;
    }

    Lista_int* p;
    printf("Lista encadeada: \n");
    for(p = L; p!=NULL; p=p->prox){
        lst_imprime_elemento(p);
    }
    printf("\n");
}


void lst_imprime_elemento(Lista_int* L){
    printf("%d ",L->info);
}

int lst_vazia(Lista_int* L){
    return L == NULL;
}





Lista_int* lst_retira(Lista_int* L, int v){
    Lista_int* p, *ant;

    for(p=L, ant=NULL;         ///Inicialização
        p!=NULL && p->info!=v; ///Condição
        p=p->prox){            ///Atualização
        ant=p;
        }

    ///Caso 1: não achou
    if(p==NULL){
        return L;
    }

    ///Caso 2: v é o primeiro elemento
    if(ant==NULL){
        L = p->prox;
    }
    else{///Caso 3: v não é o primeiro elemento
        ant->prox = p->prox;
    }
    free(p);
    return L;
}

void lst_libera(Lista_int* L){
    Lista_int *p, *t;
    p = L;
    while(p!=NULL){
        t = p->prox;
        free(p);
        p = t;
    }
}


Lista_int* lst_limpa(Lista_int* L){
    lst_libera(L);
    return NULL;
}

void lst_buble_sort(Lista_int* L) {
    if (L == NULL) return;

    int trocou;
    Lista_int* p;
    Lista_int* ultimo = NULL;

    do {
        trocou = 0;
        p = L;

        while (p->prox != ultimo) {
            if (p->info > p->prox->info) {
                // troca os valores
                int aux = p->info;
                p->info = p->prox->info;
                p->prox->info = aux;
                trocou = 1;
            }
            p = p->prox;
        }

        // após cada passada, o maior elemento vai para o final
        ultimo = p;

    } while (trocou);
}


 void lst_busca(Lista_int* L, int valor) {
    Lista_int* atual = L;

    while (atual != NULL) {
        if (atual->info == valor) {
            printf("O numero %d esta na lista.\n", valor);
            return;
        }
        atual = atual->prox;
    }

    printf("O numero %d nao esta na lista.\n", valor);
}