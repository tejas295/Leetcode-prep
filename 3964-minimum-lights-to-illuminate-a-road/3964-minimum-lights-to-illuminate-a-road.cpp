class Solution {
public:
// -->Tejas Brute force of On time On space
    int minLights(vector<int>& lights){
        int n=lights.size();
        vector<int> on(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int leftrange=max(0,i-lights[i]);
                int rightrange=min(n-1,i+lights[i]);
                on[leftrange]+=1;
                on[rightrange+1]-=1;
            }
        }
        int light=0;
        int dark=0;
        int ans=0;
        for(int i=0;i<n;i++){
            light+=on[i];
            if(light==0){
                dark++;
            }
            else{
                ans+=(dark+2)/3;
                dark=0;
            }
        }
        ans+=(dark+2)/3;
        return ans;
    }
};