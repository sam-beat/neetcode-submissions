class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        int n = intervals.size();
        vector<vector<int>>ans;

        vector<bool>vis(n, false);

        for(int i = 0; i < n; i++) {
            if(vis[i] == true) continue;
            auto cand = intervals[i];
            int start = cand[0];
            int end = cand[1];
            vis[i] = true;
            for(int j = 0; j < n; j++) {
                
                if(i != j && vis[j] == false) {
                    if(end >= intervals[j][0]) {
                        end = max(intervals[j][1], end);
                        vis[j] = true;
                    }
                }
            }
            ans.push_back({start, end});
        }
        return ans;
    }
};
