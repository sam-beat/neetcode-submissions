class Solution {
public:
    vector<vector<int>>ans;
    void fun(vector<int>& nums, int target, vector<int>& temp, int idx) {
        if(idx == nums.size()) return ;

        if(target == 0) {
            ans.push_back(temp);
            return;
        }
        if(nums[idx] <= target) {
            temp.push_back(nums[idx]);
            fun(nums, target - nums[idx], temp, idx);
            temp.pop_back();
        }
        fun(nums, target, temp, idx+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>temp;
        fun(nums, target, temp, 0);
        return ans;
    }
};
