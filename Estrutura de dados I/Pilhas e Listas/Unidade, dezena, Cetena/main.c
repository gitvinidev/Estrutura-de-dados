
#include <stdio.h>

int main()
{
    int num=303;
    int c,d,u;
    c=num/100;
    d=(num%10)/10;
    u=num%10;
    printf("\n%d %d %d", c, d, u);

    return 0;
}
