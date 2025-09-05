#include <stdio.h>
int sum(int n);
int main()
{
    int n =5;
    int summation = sum(n);
    printf("Sum of %d is %d",n,summation);
    return 0;
}

int sum(int n)
{
    if(n==0||n==1)
    {
        return 1;
    }
    else
    {
        return n+ sum(n-1);
    }

}
