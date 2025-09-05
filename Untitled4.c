#include <stdio.h>
void findoddeven(int arr[], int n, int *sumeven, int *sumodd,int *counteven, int *countodd);

int main ()
{
    int n;

    printf("Enter range: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter elements ");
    for(int i=0; i<n; i++)
    {
        scanf("%d",&arr[i]);
    }

    int sumeven = 0, sumodd = 0, counteven=0, countodd=0;

    findoddeven(arr, n , &sumeven, &sumodd, &counteven, &countodd);


    printf("\nSum of even number: %d\n",sumeven);
    printf("\nnumber of even = %d\n",counteven);
    printf("\nSum of odd number: %d\n",sumodd);
    printf("\nnumber of odd = %d\n",countodd);
}

void findoddeven(int arr[], int n, int *sumeven, int *sumodd, int *counteven, int *countodd)
{
        printf("Evens are =");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2==0){
            printf("%d ",arr[i]);
            (*counteven)++;
            (*sumeven) +=arr[i];
        }
    }

    printf("Odds are =");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2!=0){
            printf("%d ",arr[i]);
            (*countodd)++;
            (*sumodd) +=arr[i];
        }
    }
}
