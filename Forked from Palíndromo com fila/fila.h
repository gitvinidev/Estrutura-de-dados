typedef char Itemf;   //Tipo dos itens
#define avanca(i) (i = (i+1) % F->max);

typedef struct fila {
    int max;    //Capacidade da Fila
    int total;  // Posição do topo
    int inicio; // posição do inicio
    int final;  //Posição do final
    Itemf *item;  //Itens da fila
} *Fila;

Fila fila(int m);
int vaziaf(Fila F);
int cheiaf(Fila F);
void enfileira(Itemf x, Fila F); //Insere o item x no final da fila
Itemf desenfileira(Fila F); //Remove e devolve o item existente no início da fila F
void destroif (Fila *G);