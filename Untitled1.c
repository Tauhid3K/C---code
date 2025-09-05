#include <stdio.h>
int main ()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    int r = n%2;

    printf("R = %d",r);

    return 0;
}
