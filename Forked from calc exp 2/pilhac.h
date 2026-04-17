typedef char Itempc;
typedef struct pilhac {
    int max;
    int topo;
    Itempc *item;
} *Pilha;


//Funções principais
void push(Itempc x, Pilha P); //inserir
Itempc pop(Pilha P); //remoção
Itempc top(Pilha P); //consultar topo

//Funções secundárias
Pilha inicia(int m);
int pilha_vazia(Pilha p);
int pilha_cheia(Pilha P);
void destroi(Pilha *Q);
char *posfixa(char *e);
