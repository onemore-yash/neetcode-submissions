class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int ans=0;
        int l=0,r=n-1;
        while(l<r){
            int w=r-l;
            int h=min(heights[l],heights[r]);
            ans=max(ans,w*h);
            if(heights[l]>heights[r]){
                r--;
            }else l++;
        }
        return ans;
    }
};
