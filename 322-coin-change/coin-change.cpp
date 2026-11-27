
class Solution {
public:
    int solve(vector<int>& coins, int amount, int n, vector<vector<int>>& dp) {

        if(amount == 0)
            return 0;

        if(n <= 0)
            return -1;

        if(dp[n][amount] != -2)
            return dp[n][amount];

        if(amount < coins[n-1])
            return dp[n][amount] = solve(coins, amount, n-1, dp);

        int in = solve(coins, amount-coins[n-1], n, dp);
        int ex = solve(coins, amount, n-1, dp);

        if(in != -1)
            in++;

        if(in == -1)
            return dp[n][amount] = ex;

        if(ex == -1)
            return dp[n][amount] = in;

        return dp[n][amount] = min(in, ex);
    }

    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();

        vector<vector<int>> dp(n+1, vector<int>(amount+1, -2));

        return solve(coins, amount, n, dp);
    }
};