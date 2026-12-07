class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0; 
        unordered_map<char, int>mp;
        int ans = INT_MIN;
        int n = s.size();
        int maxF = 0;
        for(int r = 0; r < n; r++) {
            mp[s[r]]++;
            maxF = max(maxF, mp[s[r]]);
            while((r- l + 1 - maxF) > k) {
                mp[s[l]]--;
                l++;
            }
            ans = max(ans, r - l + 1);
        }
        return ans == INT_MIN ? 0 : ans;
    }
};
