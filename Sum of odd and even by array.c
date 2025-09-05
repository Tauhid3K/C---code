#include <stdio.h>

int main()
{
    int n, i;
    int countodd = 0, counteven = 0;
    int sumodd = 0, sumeven = 0;

    printf("Enter the range ");
    scanf("%d",&n);

    int arr[n];
    int odd[n], even[n];

    printf("Enter %d elements: \n",n);
    for(i=0; i<n; i++)
        scanf("%d",&arr[i]);
    for(i=0; i<n; i++){
        if(arr[i]%2==0){
        counteven++;
        sumeven+=arr[i];
        even[counteven-1]=arr[i];
        }
        else{
            countodd++;
            sumodd+=arr[i];
            odd[countodd-1]=arr[i];
        }
    }
    printf("Even numbers count = %d\nThey are: ", counteven);
    for (i = 0; i < counteven; i++) {
        printf("%d ", even[i]);
    }
    printf("\n");

    printf("Odd numbers count = %d\nThey are: ", countodd);
    for (i = 0; i < countodd; i++) {
        printf("%d ", odd[i]);
    }
    printf("\n");

    printf("sum of even = %d\n",sumeven);
    printf("sum of odd = %d\n",sumodd);
}
