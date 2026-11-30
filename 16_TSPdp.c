
#include <stdio.h>

#define MAX 10
#define INF 999999

int n, cost[MAX][MAX];
int dp[1 << MAX][MAX];
int bruteMin = INF;
int bruteCount = 0;

int tspDP(int mask, int pos) {
    if(mask == (1 << n) - 1)
        return cost[pos][0];

    if(dp[mask][pos] != -1)
        return dp[mask][pos];

    int ans = INF;

    for(int city = 0; city < n; city++) {
        if((mask & (1 << city)) == 0) {
            int newCost = cost[pos][city] +
                          tspDP(mask | (1 << city), city);

            if(newCost < ans)
                ans = newCost;
        }
    }

    return dp[mask][pos] = ans;
}

void tspBrute(int pos, int count, int total, int visited) {
    if(count == n) {
        bruteCount++;

        int finalCost = total + cost[pos][0];

        if(finalCost < bruteMin)
            bruteMin = finalCost;

        return;
    }

    for(int city = 0; city < n; city++) {
        if((visited & (1 << city)) == 0) {
            tspBrute(city, count + 1,
                     total + cost[pos][city],
                     visited | (1 << city));
        }
    }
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

    int dpAnswer = tspDP(1, 0);

    tspBrute(0, 1, 0, 1);

    printf("\nDynamic Programming:\n");
    printf("Minimum cost = %d\n", dpAnswer);

    printf("\nBrute Force:\n");
    printf("Minimum cost = %d\n", bruteMin);
    printf("Complete tours checked = %d\n", bruteCount);

    return 0;
}
