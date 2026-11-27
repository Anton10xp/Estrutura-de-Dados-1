#include <cstdio>
#include <stdlib.h>


struct No{
    int valor;
    No *esquerda;
    No *direita;

};

struct Arvore{
    No *raiz;

};


Arvore inicializa(Arvore arvore){
    arvore.raiz = NULL;
    return arvore;

}

void inserir_esquerda(Arvore *arvore, int valor){
    No *novo = (No*) (malloc(sizeof(No)));
    if (novo == NULL){
        return ;

    }

    novo -> direita = NULL;
    novo -> esquerda = NULL;
    novo -> valor = valor;

    if (arvore -> raiz == NULL){
        arvore -> raiz = novo;

    }else{

        No *aux = arvore -> raiz;
        while (aux -> esquerda != NULL){
            aux = aux -> esquerda;
        }
        if (aux -> esquerda == NULL){
            aux -> esquerda = novo;
        }
    }
}

void inserir_direita(Arvore *arvore, int valor){
    No *novo = (No*)(malloc(sizeof(No)));
    if (novo == NULL){
        return;
    }

    novo -> direita = NULL;
    novo -> esquerda = NULL;
    novo -> valor = valor;
    
    if (arvore -> raiz = NULL){
        arvore -> raiz = novo;

    }

    else{
        No *aux = arvore -> raiz;
        while (aux -> direita != NULL){
            aux = aux -> direita;
        }
        if (aux -> direita == NULL){
            aux -> direita = novo;
        }
    }

}



int main(){
    Arvore arvore;
    arvore = inicializa(arvore);
    
    inserir_direita(&arvore, 10);
    
    return 0;
}