class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()==0)return 0;
        int maxi=1;
        int x=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                continue;
            }else if(nums[i]==nums[i-1]+1){
                x++;
            }else{
                maxi=max(maxi,x);
                x=1;
            }
        }
        maxi=max(maxi,x);
        return maxi;
    }
};
