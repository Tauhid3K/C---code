#include <stdio.h>

int maxmin(int arr[],int max, int min)
{
    max= arr[o];

        for(i=0; i<n; i++){
        if(max<arr[i])
        max=arr[i];
    }


    min=arr[0];
     for(i=0; i<n; i++){
        if(min > arr[i])
        min =arr[i];
    }

}


int main()
{
    int arr[10];
    int n, i;
    int max,min ;

    printf("Enter range of array ");
    scanf("%d",n);

    printf("Enter values of array ");
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
        }
    maxmin(arr,n)

    printf("max = %d", max);
    printf("min = %d", min);
}


