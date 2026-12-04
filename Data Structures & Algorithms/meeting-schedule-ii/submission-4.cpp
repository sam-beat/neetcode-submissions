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
        vector<int>s;
        vector<int>e;
        for(auto i: arr){
            s.push_back(i.start);
            e.push_back(i.end);
        }

sort(s.begin(), s.end());
sort(e.begin(), e.end());

int i = 0; int j = 0; int count = 0;
int ans = 0;
while(i < s.size()){
    if(s[i] < e[j]) {
        i++;
        count++;
    }else{
        count--;
        j++;
    }
    ans = max(count, ans);
}
return ans;
    }
};
