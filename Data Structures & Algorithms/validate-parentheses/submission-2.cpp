class Solution {
public:
    bool isValid(string s) {
        if(s.empty())return true;
        stack<char>st;
        int n=s.length();
        for(int i=0;i<n;i++){
            if(s[i]=='(' || s[i]=='[' || s[i]=='{')st.push(s[i]);
            else{
                if(st.empty()) return false;
                else if(s[i]==']' && st.top()!='[')return false;
                else if(s[i]=='}' && st.top()!='{')return false;
                else if(s[i]==')' && st.top()!='(')return false;
                else st.pop();
            }
        }
        return st.empty();
    }
};
