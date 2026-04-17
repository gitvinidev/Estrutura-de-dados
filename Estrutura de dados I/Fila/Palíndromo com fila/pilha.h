typedef char Itemp;
typedef struct pilha {
    int max;
    int topo;
    Itemp *item;
} *Pilha;


//Funções principais
void push(Itemp x, Pilha P); //inserir
Itemp pop(Pilha P); //remoção
Itemp top(Pilha P); //consultar topo

//Funções secundárias
Pilha inicia(int m);
int pilha_vazia(Pilha p);
int pilha_cheia(Pilha P);
void destroi(Pilha *Q);


//Pilha usado para analise que envolve ordem