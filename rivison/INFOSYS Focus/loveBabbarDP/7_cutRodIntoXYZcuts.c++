#include<bits/stdc++.h>
using namespace std;

class Solution {
    int memo(int n, int x, int y, int z, vector<int> &dp){
        if(n==0) return 0;
        if(n<0) return INT_MIN;

        if(dp[n]!=-1) return dp[n];

        int X=memo(n-x, x, y, z, dp)+1;
        int Y=memo(n-y, x, y, z, dp)+1;
        int Z=memo(n-z, x, y, z, dp)+1;

        int res=max(X, max(Y, Z));
        return res;
    }

    int tabulation(int n, int x, int y, int z){
        vector<int> dp(n, INT_MIN);
        dp[0]=0;
        
        for(int i=1; i<=n; i++){
            if(i-x>=0)
            dp[i]=max(dp[i], dp[i-x]+1);

            if(i-y>=0)
            dp[i]=max(dp[i], dp[i-y]+1);

            if(i-z>=0)
            dp[i]=max(dp[i], dp[i-z]+1);
        }

        if(dp[n]<0)
        return 0;

        return dp[n];
    }

public:
    int maxCuts(int n, int x, int y, int z) {
        vector<int> dp(n+1, -1);

        // int ans=memo(n, x, y, z, dp);
        int ans=tabulation(n, x, y, z);

        // if(ans<0)
        // return 0;

        return ans;
    }
};

int main(){
    int n;
    cout<<"Enter the length : ";
    cin>>n;

    vector<int> nums(3);
    cout<<"Enter the value of X, Y, Z for each cuts : "<<endl;
    for(int i=0; i<3; i++){
        cin>>nums[i];
    }

    Solution s;
    cout<<"Maximum number of cuts using lengths like X = "<<nums[0]<<", Y = "<<nums[1]<<", Z = "<<nums[2]<<" : "<<s.maxCuts(n, nums[0], nums[1], nums[2])<<endl;

    return 0;
}