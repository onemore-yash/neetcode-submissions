class Solution {
public:

    string encode(vector<string>& strs) {
        string s ="";
        for(int i=0;i<strs.size();i++){
            int x=strs[i].size();
            s+=to_string(x);
            s+='#';
            s+=strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string>strs;
        int i=0;
        while(i<s.length()){
            int j=i;
            while(s[j]!='#')j++;

            int x=stoi(s.substr(i,j-i));
            i=j+1;
            j=i+x;
            string sub=s.substr(i,x);
            strs.push_back(sub);
            i=j;
        }
        return strs;
    }
};