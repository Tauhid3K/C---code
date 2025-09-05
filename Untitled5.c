#include <stdio.h>
void swap(int *n1, int *n2);

int main()
{
    int n1,n2;

    printf("Enter two number: ");
    scanf("%d %d",&n1,&n2);

    printf("\nNumbers before swap are %d and %d\n",n1,n2);

    swap(&n1,&n2);

    printf("\nNumbers after swap are %d and %d\n",n1,n2 );
    return 0;
}

void swap(int *n1, int *n2)
{
    int temp;
    temp = *n1;
    *n1= *n2;
    *n2=temp;

}
