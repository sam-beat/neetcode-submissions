class Solution {
public:
  //vector<int>dp(10000, -1);
    int climb(int n, vector<int>& dp) {
       
        if(n < 0)
        return 0;
        if(dp[n] != -1)
        return dp[n];
        if(n == 1 or n == 0)
        return 1;
        if(n >= 0)
        return dp[n] = climb(n-1, dp) + climb(n-2, dp);

    }
    int climbStairs(int n) {
        vector<int>dp(n+1, -1);
        return climb(n, dp);
    }

};
