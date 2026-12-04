class Solution {
public:
    bool isPalindrome(string s) {
        string temp = "";
        int i = 0;
        while(i < s.size()){
            if((s[i] >= 'a' && s[i] <= 'z') or (s[i] >= 'A' && s[i] <= 'Z') or (s[i] >= '0' && s[i] <= '9')){
                temp += std::tolower(s[i]);
            }
            i++;
        }
        string rev = temp;
        reverse(rev.begin(), rev.end());

        return rev == temp;
    }
};
