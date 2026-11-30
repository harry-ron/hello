#include<stdio.h>

int comp=0;

void merge(int arr[], int low, int mid, int high){
    int temp[100]; //left and right subarrays
    int i=low, j=mid+1, k=low;

    while(i <= mid && j <= high){
        comp++;

        if(arr[i] < arr[j]){
            temp[k++] = arr[i++];
        }
        else{
            temp[k++] = arr[j++];
        }
    }

    while(i <= mid){
        temp[k++] = arr[i++];
    }

    while(j <= high){
        temp[k++] = arr[j++];
    }

    for(int i=low;i<=high;i++){
        arr[i]=temp[i];
    }
}

void mergesort(int arr[], int low, int high){
    if(low < high){
        int mid=(low+high)/2;

        mergesort(arr,low,mid);
        mergesort(arr,mid+1,high);

        merge(arr,low,mid,high);
    } 
}

int main(){
    int n=6;
    int arr[6]= {6,3,5,1,8,9};

    printf("\nInput array: ");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }

    comp=0;
    mergesort(arr,0,n-1);

    printf("\nSorted: ");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }

    printf("\nComparisons: %d", comp);

    return 0;
}