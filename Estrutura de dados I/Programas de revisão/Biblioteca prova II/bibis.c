#include <stdio.h>
#include "bibis.h"
#include <stdlib.h>

/*  
    a[] is the array, p is starting index, that is 0, 
    and r is the last index of array. 
*/


// lets take a[5] = {32, 45, 67, 2, 7} as the array to be sorted.

// merge sort function
void mergeSort(int a[], int p, int r, int TAM)
{
    int q;
    if(p < r)
    {
        q = (p + r) / 2;
        mergeSort(a, p, q, TAM);
        mergeSort(a, q+1, r, TAM);
        merge(a, p, q, r, TAM);
    }
}

// function to merge the subarrays
void merge(int a[], int p, int q, int r, int TAM)
{
    int b[TAM];   //same size of a[]
    int i, j, k;
    k = 0;
    i = p;
    j = q + 1;
    while(i <= q && j <= r)
    {
        if(a[i] < a[j])
        {
            b[k++] = a[i++];    // same as b[k]=a[i]; k++; i++;
        }
        else
        {
            b[k++] = a[j++];
        }
    }
  
    while(i <= q)
    {
        b[k++] = a[i++];
    }
  
    while(j <= r)
    {
        b[k++] = a[j++];
    }
  
    for(i=r; i >= p; i--)
    {
        a[i] = b[--k];  // copying back the sorted list to a[]
    } 
}

// function to print the array
void printArray(int a[], int size)
{
    int i;
    for (i=0; i <= size; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
 


// simple C program for Quick Sort

int partition(int a[], int beg, int end)  
{  
    int left, right, temp, loc, flag;     
    loc = left = beg;  
    right = end;  
    flag = 0;  
    while(flag != 1)  
    {  
        while((a[loc] <= a[right]) && (loc!=right))  
        right--;  
        if(loc==right)  
        flag =1;  
        else if(a[loc]>a[right])  
        {  
            temp = a[loc];  
            a[loc] = a[right];  
            a[right] = temp;  
            loc = right;  
        }  
        if(flag!=1)  
        {  
            while((a[loc] >= a[left]) && (loc!=left))  
            left++;  
            if(loc==left)  
            flag =1;  
            else if(a[loc] < a[left])  
            {  
                temp = a[loc];  
                a[loc] = a[left];  
                a[left] = temp;  
                loc = left;  
            }  
        }  
    }  
    return loc;  
}  
void quickSort(int a[], int beg, int end)  
{  
    int loc;  
    if(beg<end)  
    {  
        loc = partition(a, beg, end);  
        quickSort(a, beg, loc-1);  
        quickSort(a, loc+1, end);  
    }  
}  


// menu

void menu(int x)
{
    printf ("Escolha um modo de ordenação:\n");
    printf ("Merge sort:1 | Quick sort:2 \n");
    scanf("%d", &x);
    
    switch(x)
    {
        case 1: int leitura(a[], tam);
        
        case 2:
               { 
                    int *v, tam;
                    printf("Given array: \n");
                    printArray(v, tam);
    
                    // calling merge sort
                    mergeSort(v, 0, tam, tam);
 
                    printf("\nSorted array: \n");
                    printArray(v, tam);
                }
        break;
        case 3:
                {
                    int i, *arr, tam;
                    quickSort(arr, 0, i-1);  
                    printf("\n The sorted array is: \n");  
                    for(i=0;i<=tam;i++)  
                    {
                        printf(" %d\t", arr[i]);
                    }
                }
        break;
        default: printf ("Opção inválida!\n");
    }
    
} 

// leitura
int leitura(int a[], int tam)
{
                    printf("Digite a quantidade de elementos:\n");
                    scanf ("%d", &tam);
                    v=malloc(tam*sizeof(int));
    
                    tam=tam-1;
    
                    for (int i=0; i<=tam; i++)
                    {
                        printf ("Digite o número no índice %d:\n", i);
                        scanf ("%d", &v[i]);
                    }
    return v, tam;
}



