class Solution {
public:
//     void help(int l,int r,vector<bool>& ison){
//         for(int i=l;i<=r;i++)ison[i]=true;
//     }
//     int minLights(vector<int>& lights) {
//         int n=lights.size();
//         int leftrange,rightrange,ans=0;
//         vector<bool> ison(n,false);
//         bool flag=0;
//         for(int i=0;i<n;i++){
//             if(lights[i]){
//                 leftrange=max(0,i-lights[i]);
//                 rightrange=min(n-1,i+lights[i]);
//                 help(leftrange,rightrange,ison);
//             }
            
//         }
//         for(int i=0;i<n;i++)if(!ison[i])flag=true;
//         if(!flag)return 0;
//         for(int i=0;i<n;i++){
//             if(!ison[i]){
//                 int j=i;
//                 if(i+1<n)j=i+1;
//                 int l=max(0,j-1),r=min(n-1,j+1);
//                 help(l,r,ison);
//                 ans++;
//             }
//         }
//         return ans;
//     }
// };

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