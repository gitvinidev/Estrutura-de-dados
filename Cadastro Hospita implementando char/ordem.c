#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"
#include"ordem.h"
#include"string.h"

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

//          Merge Sort: cpf do paciente
void mergeSortp(volu a, int p, int r, int tam)
{
    int q;
    if(p < r)
    {
        q = (p + r) / 2;
        mergeSortp(a, p, q, tam);
        mergeSortp(a, q+1, r, tam);
        mergep(a, p, q, r, tam);
    }
}


void mergep(volu a, int p, int q, int r, int tam)
{
    volumes b[tam];  
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        
        if(strcmp(a[i].paciente,a[j].paciente)<0)
        {
            b[k++]=a[i++];
        }
        else
        {
            b[k++]=a[j++];
        }
    }
  
    while(i <= q)
    {
        b[k++]=a[i++];
    }
  
    while(j <= r)
    {
        b[k++]=a[j++];
    }
  
    for(i=r; i >= p; i--)
    {
        a[i]=b[--k];
    }
    
}


void printArrayp(volu a, int size)
{
    for (int i=0; i<size; i++)
    {
        printf("%s\n", a[i].paciente);
    }
    printf("\n");
}

//          Merge Sort: cpf do acompanhante
void mergeSorta(volu a, int p, int r, int tam)
{
    int q;
    if(p < r)
    {
        q = (p + r) / 2;
        mergeSortp(a, p, q, tam);
        mergeSortp(a, q+1, r, tam);
        mergep(a, p, q, r, tam);
    }
}


void mergea(volu a, int p, int q, int r, int tam)
{
    volumes b[tam];  
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        
        if(strcmp(a[i].acomp,a[j].acomp)<0)
        {
            b[k++]=a[i++];
        }
        else
        {
            b[k++]=a[j++];
        }
    }
  
    while(i <= q)
    {
        b[k++]=a[i++];
    }
  
    while(j <= r)
    {
        b[k++]=a[j++];
    }
  
    for(i=r; i >= p; i--)
    {
        a[i]=b[--k];
    }
    
}


void printArraya(volu a, int size)
{
    for (int i=0; i<size; i++)
    {
        printf("%s\n", a[i].acomp);
    }
    printf("\n");
}