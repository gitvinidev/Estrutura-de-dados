#include<stdio.h>

typedef struct {
    char paciente[12],acomp[12];
    int volac,localizacao;
}volumes;

typedef volumes *volu;

//   Definição de Funções
void menu(volu cad, int x);
void menucad(volu cad, int x);
void cadastropac(volu cd, int x);
void buscapaci(volu cad, int tam);  
void buscaacomp(); 
void menurelatorio(volu cd,int x);
void buscalocal(volu p, int tam);
//            Selection Sort
int selmin (volu v, int i, int l);
void ord_selec(int l, volu v);
//          Merge Sort 
void mergeSortp(volu a, int p, int r, int tam);
void mergep(volu a, int p, int q, int r, int tam);
void printArray(volu a, int size);
void mergeSorta(volu a, int p, int r, int tam);
void mergea(volu a, int p, int q, int r, int tam);
// Busca por localização/selection sort
int binarySearch_select(volu values, int len, int target);
// Busca por cpf paciente/Merge sort
int binarySearch_mergep(volu values, int len, volumes target);
// Busca por cpf acompanhante/Merge sort
int binarySearch_mergea(volu values, int len, volumes target);