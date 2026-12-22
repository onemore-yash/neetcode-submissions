class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.length();
        int m=t.length();
        unordered_map<char,int>req;
        unordered_map<char,int>win;
        for(char c : t){
            req[c]++;
        }
        int need=req.size();
        int have=0;
        int l=0;
        int mini=INT_MAX;
        int start=0;
        for(int r=0;r<n;r++){
            char c = s[r];
            win[c]++;
            if(req.count(c) && win[c]==req[c]){
                have++;
            }
            while(need==have){
                if(r-l+1 < mini){
                mini = r-l+1;
                start = l;
            }
                win[s[l]]--;
                if(req.count(s[l]) && win[s[l]] < req[s[l]]){
                    have--;
                }
                l++;
            }
        }
        return mini == INT_MAX ? "" : s.substr(start, mini);
    }
};
