class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>a(nums.size(),1);
        vector<int>b(nums.size(),1);
        int n=nums.size();
        for(int i=1;i<nums.size();i++){
            a[i]=a[i-1]*nums[i-1];
            b[n-i-1]=b[n-i]*nums[n-i];
        }
        for(int i=0;i<n;i++){
            a[i]=a[i]*b[i];
        }
        return a;
    }
};
