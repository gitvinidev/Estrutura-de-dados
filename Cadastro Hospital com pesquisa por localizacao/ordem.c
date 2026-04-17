#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"
#include"ordem.h"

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

//          Merge Sort
void mergeSort(volu a, int p, int r, int tam)
{
    int q;
    if(p < r)
    {
        q = (p + r) / 2;
        mergeSort(a, p, q, tam);
        mergeSort(a, q+1, r, tam);
        merge(a, p, q, r, tam);
    }
}

// function to merge the subarrays
void merge(volu a, int p, int q, int r, int tam)
{
    volumes b[tam];   //same size of a[]
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        if(a[i].paciente < a[j].paciente)
        {
            b[k++].paciente = a[i++].paciente;    // same as b[k]=a[i]; k++; i++;
        }
        else
        {
            b[k++].paciente = a[j++].paciente;
        }
    }
  
    while(i <= q)
    {
        b[k++].paciente = a[i++].paciente;
    }
  
    while(j <= r)
    {
        b[k++].paciente = a[j++].paciente;
    }
  
    for(i=r; i >= p; i--)
    {
        a[i].paciente = b[--k].paciente;  // copying back the sorted list to a[]
    } 
}

// function to print the array
void printArray(volu a, int size)
{
    for (int i=0; i < size; i++)
    {
        printf("%ld ", a[i].paciente);
    }
    printf("\n");
}