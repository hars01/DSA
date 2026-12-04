#include<bits/stdc++.h>
using namespace std;

class Solution {
    private:
       int memoization(vector<int> wt, vector<int> val, int cap, int idx, vector<vector<int>> &dp){
 
           if(idx == 0){
            if(wt[0] <= cap) return val[0];
            else return 0;
           }

           if(dp[idx][cap] != -1) return dp[idx][cap];


           int inc=0;
           if(wt[idx] <= cap){
              inc = val[idx]+memoization(wt, val, cap-wt[idx], idx-1, dp);
           }
           int exc = memoization(wt, val, cap, idx-1, dp);

           dp[idx][cap] = max(inc, exc);

           return  dp[idx][cap];

       }

       int tabulation(vector<int> wt, vector<int> val, int cap, int n){
           vector<vector<int>> dp(n, vector<int>(cap+1, 0));

           for(int i=1; i<=n; i++){
            for(int j=0; j<=cap; j++){


                int inc=val[i]+dp[i-1][j];
                int exc = dp[i-1][j];

                dp[i][j] = max(inc, exc);

            }
           }


            return dp[n][cap];
       }

        int spaceOptimised(vector<int> nums, int n){

       }

    public:
       int knapsack(vector<int> wt, vector<int> val, int cap){
           int n=wt.size();
           vector<vector<int>> dp(n, vector<int>(cap+1, -1));
           return memoization(wt, val, cap, n-1, dp);
       }

};


int main(){
    int n;
    cout<<"Enter the size of wrights/values : ";
    cin>>n;

    int cap;
    cout<<"Enter the capicity of weight for Knapsack : ";
    cin>>cap;

    vector<int> weights(n);
    cout<<"Enter the weight of "<<n<<" products : "<<endl;
    for(int i=0; i<n; i++){
        cin>>weights[i];
    }

    vector<int> values(n);
    cout<<"Enter the cost of "<<n<<" products : "<<endl;
    for(int i=0; i<n; i++){
        cin>>values[i];
    }
    

    Solution s;
    int res=s.knapsack(weights, values, cap);
    cout<<"Maximum profit to gain : "<<res;

    return 0;
}