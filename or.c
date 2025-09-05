#include <stdio.h>
int main()
{
    int num;

    printf("Enter a number: \n");
    scanf("%d", &num);

    if (num >=1 || num <=10){
        printf("yes\n");
    }
    else{
        printf("no\n");
    }
    return 0;
}