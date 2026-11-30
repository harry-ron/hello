#include<stdio.h>

int main(){
    int n,target;
    int arr[20];
    int dp[21][101];

    printf("Enter num of ele: ");
    scanf("%d",&n);

    printf("Enter array elements: ");
    for(int i=1;i<=n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter target sum: ");
    scanf("%d",&target);

    for(int i=0;i<=n;i++){
        for(int j=0;j<=target;j++){
            if(j==0){ //dp=1 is true, dp=0 is false
                dp[i][j]=1; //dp[i][j]= if subset of first i ele can produce target j
            }
            else if(i==0){
                dp[i][j]=0;
            }
            else if(arr[i] <= j){
                dp[i][j]= dp[i-1][j] || dp[i-1][j-arr[i]]; //exclude or include ele
        
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    if(dp[n][target]) printf("Subset with given sum exists");
    else printf("Subset with given sum does not exist");

    return 0;
}