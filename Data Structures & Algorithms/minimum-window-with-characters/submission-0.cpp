class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int>countT;
        for(char c: t){
            countT[c]++;
        }
        int requiredChar = countT.size();
        pair<int, int> ans = {-1, -1};
        int left = 0;
        map<char, int>countS;
        int currentWindow = 0;
        int len = INT_MAX;
        for(int right = 0; right < s.size(); right++) {
            countS[s[right]]++;

            if(countT.find(s[right]) != countT.end() && countS[s[right]] ==  countT[s[right]]){
                currentWindow++;
            }

            while(currentWindow == requiredChar){
                if(right - left + 1 < len){
                    len = right - left + 1;
                    ans = {left, right};
                }
                countS[s[left]]--;
                if(countT.find(s[left]) != countT.end() && countS[s[left]] < countT[s[left]]){
                    currentWindow--;
                }
                left++;
            }

        }
        string temp = "";
        if(ans.first == -1)
        return "";
        for(int i = ans.first; i <= ans.second; i++)
        temp += s[i];
        return temp;
    }
};
