#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a letter; \n");
    scanf("%c",&ch);

    if (ch>='a' && ch<='z'){
        printf("%c is lower case letter \n");
    }
    else if (ch>='A' && ch<='Z'){
        printf("%c is upper case letter\n");
    }
    return 0;
}

