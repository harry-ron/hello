#include<stdio.h>

void bubble(int arr[], int n){
    int comp=0, swaps=0;

    for(int i=0;i<n-1;i++){
        int swapped=0;

        for(int j=0;j<n-i-1;j++){
            comp++;

            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

                swaps++;
                swapped=1;
            }
        }
        if(swapped==0){
            break;
        }
    }
        
        printf("Sorted array: \n");
        for(int i=0;i<n;i++){
            printf("%d, ",arr[i]);
        }
        printf("\nComparisons: %d",comp);
        printf("\nSwaps: %d",swaps);
    }

int main(){
    int n=6;

    int arr1[6]={1,2,3,4,5,6};
    int arr2[6]={10,20,13,9,6,45};
    int arr3[6]={6,5,4,3,2,1};

    printf("Best case:\n");
    bubble(arr1,n);

    printf("\nAvg case: \n" );
    bubble(arr2,n);

    printf("\nWorst case: \n");
    bubble(arr3,n);

    return 0;
}