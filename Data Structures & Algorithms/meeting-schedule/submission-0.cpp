/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        vector<pair<int, int>>t;
        int n = intervals.size();
        for(int i = 0 ;i < n; i++){
            int start = intervals[i].start;
            int end = intervals[i].end;
            t.push_back(make_pair(start, end));
        }
        sort(t.begin(), t.end());

        for(int i = 1; i < n; i++){
            if(t[i].first < t[i-1].second)
            return false;
        }
        return true;
    }
};
