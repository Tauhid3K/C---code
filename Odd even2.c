#include <stdio.h>
int main()
{
    int number;
    printf("Enter a number: \n");
    scanf("%d",&number);

    if (number %2 == 0){
        printf("the number id even");
    }
    else{
        printf("the number is odd");
    }
}
