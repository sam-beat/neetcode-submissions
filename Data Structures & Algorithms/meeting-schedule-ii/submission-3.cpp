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
        int n = arr.size();
        sort(arr.begin(), arr.end(), [](auto &a, auto &b) {
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int> >pq;
        for(int i = 0; i < arr.size(); i++){
            if(pq.empty() == false && pq.top() <= arr[i].start){
                pq.pop();
            }
            pq.push(arr[i].end);
        }

        return pq.size();
    }
};
