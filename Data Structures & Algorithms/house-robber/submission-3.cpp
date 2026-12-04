class Solution {
public:
    int fun(vector<int>& nums, int idx,  vector<int>& dp) {
        if(idx >= nums.size())
        return 0;

        if(dp[idx] != -1)
        return dp[idx];

        int take = nums[idx] + fun(nums, idx + 2, dp);
        int nottake = fun(nums, idx + 1, dp);

        return dp[idx] = max (take, nottake);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0)
        return 0;
        if(n == 1)
        return nums[0];
        vector<int>dp(n, -1);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for(int i = 2; i < nums.size(); i++) {
            int take = nums[i] + dp[i-2];
            int nottake = dp[i-1];
            dp[i] = max(take, nottake);
        }
        return dp[n-1];

        
    }
};
