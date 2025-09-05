#include<stdio.h>
int main()
{
    double a,b,sum;
    printf("A=");
    scanf("%lf",&a);
    printf("B=");
    scanf("%lf",&b);
    sum = a+b;
    printf("A+B=%.3lf\n",sum);
    return 0;
}
