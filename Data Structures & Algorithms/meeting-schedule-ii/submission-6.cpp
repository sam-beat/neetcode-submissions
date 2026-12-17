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
        
       vector<int>start;
       vector<int>end;
       if(arr.size() == 0) return 0;

       for(int i = 0; i < arr.size(); i++) {
         start.push_back(arr[i].start);
         end.push_back(arr[i].end);
       }
       sort(start.begin(), start.end());
       sort(end.begin(), end.end());

       int i = 1; int j = 0;
       int curr = 1; int ans = INT_MIN;
       while(i < arr.size()) {
          if(start[i] < end[j]) {
            curr++;
            i++;
          }else {
            j++;
            curr--;
          }
          ans = max(curr, ans);
       } 
       return ans == INT_MIN ? 1: ans;
    }
};
