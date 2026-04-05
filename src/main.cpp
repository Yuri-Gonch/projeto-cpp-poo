#include <iostream>
#include "../include/lista.h"

using namespace std;

int main() {
    Lista rota;
    int opcao;
    string nome;
    int pos;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Inserir no inicio\n";
        cout << "2. Inserir no fim\n";
        cout << "3. Inserir por posicao\n";
        cout << "4. Remover inicio\n";
        cout << "5. Remover fim\n";
        cout << "6. Buscar parada\n";
        cout << "7. Listar rota\n";
        cout << "8. Listar inverso\n";
        cout << "9. Contar paradas\n";
        cout << "0. Sair\n";
        cout << "Opcao: ";
        cin >> opcao;
        cin.ignore();

        switch (opcao) {
            case 1:
                cout << "Nome: ";
                getline(cin, nome);
                rota.inserirInicio(nome);
                break;

            case 2:
                cout << "Nome: ";
                getline(cin, nome);
                rota.inserirFim(nome);
                break;

            case 3:
                cout << "Nome: ";
                getline(cin, nome);
                cout << "Posicao: ";
                cin >> pos;
                rota.inserirPosicao(nome, pos);
                break;

            case 4:
                rota.removerInicio();
                break;

            case 5:
                rota.removerFim();
                break;

            case 6:
                cout << "Buscar: ";
                getline(cin, nome);
                rota.buscar(nome);
                break;

            case 7:
                rota.listar();
                break;

            case 8:
                rota.listarInverso();
                break;

            case 9:
                cout << "Total: " << rota.contar() << endl;
                break;
        }

    } while (opcao != 0);

    return 0;
}