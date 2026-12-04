#include<bits/stdc++.h>
#define MOD 100000007
using namespace std;



class Solution {
    int memo(int n, int k, vector<int> &dp){

        if(n==1) return k;
        if(n==2) return ((k%MOD)+((k%MOD)*((k-1)%MOD))%MOD)%MOD;

        if(dp[n] != -1) return dp[n];

        // dp[n]=(((memo(n-2, k, dp))%MOD * k-1) + ((memo(n-1, k, dp))%MOD * k-1));

        dp[n] = 
        (
            (memo(n-2, k, dp) + memo(n-1, k, dp))
            % MOD * (k-1)
        ) % MOD;

        return dp[n];

    }

    int tabulation(int n, int k){
         
        vector<int> dp(n+1);

        dp[1]=k;
        dp[2]=((k%MOD)+((k%MOD)*((k-1)%MOD))%MOD)%MOD;

        for(int i=3; i<=n; i++){
            dp[i] = 
            (
               (dp[i-2] + dp[i-1])
               % MOD * (k-1)
            ) % MOD;
        }

        return dp[n];

    }

    int spaceOptimization(int n, int k){
        
        int prev2 =k;
        int prev1 =((k%MOD)+((k%MOD)*((k-1)%MOD))%MOD)%MOD;

        for(int i=3; i<=n; i++){
            int ans = 
            (
               (prev2 + prev1)
               % MOD * (k-1)
            ) % MOD;

            prev2 = prev1;
            prev1 = ans;
        }

        return prev1;

    }

public:
    int painting(int n, int k) {

        vector<int> dp(n+1, -1);

        // return memo(n, k, dp);
        // return tabulation(n, k);
        return spaceOptimization(n, k);
    }
};

int main(){
    int n;
    cout<<"Enter the number of Posts : ";
    cin>>n;

    int k;
    cout<<"Enter the color size : ";
    cin>>k;


    Solution s;
    cout<<"Number of ways to "<<k<<" color of "<<n<<" posts : "<<s.painting(n, k)<<endl;

    return 0;
}