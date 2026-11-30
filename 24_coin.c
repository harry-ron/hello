#include <stdio.h>

int main() {
    int n, amount;
    int coins[20];
    int count = 0;

    printf("Enter number of coin denominations: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number of denominations");
        return 0;
    }

    printf("Enter coin denominations:\n");

    for(int i = 0; i < n; i++) {
        scanf("%d", &coins[i]);

        if(coins[i] <= 0) {
            printf("Coin value must be positive");
            return 0;
        }
    }

    printf("Enter amount: ");
    scanf("%d", &amount);

    if(amount < 0) {
        printf("Invalid amount");
        return 0;
    }

    // Sort coins in descending order
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(coins[i] < coins[j]) {
                int temp = coins[i];
                coins[i] = coins[j];
                coins[j] = temp;
            }
        }
    }

    // Select coins using Greedy approach
    printf("\nCoins selected:\n");

    for(int i = 0; i < n; i++) {
        int used = amount / coins[i];

        if(used > 0) {
            printf("%d coin(s) of value %d\n", used, coins[i]);

            count += used;
            amount = amount % coins[i];
        }
    }

    if(amount == 0) {
        printf("Minimum coins = %d\n", count);
    }
    else {
        printf("Exact amount cannot be formed using given coins.\n");
    }

    return 0;
}
//input- denominations = 4
//1,2,5,10 
//18
