#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"
#include"ordem.h"
#include<string.h>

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
 
    long int b[12], y[12];
    for (int h=0; h<12; h++)
    {
        for (int m=0; m<11; m++)
        {
            y[h]=a[h].paciente[m]-48;
        }
    }
    
    int i, j, k, m;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        if(y[i] < y[j])
        {
            b[k++] = y[i++];     // same as b[k]=a[i]; k++; i++;
        }
        else
        {
            b[k++] = y[j++];
        }
    }
  
    while(i <= q)
    {
        b[k++] = y[i++];
    }
  
    while(j <= r)
    {
        b[k++] = y[j++];
    }
  
    for(i=r; i >= p; i--)
    {
        y[i] = b[--k];  // copying back the sorted list to a[]
    }
    
    for (int s=0; s<12; s++)
    {
        int v;
        sprintf(a[s].paciente[v], "%ld", y[s]+48);
        a[s].paciente[v]=y[s]+48;
    }
 
}

// function to print the array
void printArray(volu a, int size)
{
    for (int i=0; i < size; i++)
    {
        for (int m=0; m < 11; m++)
        { 
            printf("%c", a[i].paciente[m]);
        }
        printf("\n");
    }
    printf("\n");
}