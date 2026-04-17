#include<stdio.h>

typedef struct {
    long int paciente;
    long int acomp;
    int volac;
    int localizacao;
}volumes;

typedef volumes *volu;

void menu(volu cad, int x);
void menucad(volu cad, int x);
void cadastropac(volu cd, int x);
void buscapaci();  
void buscaacomp(); 
void menureltorio();
void buscalocal(volu p, int tam);

