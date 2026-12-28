class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int mx=0;
        int n= candies.size();
        vector<bool> result(n, false);
        for(int i=0;i<n;i++){
            if(candies[i]>mx) mx=candies[i];
        }
        for(int i=0;i<n;i++){
            if(extraCandies+candies[i]>=mx){
                result[i]=true;
            }
        }
        return result;
    }
};