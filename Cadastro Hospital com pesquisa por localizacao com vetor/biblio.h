#include<stdio.h>

typedef struct {
    char paciente[11];
    char acomp[11];
    int volac;
    int localizacao;
}volumes;

typedef volumes *volu;

void menu(volu cad, int x);
void menucad(volu cad, int x);
void cadastropac(volu cd, int x);
void buscapaci(volu cad, int tam);  
void buscaacomp(); 
void menureltorio();
void buscalocal(volu p, int tam);

