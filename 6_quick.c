#include<stdio.h>

int comp=0;

int partition(int arr[], int low, int high){
    int pivot=arr[high]; 
    int i=low-1;
    for(int j=low;j<high;j++){
        comp++;

        if(arr[j]<pivot){
        i++;

        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
}
int temp=arr[i+1];
arr[i+1]=arr[high];
arr[high]=temp;

return i+1;
}

void sort(int arr[],int low, int high){
    if(low<high){
        int pi=partition(arr,low,high);

        sort(arr,low,pi-1);
        sort(arr,pi+1,high);
    }
}

int main(){
    int n=6;

    int best[6]= {3,7,8,2,1,6};
    int worst[6]= {9,8,7,6,5,4};

    printf("\nInput1: ");
    for(int i=0;i<n;i++){
        printf("%d, ", best[i]);
    }
    comp=0;
    sort(best,0,n-1);

    printf("\nSorted array1 (best case): ");
    for(int i=0;i<n;i++){
        printf("%d, ", best[i]);
    }

    printf("\nComparisons: %d", comp);

    printf("\nInput2: ");
    for(int i=0;i<n;i++){
        printf("%d, ", worst[i]);
    }
    comp=0;
    sort(worst, 0, n-1);

    printf("\nSorted array2 (worst case): ");
    for(int i=0;i<n;i++){
        printf("%d, ", worst[i]);
    }

    printf("\nComparisons: %d", comp);

    return 0;

    
}
