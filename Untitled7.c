#include <stdio.h>
int main()
{
    int *p,sum=0,i;
    int x[5]={5,7,8,9,14};
    p=&x[0];

    for(i=0; i<5; i++)
    {
        printf("\nx[%d] = %d %u ", i, *p, p);
        sum+=x[i];
        p++;
    }
    printf("\n\nSum= %d ",sum);
}
