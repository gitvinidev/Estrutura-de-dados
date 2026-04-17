typedef float Itempf;
typedef struct pilhaf {
    int max;
    int topo;
    Itempf *item;
} *Pilhaf;



void pushf(Itempf x, Pilhaf P); 
Itempf popf(Pilhaf P); 
Itempf topf(Pilhaf P); 


Pilhaf iniciaf(int m);
int pilha_vaziaf(Pilhaf p);
int pilha_cheiaf(Pilhaf P);
void destroif(Pilhaf *Q);

