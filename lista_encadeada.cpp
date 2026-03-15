#include <iostream>
#include "lista_encadeada.h"
using namespace std;

// Grupo 9

No *_criarNo(int dado){
    No *novoNo = new No;

    novoNo->prox = NULL;
    novoNo->prev = NULL;
    novoNo->dado = dado;

    return novoNo;
}

ListaControle *_criarLista(){
    ListaControle *lista = new ListaControle;
    
    lista->inicio = NULL;
    lista->fim = NULL;

    return lista;
}


void inserirInicio(ListaControle *lista, int dado){
    No *novoNo = _criarNo(dado);

    if(lista->inicio == NULL){
        lista->inicio = novoNo;
        lista->fim = novoNo;
        return;
    }

    lista->inicio->prev = novoNo;
    novoNo->prox = lista->inicio;
    lista->inicio = novoNo;
}

void inserirFim(ListaControle *lista, int dado){
    No *novoNo = _criarNo(dado);

    if(lista->fim == NULL){
        lista->fim = novoNo;
        lista->inicio = novoNo;
        return;
    }

    lista->fim->prox = novoNo;
    novoNo->prev = lista->fim;
    lista->fim = novoNo;
}

void exibirDireto(ListaControle *lista){
    if (lista == NULL)
    {
        return;
    }
    
    
    No *no = lista->inicio;
    
    while(no != NULL){
        cout << no->dado << " ; ";
        no = no->prox;
    }
    cout << endl;
}

void exibirReverso(ListaControle *lista){
    if (lista == NULL)
    {
        return;
    }
    
    No *no = lista->fim;

    while (no != NULL)
    {
        cout << no->dado << " ; ";
        no = no->prev;
    }    
    cout << endl;
}

void limparLista(ListaControle *lista){
    No *no = lista->fim;

    while (no != NULL)
    {
        delete(no->prox);
        no = no->prev;
    }

    delete(lista->inicio);
    lista->inicio = NULL;
    lista->fim = NULL;
}