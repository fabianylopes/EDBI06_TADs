# Trabalho Prático 1 - TADs

Projeto desenvolvido para a disciplina IMD0029 - Estrutura de Dados Básicas I.

## Descrição

Este trabalho consiste na implementação de três Tipos Abstratos de Dados (TADs) utilizando C++:

- TAD Sequência
- TAD Conjunto
- Array Sequence

As estruturas foram implementadas utilizando:
- ponteiros;
- alocação dinâmica de memória;
- arrays dinâmicos;
- modularização com arquivos `.h` e `.cpp`.

---

# Estruturas Implementadas

## 1. TAD Sequência

Operações:
- insert
- remove
- get
- print

---

## 2. TAD Conjunto

Operações:
- add
- remove
- contains
- union
- intersection
- print

---

## 3. Array Sequence

Operações:
- pushBack
- pushFront
- insert
- remove
- find
- size
- print

---

# Organização do Projeto

```txt
tad_sequencia/
tad_conjunto/
array_sequence/
```

---

# Como Compilar

## TAD Sequência

```bash
g++ -Wall -std=c++17 main.cpp Sequencia.cpp -o tad_sequencia
```

## TAD Conjunto

```bash
g++ -Wall -std=c++17 main.cpp Conjunto.cpp -o tad_conjunto
```

## Array Sequence

```bash
g++ -Wall -std=c++17 main.cpp ArraySequence.cpp -o array_sequence
```

---

# Como Executar

Linux/macOS:

```bash
./programa
```

Windows:

```bash
programa.exe
```

---
