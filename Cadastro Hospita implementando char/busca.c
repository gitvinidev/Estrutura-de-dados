#include <stdio.h>
#include "biblio.h"
#include <string.h>

int binarySearch_select(volu values, int len, int target)
{
    int max = (len - 1);
    int min = 0;
    
    int guess;  
    int step = 0;  
    
    while(max >= min)
    {
        guess = (max + min) / 2;

        step++;
        
        if(values[guess].localizacao ==  target)
        {

            return guess;
        }
        else if(values[guess].localizacao >  target) 
        {

            max = (guess - 1);
        }
        else
        {
  
            min = (guess + 1);
        }
    }
 
    
    return -1;
}

//     Binary Search paciente
int binarySearch_mergep(volu values, int len, volumes target)
{
    int max = (len - 1);
    int min = 0;
    
    int guess;  
    int step = 0;  
    
    while(max >= min)
    {
        guess = (max + min) / 2;

        step++;
        
        if(strcmp(values[guess].paciente,target.paciente)==0)
        {
            return guess;
        }
        else if(strcmp(values[guess].paciente,target.paciente)>0) 
        {

            max = (guess - 1);
        }
        else
        {
  
            min = (guess + 1);
        }
    }
 
    
    return -1;
}


//     Binary Search acompanhante
int binarySearch_mergea(volu values, int len, volumes target)
{
    int max = (len - 1);
    int min = 0;
    
    int guess;  
    int step = 0;  
    
    while(max >= min)
    {
        guess = (max + min) / 2;

        step++;
        
        if(strcmp(values[guess].acomp,target.acomp)==0)
        {
            return guess;
        }
        else if(strcmp(values[guess].acomp,target.acomp)>0) 
        {

            max = (guess - 1);
        }
        else
        {
  
            min = (guess + 1);
        }
    }
 
    
    return -1;
}