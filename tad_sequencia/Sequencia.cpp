#include <iostream>
#include "Sequencia.h"

Sequencia::Sequencia() {
    capacidade = 5;
    tamanho = 0;

    dados = new int[capacidade];
}

Sequencia::~Sequencia() {
    delete[] dados;
}

void Sequencia::redimensionar() {
    capacidade *= 2;

    int* novoArray = new int[capacidade];

    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = dados[i];
    }

    delete[] dados;

    dados = novoArray;
}

void Sequencia::insert(int pos, int elem) {
    if (pos < 0 || pos > tamanho) {
        std::cout << "Posição inválida!" << std::endl;
        return;
    }

    if (tamanho == capacidade) {
        redimensionar();
    }

    for (int i = tamanho; i > pos; i--) {
        dados[i] = dados[i - 1];
    }

    dados[pos] = elem;

    tamanho++;
}

void Sequencia::remove(int pos) {

    if (pos < 1 || pos > tamanho) {
        std::cout << "Posição inválida!" << std::endl;
        return;
    }

    int indice = pos - 1;

    for (int i = indice; i < tamanho - 1; i++) {
        dados[i] = dados[i + 1];
    }

    tamanho--;
}

int Sequencia::get(int pos) {

    if (pos < 0 || pos >= tamanho) {
        std::cout << "Posição inválida!" << std::endl;
        return -1;
    }

    return dados[pos];
}

void Sequencia::print() {

    std::cout << "[ ";

    for (int i = 0; i < tamanho; i++) {
        std::cout << dados[i] << " ";
    }

    std::cout << "]" << std::endl;
}