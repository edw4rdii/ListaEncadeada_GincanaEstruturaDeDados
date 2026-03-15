#include <iostream>
#include "lista_encadeada.h"
#include <cstdlib>
#include <cstdio>
using namespace std;

int main() {
    system("chcp 6500");

    // Inicialização da lista
    ListaControle *minhaLista = _criarLista();

    cout << "--- TESTE 1: Inserção no Fim (10, 20) ---" << endl;
    inserirFim(minhaLista, 10);
    inserirFim(minhaLista, 20);
    exibirDireto(minhaLista); // Esperado: 10 20

    cout << "--- TESTE 2: Inserção no Início (5, 2) ---" << endl;
    inserirInicio(minhaLista, 5);
    inserirInicio(minhaLista, 2);
    
    cout << "Esperado (Direto): 2 5 10 20"<< endl;
    printf("Resultado:         ");
    exibirDireto(minhaLista);

    cout << "Esperado (Reverso): 20 10 5 2"<< endl;
    cout << "Resultado:          "<< endl;
    exibirReverso(minhaLista);

    cout << "--- TESTE 3: Limpeza de Memória ---"<< endl;
    limparLista(minhaLista);

    if (minhaLista->inicio == NULL) {
        cout << "[OK] Ponteiro inicio da struct de controle foi aterrado (NULL)."<< endl;
    } else {
        cout << "[ERRO] O campo inicio ainda aponta para algum lugar!"<< endl;
    }

    cout << "--- TESTE 4: Teste de Estresse (Lista Vazia) ---"<< endl;
    exibirDireto(minhaLista);
    exibirReverso(minhaLista);

    cout << "Fim do teste. Se não houve erro de segmentação, o grupo venceu!"<< endl;

    return 0;
}