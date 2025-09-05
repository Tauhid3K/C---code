#include <stdio.h>
int main()
{
    int a[5],ps=0,i;
    printf("\n enter number: \n");
    scanf("%d ", &a[0]);
    printf(" \nenter number: \n");
    scanf("%d ", &a[1]);
    printf("\n enter number: \n");
    scanf("%d ", &a[2]);
    printf("\n enter number: \n");
    scanf("%d ", &a[3]);
    printf("\n enter number: \n");
    scanf("%d ", &a[4]);

    for(i = 0; i<5; i++){
        if(a[i] % 2 == 0)
        {
           ps += a[i];
            printf(" the number is positive", ps);
        }

    }
}

