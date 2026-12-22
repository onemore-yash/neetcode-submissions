class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.length();
        int m=s2.length();
        if(n>m)return false;
        vector<int>freq(26,0);
        for(int i=0;i<n;i++){
            freq[s1[i]-'a']++;
        }        
        vector<int>freq2(26,0);
        for(int r=0;r<n;r++){
            freq2[s2[r]-'a']++;
        }
        if(freq==freq2)return true;
        for(int i=n;i<m;i++){
            freq2[s2[i-n]-'a']--;
            freq2[s2[i]-'a']++;
            if(freq==freq2)return true;
        }
        return false;
    }
};
