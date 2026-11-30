#include<stdio.h>

int main(){
    int n;
    int price[21], dp[21];

    printf("Enter rod length: ");
    scanf("%d",&n);

    printf("Enter prices of each length: \n");
    for(int i=1;i<=n;i++){
        scanf("%d", &price[i]);
    }

    dp[0]=0;

    for(int i=1;i<=n;i++){
        int maxp=0;

        for(int j=1;j<=i;j++){
            int profit=price[j]+dp[i-j]; //i-j= max revenue from remaining rod

            if(profit>maxp) maxp=profit;
        }
        dp[i]=maxp;
    }
    printf("Maximum revenue: %d\n", dp[n]);

    return 0;
    
}