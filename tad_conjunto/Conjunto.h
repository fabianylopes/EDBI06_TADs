#ifndef CONJUNTO_H
#define CONJUNTO_H

class Conjunto {

private:
    int* dados;
    int tamanho;
    int capacidade;

    void redimensionar();

public:
    Conjunto();

    ~Conjunto();

    void add(int elem);

    void remove(int elem);

    bool contains(int elem);

    Conjunto unionSet(Conjunto& outro);

    Conjunto intersection(Conjunto& outro);

    void print();
};

#endif