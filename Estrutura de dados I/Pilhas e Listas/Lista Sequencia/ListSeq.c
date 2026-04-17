#include <stdio.h>
#include <stdlib.h>
#include "ListSeq.h"

struct lista {
    int qtd;
    struct aluno dados [MAX];
};

//Criando uma lista
Lista *cria_lista()
{
Lista *li;
li=(Lista*)malloc(sizeof(struct lista));
if (li!=NULL)
    li->qtd=0;
    return li;
}


// Destruindo uma lista
void libera_lista(Lista *li){
    free(li);
}

//Tamanho de uma Lista
int tamanho_lista (Lista*li){
    if (li==NULL)
    return -1;
    else return li->qtd;
}

//Retornando se a lista está cheia
// Se ta cheia devolve 1, senão devolve algo diferente 1.
int lista_cheia(Lista *li){
    if (li==NULL) return -1;
    return (li->qtd==MAX);
}


//Retornando se a lista está vazia
int lista_vazia (Lista *li){
    if (li==NULL) return -1;
    return(li->qtd==0);
}

//Inserindo elementos no início da Lista
int insere_lista_inicio(Lista *li, struct aluno al)
{
    if (li==NULL) return 0;
    if (li->qtd==MAX) return 0;
    int i;
    for (i=li->qtd-1;i>=0; i--)
        li->dados[i+1]=li->dados[i];
        li->dados[0]=al;
        li->qtd++;
        return 1;
}

// Inserindo o elemento no final da Lista
int insere_lista_final(Lista*li, struct aluno al)
{
    if (li==NULL) {return 0;}
    if (li->qtd==MAX) {return 0;} //Lista cheia
    li->dados[li->qtd]=al;
    li->qtd++;
    return 1;
}

//Removendo um elemento do início da lista
int remove_lista_inicio(Lista *li)
{
    if (li==NULL) {return 0;}
    if (li->qtd==0) {return 0;} //Lista vazia
    int k=0;
    for (k=0; k<li->qtd-1;k++)
    {
        li->dados[k]=li->dados[k+1];
    }
    li->qtd--;
    return 1;
}

//Busca elementos por posição
int busca_lista_pos(Lista *li, int pos, struct aluno *al)
{
    if (li==NULL || pos<=0 || pos>li->qtd) {return 0;}
    *al=li->dados[pos-1];
    return 1;
}

//Menu
/*void menu (int x)
{
    switch(x)
    {
        case 1: cria_lista(); break;
        case 2: insere_lista_final(); break;
        case 3: insere_lista_inicio(); break;
        case 4: tamanho_lista(); break;
        default: printf ("Opção inválida!");
    }
    
    
}*/