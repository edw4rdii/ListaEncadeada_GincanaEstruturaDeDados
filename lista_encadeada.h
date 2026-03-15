#ifndef LISTA_SIMPLES_H
#define LISTA_SIMPLES_H

struct No
{
    int dado;
    No *prev;
    No *prox;

};
struct ListaControle{
    No *inicio;
    No *fim;
};

No *_criarNo(int dado);
ListaControle *_criarLista();

void inserirInicio(ListaControle *lista, int dado);
void inserirFim(ListaControle *lista, int dado);
void exibirDireto(ListaControle *lista);
void exibirReverso(ListaControle *lista);
void limparLista(ListaControle *lista);

#endif