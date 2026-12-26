class Solution {
public:
    int solv(int n, vector<int>& dp){
        if(n == 0) return 0;
        if(n == 1 || n== 2) return 1;
     
        if(dp[n] != -1) return dp[n];

        return dp[n] = solv(n - 2, dp) + solv(n - 1, dp);
    }

    int fib(int n) {
        vector<int> dp(n+1, -1);

        return solv(n, dp);

    }
};