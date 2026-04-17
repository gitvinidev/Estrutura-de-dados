#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"

//            Selection Sort
int selmin (volu v, int i, int l)
{
    int j, k=i;
    for(j=i+1; j<l; j++)
    {
        if(v[k].localizacao>v[j].localizacao)
        {
            k=j;
        }
        
    }
    return k;   
}

void ord_selec(int l, volu v)
{
    int i, k;
    volumes x;
    for(i=0; i<l-1; i++)
    {
        k= selmin (v, i, l);
        x= v[i];
        v[i]=v[k];
        v[k]=x;
    }
}
