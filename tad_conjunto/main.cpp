#include <iostream>
#include "Conjunto.h"

int main() {

    Conjunto A;
    Conjunto B;

    // A = {1, 2, 3, 5}
    A.add(1);
    A.add(2);
    A.add(3);
    A.add(5);

    // B = {3, 4, 5, 6}
    B.add(3);
    B.add(4);
    B.add(5);
    B.add(6);

    std::cout << "Conjunto A: ";
    A.print();

    std::cout << "Conjunto B: ";
    B.print();

    // União
    Conjunto uniao = A.unionSet(B);

    std::cout << "União: ";
    uniao.print();

    // Interseção
    Conjunto inter = A.intersection(B);

    std::cout << "Interseção: ";
    inter.print();

    return 0;
}