#ifndef LISTA_H
#define LISTA_H

#include <iostream>
using namespace std;

struct Nodo {
    string nome;
    Nodo* prox;
    Nodo* ant;
};

class Lista {
private:
    Nodo* inicio;
    Nodo* fim;

public:
    Lista() {
        inicio = nullptr;
        fim = nullptr;
    }

    void inserirInicio(string nome) {
        Nodo* novo = new Nodo{nome, nullptr, nullptr};

        if (inicio == nullptr) {
            inicio = fim = novo;
        } else {
            novo->prox = inicio;
            inicio->ant = novo;
            inicio = novo;
        }
    }

    void inserirFim(string nome) {
        Nodo* novo = new Nodo{nome, nullptr, nullptr};

        if (fim == nullptr) {
            inicio = fim = novo;
        } else {
            fim->prox = novo;
            novo->ant = fim;
            fim = novo;
        }
    }

    void inserirPosicao(string nome, int pos) {
        if (pos <= 0) {
            inserirInicio(nome);
            return;
        }

        Nodo* atual = inicio;
        int i = 0;

        while (atual != nullptr && i < pos) {
            atual = atual->prox;
            i++;
        }

        if (atual == nullptr) {
            inserirFim(nome);
            return;
        }

        Nodo* novo = new Nodo{nome, atual, atual->ant};

        if (atual->ant != nullptr)
            atual->ant->prox = novo;

        atual->ant = novo;

        if (pos == 0)
            inicio = novo;
    }

    void removerInicio() {
        if (inicio == nullptr) return;

        Nodo* temp = inicio;
        inicio = inicio->prox;

        if (inicio != nullptr)
            inicio->ant = nullptr;
        else
            fim = nullptr;

        delete temp;
    }

    void removerFim() {
        if (fim == nullptr) return;

        Nodo* temp = fim;
        fim = fim->ant;

        if (fim != nullptr)
            fim->prox = nullptr;
        else
            inicio = nullptr;

        delete temp;
    }

    void buscar(string nome) {
        Nodo* atual = inicio;
        bool achou = false;

        while (atual != nullptr) {
            if (atual->nome.find(nome) != string::npos) {
                cout << "Encontrado: " << atual->nome << endl;
                achou = true;
            }
            atual = atual->prox;
        }

        if (!achou)
            cout << "Nenhuma parada encontrada.\n";
    }

    void listar() {
        Nodo* atual = inicio;
        while (atual != nullptr) {
            cout << atual->nome << " -> ";
            atual = atual->prox;
        }
        cout << "NULL\n";
    }

    void listarInverso() {
        Nodo* atual = fim;
        while (atual != nullptr) {
            cout << atual->nome << " -> ";
            atual = atual->ant;
        }
        cout << "NULL\n";
    }

    int contar() {
        int count = 0;
        Nodo* atual = inicio;

        while (atual != nullptr) {
            count++;
            atual = atual->prox;
        }

        return count;
    }
};

#endif