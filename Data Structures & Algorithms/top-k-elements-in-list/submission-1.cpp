class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>hp;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto it:mp){
            hp.push({it.second,it.first});
        }
        vector<int>ans;
        while(k--){
            pair<int,int> x=hp.top();
            hp.pop();
            ans.push_back(x.second);
        }
        return ans;
    }
};
