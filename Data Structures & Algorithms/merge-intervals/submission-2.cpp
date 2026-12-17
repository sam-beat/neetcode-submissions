class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        int n = intervals.size();
        vector<vector<int>>ans;
        ans.push_back(intervals[0]);

        vector<bool>vis(n, false);

        for(int i = 1; i < n; i++) {
            auto curr = ans.back();
            int start = curr[0];
            int end = curr[1];
            if(end >= intervals[i][0]) {
                end = max(end, intervals[i][1]);
                ans.pop_back();
                ans.push_back({start, end});
            }else {
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }
};
