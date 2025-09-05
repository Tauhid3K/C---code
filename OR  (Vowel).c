#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a letter: \n");
    scanf("%c", &ch);

    if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
        printf("%c ic vowel \n", ch);
    }
    else{
        printf("%c is consonant \n",ch);
    }
}
