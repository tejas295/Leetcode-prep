class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currsum=0;
        int ans=nums[0];
        int n=nums.size();
        for(int i=0;i<n;i++){
            currsum+=nums[i];
            if(currsum>ans){
                ans=currsum;
            }
            if(currsum<0){
                currsum=0;
            }
        }
        return ans;
    }
};