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

class Solution {
public:
    int minMeetingRooms(vector<Interval>& arr) {
        
       sort(arr.begin(), arr.end(), [] (auto &a, auto &b) {
        return a.start < b.start;
       });

       priority_queue<int, vector<int>, greater<int>> mh;

       for(const auto &i : arr) {
        if(!mh.empty() && mh.top() <= i.start) {
            mh.pop();
        }
        mh.push(i.end);
       } 
       return mh.size();
    }
};
