class Solution {
public:
    bool isValid(string s) {
        stack<char>st;

        for(char c: s) {
            if(c == '(' or c == '{' or c == '[') {
                st.push(c);
            }else {
                if(st.empty()) return false;

                char top = st.top();st.pop();
                if(c == '}' && top == '{') continue;
                else if(c == ')' && top == '(') continue;
                else if(c == ']' && top == '[') continue;
                else return false;
            }
        }

        return st.empty() ? true : false;
    }
};
