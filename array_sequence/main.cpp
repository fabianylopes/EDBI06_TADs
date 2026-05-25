#include <iostream>
#include "ArraySequence.h"

int main() {

    ArraySequence arr;

    // Inserindo [10, 20, 30, 40]
    arr.pushBack(10);
    arr.pushBack(20);
    arr.pushBack(30);
    arr.pushBack(40);

    std::cout << "Inicial: ";
    arr.print();

    // Inserir no início
    arr.pushFront(5);

    std::cout << "Após pushFront: ";
    arr.print();

    // Inserir no meio
    arr.insert(2, 15);

    std::cout << "Após insert: ";
    arr.print();

    // Remover elemento
    arr.remove(3);

    std::cout << "Após remove: ";
    arr.print();

    // Buscar elemento
    int pos = arr.find(30);

    std::cout << "Elemento 30 encontrado na posição: "
              << pos << std::endl;

    // Tamanho
    std::cout << "Tamanho atual: "
              << arr.size() << std::endl;

    return 0;
}