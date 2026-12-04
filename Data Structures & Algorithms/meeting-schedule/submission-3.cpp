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
    bool canAttendMeetings(vector<Interval>& i) {
        
        sort(i.begin(), i.end(), [](auto&x, auto& y) {
            return x.start < y.start;
        });

        for(int j = 1; j < i.size(); j++){
            if(i[j].start < i[j-1].end)
            return false;
        }
        return true;
    }
};
