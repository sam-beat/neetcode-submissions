class Solution {
public:
    string minWindow(string s, string t) {
        if(t.empty()) return "";
         unordered_map<char, int>freqT;
         for(char c: t) {
            freqT[c]++;
         }
         int req = freqT.size();

         int l = 0;
         pair<int,int> ans = {-1, -1};
         int curr = 0;
         int resLen = INT_MAX;
         unordered_map<char, int>window;
         for(int r = 0; r < s.size(); r++){
            window[s[r]]++;
            char ch = s[r];
             if(freqT.find(s[r]) != freqT.end() && freqT[s[r]] == window[s[r]]) {
                curr++;
             }

             while(curr == req) {
                if(r - l + 1 < resLen) {
                    resLen = min(resLen, r- l + 1);
                    ans = {l, r};
                }
                window[s[l]]--;
                if(freqT.find(s[l]) != freqT.end() && freqT[s[l]] > window[s[l]])   
                      curr--;
                l++;
             }
         }

         if(ans.first != -1 && ans.second != -1) return s.substr(ans.first, resLen);

         return "";
    }
};
