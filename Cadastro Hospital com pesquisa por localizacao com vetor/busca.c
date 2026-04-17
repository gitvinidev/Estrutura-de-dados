#include <stdio.h>
#include "biblio.h"

int binarySearch(volu values, int len, int target)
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
