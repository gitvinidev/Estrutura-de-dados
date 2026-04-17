//Trabalho avaliativo - Alunos: Cristian P. Backes 2018278440219 e Marcus Viniicius S. de Almeida - 2021278440278
#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"


int main(){
    
    int tam=12, f=0;
    volu cadastro;
    cadastro=malloc(tam*sizeof(volumes));
    menu(cadastro, f);
}