#include<stdio.h>

int part(int arr[], int low, int high){
    int pivot = arr[high];
    int i = low-1;

    for(int j=low;j<high;j++){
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

int kth(int arr[], int low, int high, int k){
    if(low<=high){
        int pi=part(arr,low,high);

        if(pi == k-1){
            return arr[pi];
        }

        else if(pi > k-1){
            return kth(arr,low,pi-1,k);
        }
        else{
            return kth(arr,pi+1,high,k);
        }
    }
    return -1;
}

int main(){
    int n=8,k;
    int arr[8]={6,5,3,9,11,7,4,33};

    printf("Enter k: ");
    scanf("%d", &k);

    int result=kth(arr,0,n-1,k);
    printf("%dth smallest element= %d\n",k,result);

    return 0;
}