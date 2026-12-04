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
        vector<int>dp(n+1, -1);
        return fun(nums, 0, dp);
    }
};
