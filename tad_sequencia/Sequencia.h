#ifndef SEQUENCIA_H
#define SEQUENCIA_H

class Sequencia {
private:
    int* dados;
    int capacidade;
    int tamanho;

    void redimensionar();

public:
    Sequencia();

    ~Sequencia();

    void insert(int pos, int elem);

    void remove(int pos);

    int get(int pos);

    void print();
};

#endif