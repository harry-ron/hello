#include<stdio.h>

int comp=0;

void findmm(int arr[], int low, int high, int *min, int *max){
    if(low == high){
        *min = arr[low];
        *max = arr[low];
    }
    else if(high == low+1){
        comp++;
        if(arr[low]<arr[high]){
            *min = arr[low];
            *max = arr[high];
        }
        else{
            *min = arr[high];
            *max = arr[low];
        }

    }

    else{
        int mid = (low+high)/2;

        int min1, min2, max1, max2;

        findmm(arr,low,mid,&min1,&max1);
        findmm(arr,mid+1,high,&min2,&max2);

        comp++;
        *min=(min1<min2) ? min1:min2;

        comp++;
        *max=(max1>max2) ? max1:max2;
    }
}

int main(){
    int n=6;
    int arr[6]={6,5,88,54,90,1};

    int min,max;

    findmm(arr,0,n-1,&min,&max);

    printf("Array: ");
    for(int i=0;i<n;i++){
        printf("%d, ", arr[i]);
    }

    printf("\nMin ele: %d", min);
    printf("\nMax ele: %d", max);
    printf("\nComparisons: %d\n", comp);

    return 0;
}