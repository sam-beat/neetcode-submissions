class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int>mp;
        int count = 0;
        int n = nums.size();
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < n; i++) {
             if(mp.find(nums[i] - 1) == mp.end()) {
                int temp = 0;
                int num = nums[i];
                while(mp.find(num) != mp.end()) {
                    temp++;
                    num++;
                    count = max(count, temp);
                }
            }
        }

return count;
    }
};
