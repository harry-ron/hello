
#include <stdio.h>

#define INF 999999
#define MAX 10

int n, cost[MAX][MAX];
int dp[1 << MAX][MAX];

int tsp(int mask, int pos) {
    if(mask == (1 << n) - 1) { //binary num with n ones, n=4=> 1111 binary 15
        return cost[pos][0];
    }

    if(dp[mask][pos] != -1) {
        return dp[mask][pos];
    }

    int ans = INF;

    for(int city = 0; city < n; city++) {
        if((mask & (1 << city)) == 0) {
            int newCost = cost[pos][city] +
                          tsp(mask | (1 << city), city);

            if(newCost < ans) {
                ans = newCost;
            }
        }
    }

    return dp[mask][pos] = ans;
}

int main() {
    printf("Enter number of cities: ");
    scanf("%d", &n);

    if(n < 2 || n > MAX) {
        printf("Invalid number of cities");
        return 0;
    }

    printf("Enter cost matrix:\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }

    for(int i = 0; i < (1 << n); i++) {
        for(int j = 0; j < n; j++) {
            dp[i][j] = -1;
        }
    }

    int answer = tsp(1, 0);

    printf("Minimum tour cost = %d\n", answer);

    return 0;
}
