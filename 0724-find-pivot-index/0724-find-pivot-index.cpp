class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftsum=0;
        int sum=0;
        int n=nums.size();
        for(int i =0;i<n;i++){
            sum+=nums[i];
        }
        for(int i=0;i<n;i++){
            if(i==0) leftsum=0;
            else leftsum+=nums[i-1];
            if(leftsum==sum-leftsum-nums[i]) return i;
        }
        return -1;
    }
};