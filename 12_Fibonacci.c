#include <stdio.h>

int rec=0;

int fibrec(int n){
    rec++;

    if(n<=1) return n;
    return fibrec(n-1)+fibrec(n-2);
}

int fibdp(int n){
    int dp[100];

    dp[0]=0;
    dp[1]=1;

    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }

    return dp[n];
}

int main(){
    int n;

    printf("Enter n: ");
    scanf("%d",&n);

    if(n<1 || n>40){
        printf("Enter valid num");
        return 1;
    }

    printf("\nRecursive: \n");

    for(int i=0;i<n;i++){
        printf("%d ",fibrec(i));
    }

    printf("\nRecursive calls: %d\n", rec);
    printf("\nFib using DP: \n");

    for(int i=0;i<n;i++){
        printf("%d ",fibdp(i));
    }

    return 0;
}