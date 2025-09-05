#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    puts("Enter a word");
    gets(str1);

    int i=0, len =0;

    while(str1[i]!='\0')
    {
        i++;
        len++;
    }
    for(int j =0, i=len-1; i>=0; i--,j++)
    {
        str2[j]=str1[i];
    }

    printf("%s",str2);
}
   int d= strcmp(str1,str2);
    if(d==0)
    {
        printf("palindrom");
    }
    else{
        printf("not");
    }

}

