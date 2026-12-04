#include<bits/stdc++.h>
#define MOD 100000007
using namespace std;

class Solution {
    private:
       long long int memoization(int n, vector<long long int> &dp){
            if(n==1) return 0;
            if(n==2) return 1;;

            if(dp[n]!=-1) return dp[n];


            dp[n]=((n-1)%MOD)*(((memoization(n-1, dp))%MOD+(memoization(n-2, dp))%MOD)%MOD);
            // dp[n]=(n-1)*(memoization(n-1, dp)+memoization(n-2, dp));

            return dp[n];
       }

       long long int tabulation(int n){
            vector<long long int> dp(n+1);
            dp[1]=0;
            dp[2]=1;

            for(int i=3; i<=n; i++){
                long long int first=dp[i-1]%MOD;
                long long int second=dp[i-2]%MOD;
                long long int sum=(first+second)%MOD;
                long long int ans=((i-1)*sum)%MOD;
                dp[i]=ans;
            }

            return dp[n];
       }

        long long int spaceOptimised(int n){
              long long int prev1=1;
              long long int prev2=0;

              for(int i=3; i<=n; i++){
                long long int first=prev1%MOD;
                long long int second=prev2%MOD;
                long long int sum=(first+second)%MOD;
                long long int ans=((i-1)*sum)%MOD;

                prev2=prev1;
                prev1=ans;
              }

              return prev1;
        }

    public:
       int countNumber(int n){
          vector<long long int> dp(n+1, -1);

        //   return memoization(n, dp);
        // return tabulation(n);
        return spaceOptimised(n);
       }

};


int main(){
    int n;
    cout<<"Enter the size : ";
    cin>>n;

    Solution s;
    int res=s.countNumber(n);
    cout<<"Count of dearangements : "<<res;

    return 0;
}