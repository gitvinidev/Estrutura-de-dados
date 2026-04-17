
typedef struct {
    char nome[40];
    int idade;
}dados;

typedef dados *vet;

void leitura (int l, vet v);
void escrita (int l, vet v);
//void ord_trocas(int l, vet v);
//int selmin (vet v, int i, int l);
//void ord_selec(int l, vet v);
void ord_inserc(int l, vet v);