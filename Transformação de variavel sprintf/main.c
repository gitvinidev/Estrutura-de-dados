#include <stdio.h>


void exemplo(int i1, int i2) 
{
    char s[16];
    int m;
    sprintf(s, "%d%d", i1, i2);
    
    printf("%d", s[3]-48);
    m= s[5]-48;
    printf("\n%d", m);
    
}

void main() 
{
    exemplo(123, 456);
}

/*void exemplo(char i1) 
{
    int s;
    sprintf(s, "%c", i1);
    
    printf("%d", s);
    
}

void main() 
{
    int i;
    char c[2]={1,2};
    exemplo(c[i]);
}*/



