#include <iostream>
#include "Sequencia.h"

int main() {

    Sequencia sequencia;

    // Inserindo 10 elementos
    for (int i = 0; i < 10; i++) {
        sequencia.insert(i, (i + 1) * 10);
    }

    std::cout << "Sequencia inicial:" << std::endl;
    sequencia.print();

    // Removendo 2 elementos do meio
    sequencia.remove(4);
    sequencia.remove(4);

    std::cout << "Sequencia apos remocoes:" << std::endl;
    sequencia.print();

    return 0;
}