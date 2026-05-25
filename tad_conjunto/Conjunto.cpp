#include <iostream>
#include "Conjunto.h"

Conjunto::Conjunto() {
    capacidade = 5;
    tamanho = 0;

    dados = new int[capacidade];
}

Conjunto::~Conjunto() {
    delete[] dados;
}

void Conjunto::redimensionar() {

    capacidade *= 2;

    int* novoArray = new int[capacidade];

    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = dados[i];
    }

    delete[] dados;

    dados = novoArray;
}

bool Conjunto::contains(int elem) {

    for (int i = 0; i < tamanho; i++) {

        if (dados[i] == elem) {
            return true;
        }
    }

    return false;
}

void Conjunto::add(int elem) {

    if (contains(elem)) {
        return;
    }

    if (tamanho == capacidade) {
        redimensionar();
    }

    dados[tamanho] = elem;

    tamanho++;
}

void Conjunto::remove(int elem) {

    int pos = -1;

    for (int i = 0; i < tamanho; i++) {

        if (dados[i] == elem) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        std::cout << "Elemento não encontrado!" << std::endl;
        return;
    }

    for (int i = pos; i < tamanho - 1; i++) {
        dados[i] = dados[i + 1];
    }

    tamanho--;
}

void Conjunto::print() {

    std::cout << "{ ";

    for (int i = 0; i < tamanho; i++) {
        std::cout << dados[i] << " ";
    }

    std::cout << "}" << std::endl;
}

Conjunto Conjunto::unionSet(Conjunto& outro) {

    Conjunto resultado;

    // Adiciona os elementos do conjunto atual
    for (int i = 0; i < tamanho; i++) {
        resultado.add(dados[i]);
    }

    // Adiciona os elementos do outro conjunto
    for (int i = 0; i < outro.tamanho; i++) {
        resultado.add(outro.dados[i]);
    }

    return resultado;
}

Conjunto Conjunto::intersection(Conjunto& outro) {

    Conjunto resultado;

    for (int i = 0; i < tamanho; i++) {

        if (outro.contains(dados[i])) {
            resultado.add(dados[i]);
        }
    }

    return resultado;
}