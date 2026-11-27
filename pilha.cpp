#include <cstdio>

const int LIMITE = 5; // tamanho máximo da pilha

struct Pilha{
    int base;         // índice da base da pilha
    int topo;         // índice do topo da pilha
    int valor[LIMITE]; // vetor que armazena os elementos
};

// inicializa a pilha vazia e zera o vetor
void inicializar(Pilha &pilha){
    pilha.base = 0;
    pilha.topo = pilha.base - 1; // topo = -1 indica pilha vazia
    for(int i = 0; i < LIMITE; i++){
        pilha.valor[i] = 0;
    }
}

// mostra todo o vetor (mesmo posições não usadas)
void mostrar_vetor(Pilha &pilha){
    printf("Vetor completo zerado: \n");
    for(int i = 0; i < LIMITE; i++){
        printf("%d \n", pilha.valor[i]);
    }
}

// mostra apenas os elementos válidos da pilha (base até topo)
void mostrar_elementos(Pilha &pilha){
    printf("Elementos do vetor: \n");
    for(int i = pilha.base; i <= pilha.topo; i++){
        printf("%d \n", pilha.valor[i]);
    }
}

// insere um valor no topo da pilha, se houver espaço
void push(Pilha &pilha, int valor){
    if(pilha.topo < LIMITE - 1){ // verifica se ainda há espaço
        printf("Valor: %d foi adicionado ao topo da pilha\n", valor);

        pilha.topo++;
        pilha.valor[pilha.topo] = valor;
    }
    else{
        printf("O valor %d, nao pode ser inserido, a pilha esta cheia \n", valor);
    }
}

// remove o valor do topo da pilha e devolve por referência ao chamador
void pop(Pilha &pilha, int &valor){
    if(pilha.topo >= pilha.base){ // verifica se há elementos

        valor = pilha.valor[pilha.topo]; // guarda o valor removido
        pilha.topo--;                    // desce o topo
        printf("Valor: %d removido\n", valor);
    }
    else{
        printf("A pilha esta vazia impossivel excluir um valor \n");
        valor = -1; // indica que nada foi removido
    }
}


int main(){
    Pilha pilha;
    inicializar(pilha);       // prepara a pilha vazia
    mostrar_vetor(pilha);     // mostra vetor zerado

    push(pilha, 1);
    push(pilha, 2);
    push(pilha, 3);
    push(pilha, 4);
    push(pilha, 5);
    push(pilha, 6);           // falha proposital: pilha já está cheia

    mostrar_elementos(pilha); // mostra elementos empilhados

    int valor_removido;

    pop(pilha, valor_removido);
    pop(pilha, valor_removido);     // remove o topo da pilha
    pop(pilha, valor_removido);     // remove o topo da pilha
    mostrar_elementos(pilha);                  

    return 0;
}