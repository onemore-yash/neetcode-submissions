class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int maxi=1;
        int n=s.length();
        if(s.length()==0)return 0;
        int l=0;
        mp[s[0]]=1;
        for(int r=1;r<n;r++){
            char c=s[r];
            while(mp.find(c)!=mp.end()){
                mp[s[l]]--;
                if(mp[s[l]]==0)mp.erase(s[l]);
                l++;
            }
            mp[s[r]]++;
            maxi=max(maxi,r-l+1);
        }
        return maxi;
    }
};
