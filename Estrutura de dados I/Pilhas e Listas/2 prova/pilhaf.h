typedef float Itemp;
typedef struct pilhaf {
    int max;
    int topo;
    Itemp *item;
} *Pilhaf;


//Funções principais
void pushf(Itemp x, Pilhaf P); //inserir
Itemp popf(Pilhaf P); //remoção
Itemp topf(Pilhaf P); //consultar topo

//Funções secundárias
Pilhaf iniciaf(int m);
int pilha_vaziaf(Pilhaf p);
int pilha_cheiaf(Pilhaf P);
void destroif(Pilhaf *Q);

