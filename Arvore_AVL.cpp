#include <cassert>

struct No {
    int valor;
    No* esquerda;
    No* direita;
    int altura;
};

int altura(No* no) {
    if (no == nullptr) {
        return 0;
    }
    return no->altura;
}

void atualizarAltura(No* no) {
    int esquerda = altura(no->esquerda);
    int direita = altura(no->direita);
    no->altura = 1 + (esquerda > direita ? esquerda : direita);
}

No* girarDireita(No* raiz) {
    No* novaRaiz = raiz->esquerda;
    raiz->esquerda = novaRaiz->direita;
    novaRaiz->direita = raiz;

    atualizarAltura(raiz);
    atualizarAltura(novaRaiz);
    return novaRaiz;
}

No* girarEsquerda(No* raiz) {
    No* novaRaiz = raiz->direita;
    raiz->direita = novaRaiz->esquerda;
    novaRaiz->esquerda = raiz;

    atualizarAltura(raiz);
    atualizarAltura(novaRaiz);
    return novaRaiz;
}

No* inserir(No* raiz, int valor) {
    if (raiz == nullptr) {
        return new No{valor, nullptr, nullptr, 1};
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserir(raiz->esquerda, valor);
    } else if (valor > raiz->valor) {
        raiz->direita = inserir(raiz->direita, valor);
    } else {
        return raiz;  // O valor já existe.
    }

    atualizarAltura(raiz);
    int fator = altura(raiz->esquerda) - altura(raiz->direita);

    if (fator > 1) {
        if (valor > raiz->esquerda->valor) {
            raiz->esquerda = girarEsquerda(raiz->esquerda);
        }
        return girarDireita(raiz);
    }

    if (fator < -1) {
        if (valor < raiz->direita->valor) {
            raiz->direita = girarDireita(raiz->direita);
        }
        return girarEsquerda(raiz);
    }

    return raiz;
}

void liberarArvore(No* raiz) {
    if (raiz == nullptr) {
        return;
    }

    liberarArvore(raiz->esquerda);
    liberarArvore(raiz->direita);
    delete raiz;
}

int main() {
    No* raiz = nullptr;

    raiz = inserir(raiz, 3);  // O 3 vira a raiz.
    raiz = inserir(raiz, 2);  // O 2 entra à esquerda do 3.
    raiz = inserir(raiz, 1);  // O 1 entra à esquerda do 2 e provoca a rotação.

    assert(raiz && raiz->valor == 2);
    assert(raiz->esquerda && raiz->esquerda->valor == 1);
    assert(raiz->direita && raiz->direita->valor == 3);

    liberarArvore(raiz);
    return 0;
}