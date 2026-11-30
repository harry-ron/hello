#include<stdio.h>

int comp=0;

int part(int arr[], int low, int high, int choice){
    int pivotindex;

    if(choice == 1){
        pivotindex=low;
    }
    else if(choice == 2){
        pivotindex=high;
    }
    else{
        pivotindex=(low+high)/2;
    }

    int temp = arr[pivotindex];
    arr[pivotindex] = arr[high];
    arr[high] = temp;

    int pivot=arr[high];
    int i=low-1;

    for(int j=low;j<high;j++){
        comp++;

        if(arr[j]<pivot){
        i++;

        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        }
    }

    temp=arr[i+1];
    arr[i+1]=arr[high];
    arr[high]=temp;

    return i+1;
}

void sort(int arr[], int low, int high, int choice){
    if(low<high){
        int pi= part(arr,low,high,choice);
        sort(arr,low,pi-1,choice);
        sort(arr,pi+1,high,choice);
    }
}

int main(){
    int arr[6]= {4,3,7,8,1,9};
    int n=6;

    comp=0;
    sort(arr,0,n-1,1);

    printf("Pivot = 1st element: \n");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }
    printf("\nComparisons: %d\n", comp);

    comp=0;
    sort(arr,0,n-1,2);

    printf("Pivot = last element: \n");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }
    printf("\nComparisons: %d\n", comp);

    comp=0;
    sort(arr,0,n-1,3);

    printf("Pivot = mid: \n");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }
    printf("\nComaprisons: %d\n", comp);

    return 0;
}
