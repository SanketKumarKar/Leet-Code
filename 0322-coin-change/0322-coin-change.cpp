
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();
        int INF = amount + 1;

        // Tabulation - Unbounded Knapsack
        vector<vector<int>> dp(n + 1, vector<int>(amount + 1, INF));

        // Base case: 0 amount requires 0 coins
        for(int i = 0; i <= n; i++) {
            dp[i][0] = 0;
        }

        // Base case: using only the first coin
        for(int T = 1; T <= amount; T++) {
            if(T % coins[0] == 0) {
                dp[1][T] = T / coins[0];
            }
        }

        for(int i = 2; i <= n; i++) {
            for(int T = 1; T <= amount; T++) {

                dp[i][T] = dp[i-1][T]; // Not Take

                if(coins[i-1] <= T) {
                    dp[i][T] = min(dp[i][T],
                                   1 + dp[i][T - coins[i-1]]); // Take
                }
            }
        }

        return dp[n][amount] == INF ? -1 : dp[n][amount];
    }
};
