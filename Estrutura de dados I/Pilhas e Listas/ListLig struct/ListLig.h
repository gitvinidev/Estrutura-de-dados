#define fmt "%c"
typedef struct data{
    char letra;
    int num;
}Dado;

typedef Dado Item;
typedef struct no {
    Item item;
    struct no *prox;
} *Lista;

Lista Cria_lista(Dado x, Lista p);
void exibe (Lista L);
void anexa(Lista *A, Lista B);
void exibe2 (Lista L);
void destroi (Lista *L);
int tam(Lista L);
int pert(Item x, Lista L);
Lista clone(Lista L);
void exibe_inv(Lista L);

//Lista ordenada
void ins(Item x, Lista *L);
void rem(Item x, Lista *L);