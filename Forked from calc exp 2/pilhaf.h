typedef float Itempf;
typedef struct pilhaf {
    int max;
    int topo;
    Itempf *item;
} *Pilhaf;


//Funções principais
void pushf(Itempf x, Pilhaf P); //inserir
Itempf popf(Pilhaf P); //remoção
Itempf topf(Pilhaf P); //consultar topo

//Funções secundárias
Pilhaf iniciaf(int m);
int pilha_vaziaf(Pilhaf p);
int pilha_cheiaf(Pilhaf P);
void destroif(Pilhaf *Q);

