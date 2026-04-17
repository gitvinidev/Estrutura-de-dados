#include<stdio.h>
#include<stdlib.h>
#include"biblio.h"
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


//            Quick Sort
int partition(volu a, int beg, int end)  
{  
    int left, right, loc, flag; 
    volumes temp;
    loc = left = beg;  
    right = end;  
    flag = 0;  
    while(flag != 1)  
    {  
        
        while((strcmp(a[loc].paciente ,a[right].paciente)<=0) && (loc!=right))  
        right--;  
        if(loc==right)  
        flag =1;  
        
        else if((strcmp(a[loc].paciente, a[right].paciente)>0))  
        {  
            strcpy(temp.paciente, a[loc].paciente);
            strcpy(a[loc].paciente, a[right].paciente);
            strcpy(a[right].paciente, temp.paciente);
            
            loc = right;  
        }  
        if(flag!=1)  
        {  
            
            while((strcmp(a[loc].paciente ,a[left].paciente)>=0) && (loc!=left))  
            left++;  
            if(loc==left)  
            flag =1;  
            
            else if(strcmp(a[loc].paciente ,a[left].paciente)<0)
            {
                strcpy(temp.paciente,  a[loc].paciente);
                strcpy(a[loc].paciente,  a[left].paciente);
                strcpy(a[left].paciente,  temp.paciente);
                loc = left;  
            }
        }  
    }  
    return loc;  
}  
void quickSort(volu a, int beg, int end)  
{  
    int loc;  
    if(beg<end)  
    {  
        loc = partition(a, beg, end);  
        quickSort(a, beg, loc-1);  
        quickSort(a, loc+1, end);  
    }  
}