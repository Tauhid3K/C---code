#include<stdio.h>
int main()
{
    int i,n,max ;

    printf("Enter range of array ");
    scanf("%d",&n);

    int arr[n];

    printf("enter value of array ");
    for(i=0; i<n; i++){
            printf("\n element %d is ",i+1);
            scanf("%d", &arr[i]);
    }
    max=arr[0];

    for(i=0; i<n; i++){
        if(max<arr[i])
        max=arr[i];
    }
    printf("max = %d", max);
}

