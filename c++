#include <bits/stdc++.h>
using namespace std;

int minCoins(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;
    for (int coin : coins) {
        for (int x = coin; x <= amount; x++) {
            if (dp[x - coin] != INT_MAX)
                dp[x] = min(dp[x], dp[x - coin] + 1);
        }
    }
    return dp[amount] == INT_MAX ? -1 : dp[amount];
}

int main() {
    vector<int> coins = {1, 5, 10, 25};
    int amount = 63;
    cout << minCoins(coins, amount);
    return 0;
}
