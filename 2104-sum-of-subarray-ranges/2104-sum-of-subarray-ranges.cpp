class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // long long ans=0,n=nums.size();
        // O(n2) soln->
        // for(int i=0;i<n;i++){
        //     long long mini=nums[i],maxi=nums[i];
        //     for(int j=i;j<n;j++){
        //         mini=min(mini,(long long)nums[j]);
        //         maxi=max(maxi,(long long)nums[j]);
        //         ans+=maxi-mini;
        //     }
        // }
        // return ans;
        
        
        // kabad soln->
        long long ans=0,n=nums.size();
        stack<long long> st;
        for(int i=0;i<n;i++){
            stack<long long> temp;
            long long maxi=nums[i],mini=nums[i];
            st.push(nums[i]);
            while(!st.empty()){
                long long top=st.top();
                st.pop();
                mini=min(mini,top);
                maxi=max(maxi,top);
                ans+=maxi-mini;
                temp.push(top);
            }
            while(!temp.empty()){
                st.push(temp.top());
                temp.pop();
            }
        }
        return ans;
    }
};