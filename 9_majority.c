#include<stdio.h>

int compdc=0,compc=0;

int countfreq(int arr[], int low, int high, int key){
    int count=0;

    for(int i=low;i<=high;i++){
        compdc++;

        if(arr[i] == key){
            count++;
        }
    }
    return count;
}

int majordc(int arr[], int low, int high){
    if(low == high){
        return arr[low];
    }

    int mid=(low+high)/2;

    int left=majordc(arr,low,mid);
    int right=majordc(arr,mid+1,high);

    if(left == right) return left;

    int leftc=countfreq(arr,low,high,left);
    int rightc=countfreq(arr,low,high,right);

    if(leftc>(high-low+1)/2) return left;
    if(rightc>(high-low+1)/2) return right;

    return -1;
}

int majorcount(int arr[], int n){
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            compc++;

            if(arr[i] == arr[j]) count++;
        }
        if(count>n/2) return arr[i];
    }
    return -1;
}

int main(){
    int arr[]={2,2,1,2,3,2,2};
    int n=7;

    int dc=majordc(arr,0,n-1);
    int count=majorcount(arr,n);

    printf("DnC: \n");

    if(dc != -1){
        printf("Majority element: %d\n", dc);
    }
    else{
        printf("No majority element\n");
    }

    printf("Comparisons: %d\n", compdc);

    printf("basic count: \n");

    if(count != -1){
        printf("Majority Element: %d\n", count);
    }
    else{
        printf("No majority element\n");
    }

    printf("Comparisons: %d\n", compc);

    return 0;
}