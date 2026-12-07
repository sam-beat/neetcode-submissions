class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>freq;
        int l = 0;
        int n = s.size();
        int ans = INT_MIN;
        for(int r = 0; r < n; r++) {
            freq[s[r]]++;
            while(freq[s[r]] > 1) {
                freq[s[l]]--;
                l++;
            }
            ans = max(ans, r - l + 1);
        }
        return ans == INT_MIN ? 0 : ans;
    }
};
