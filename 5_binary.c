#include<stdio.h>

int binaryit(int arr[], int n, int key){
    int low=0, high = n-1;

    while(low<=high){
        int mid= (low+high)/2;

        if(arr[mid]==key){
            return mid;
        }

        else if(arr[mid]<key){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return -1;
}

int binaryrec(int arr[], int low, int high, int key){
    if(low>high){
        return -1;
    }

    int mid = (low+high)/2;

    if(arr[mid]==key){
        return mid;
    }

    else if(arr[mid]>key){
        return binaryrec(arr, low, mid-1, key);
    }
    else{
        return binaryrec(arr, mid+1, high, key);
    }
}

int main(){
    int n=6;
    int arr[6]= {46,48,56,67,89,90};
    int key;

    printf("Enter element to search: ");
    scanf("%d", &key);

    int iterative=binaryit(arr,n,key);
    int recursive=binaryrec(arr,0,n-1,key);

    if(iterative != -1){
        printf("\nIterative: Element found at index: %d\n", iterative);
    }
    else{
        printf("\nIterative: not found\n");
    }

    if(recursive != -1){
        printf("\nRecursive: Element found at index: %d\n", recursive);
    }
    else{
        printf("\nRecursive: Not found\n");
    }
    return 0;

}