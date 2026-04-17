#define fmt "| Nome: %s\n| Prioridade: %d "
typedef struct paciente{
    char nome[10];
    int prior;
}Paciente;

typedef Paciente Item;

typedef struct no{
    Item item;
    struct no *prox;
}*Lista;

Lista no (Item x, Lista p);
void exibe (Lista L);
void destroi (Lista *L);
int tam (Lista L);
void ins(Item x, Lista *L);
Item desinfileira(Lista *L);
void rem(char x[], Lista *L);
int busca(char x[], Lista L);