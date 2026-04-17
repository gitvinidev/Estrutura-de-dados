#include <stdio.h>

typedef struct {
    char nome[40];
    int idade;
}dados;

typedef dados *vet;

void leitura (int l, vet v);
void escrita (int l, vet v);
void ord_trocas(int l, vet v);