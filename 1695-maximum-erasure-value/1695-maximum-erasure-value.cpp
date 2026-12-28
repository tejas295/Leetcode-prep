class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        bool vis[10001] = {false};
        int n = nums.size();
        int left = 0;
        int sum = 0;
        int ans = 0;
        for (int right = 0; right < n; right++) {
            while (vis[nums[right]]) {
                vis[nums[left]] = false;
                sum -= nums[left];
                left++;
            }
            vis[nums[right]] = true;
            sum += nums[right];
            if (sum > ans) {
                ans = sum;
            }
        }
        return ans;
    }
};
