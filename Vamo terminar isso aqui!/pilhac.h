typedef char Itempc;
typedef struct pilhac {
    int max;
    int topo;
    Itempc *item;
} *Pilha;



void push(Itempc x, Pilha P); 
Itempc pop(Pilha P); 
Itempc top(Pilha P); 


Pilha inicia(int m);
int pilha_vazia(Pilha p);
int pilha_cheia(Pilha P);
void destroi(Pilha *Q);
char *posfixa(char *e);
