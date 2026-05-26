#include <iostream>
#include "ArraySequence.h"

ArraySequence::ArraySequence() {
    capacidade = 5;
    tamanho = 0;

    dados = new int[capacidade];
}

ArraySequence::~ArraySequence() {
    delete[] dados;
}

void ArraySequence::redimensionar() {
    capacidade *= 2;

    int* novoArray = new int[capacidade];

    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = dados[i];
    }

    delete[] dados;

    dados = novoArray;
}

void ArraySequence::pushBack(int value) {
    if (tamanho == capacidade) {
        redimensionar();
    }

    dados[tamanho] = value;

    tamanho++;
}

void ArraySequence::pushFront(int value) {
    if (tamanho == capacidade) {
        redimensionar();
    }

    for (int i = tamanho; i > 0; i--) {
        dados[i] = dados[i - 1];
    }

    dados[0] = value;

    tamanho++;
}

void ArraySequence::insert(int pos, int value) {
    if (pos < 1 || pos > tamanho + 1) {
        std::cout << "Posição inválida!" << std::endl;
        return;
    }

    if (tamanho == capacidade) {
        redimensionar();
    }

    int indice = pos - 1;

    for (int i = tamanho; i > indice; i--) {
        dados[i] = dados[i - 1];
    }

    dados[indice] = value;

    tamanho++;
}

void ArraySequence::remove(int pos) {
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

int ArraySequence::find(int value) {
    for (int i = 0; i < tamanho; i++) {

        if (dados[i] == value) {
            return i + 1;
        }
    }

    return -1;
}

int ArraySequence::size() {
    return tamanho;
}

void ArraySequence::print() {
    std::cout << "[ ";

    for (int i = 0; i < tamanho; i++) {
        std::cout << dados[i] << " ";
    }

    std::cout << "]" << std::endl;
}

