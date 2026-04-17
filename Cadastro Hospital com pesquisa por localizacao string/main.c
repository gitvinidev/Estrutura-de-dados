#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"




int main(){
    
    int tam=11, f=-1;
    volu cadastro;
    cadastro=malloc(tam*sizeof(volumes));
    menu(cadastro, f);
}