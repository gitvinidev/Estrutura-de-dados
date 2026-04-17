#define fmt "%s"
typedef struct paciente{
    char nome[45];
    int prio;
}Paciente;

typedef Paciente Item;

typedef struct no {
    Item item;
    struct no *prox;
} *Lista;

Lista Cria_lista(Item x, int y, Lista p)
void exibe (Lista L);
void anexa(Lista *A, Lista B);
void destroi (Lista *L);
int tam(Lista L);
int pert(Item x, Lista L); //Verifica se um item pertence a uma lista.
Lista clone(Lista L);
void exibe_inv(Lista L);

//Lista ordenada
void ins(Item x, Lista *L);
void rem(Item x, Lista *L);
int busca(Item x, Lista L);

//Elementos repetidos
/*void tirar_rep(Lista *L);
void add_rep(Item x, Lista L);*/