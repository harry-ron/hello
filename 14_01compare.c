
#include <stdio.h>

int main() {
    int n, capacity, t;

    printf("Enter num of items: ");
    scanf("%d", &n);

    int weight[21], profit[21];
    int dp[21][101];

    printf("Enter weights of all items: \n");
    for(int i = 1; i <= n; i++) {
        scanf("%d", &weight[i]);
    }

    printf("Enter profits of items: \n");
    for(int i = 1; i <= n; i++) {
        scanf("%d", &profit[i]);
    }

    printf("Num of test cases: ");
    scanf("%d", &t);

    for(int test = 1; test <= t; test++) {

        printf("\nEnter capacity for test case %d: ", test);
        scanf("%d", &capacity);

        for(int i = 0; i <= n; i++) {
            for(int w = 0; w <= capacity; w++) {

                if(i == 0 || w == 0)
                    dp[i][w] = 0;

                else if(weight[i] <= w) {
                    int include = profit[i] + dp[i-1][w-weight[i]];
                    int exclude = dp[i-1][w];

                    if(include > exclude)
                        dp[i][w] = include;
                    else
                        dp[i][w] = exclude;
                }
                else {
                    dp[i][w] = dp[i-1][w];
                }
            }
        }

        printf("\nTest Case %d", test);
        printf("\nMaximum Profit: %d\n", dp[n][capacity]);

        printf("Selected Items:\n");

        int w = capacity;

        for(int i = n; i > 0; i--) {
            if(dp[i][w] != dp[i-1][w]) {
                printf("Item %d, Weight = %d, Profit = %d\n",
                       i, weight[i], profit[i]);

                w = w - weight[i];
            }
        }
    }

    return 0;
}
