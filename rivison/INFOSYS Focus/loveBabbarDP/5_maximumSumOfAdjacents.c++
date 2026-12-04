#include<bits/stdc++.h>
using namespace std;

class Solution {
    private:
       int memoization(vector<int> nums, vector<int> &dp, int n){

          if(n==0) return nums[0];

          if(n<0) return 0;

          if(dp[n]!=-1) return dp[n];

 
          int inc=memoization(nums, dp, n-2)+nums[n];
          int exc=memoization(nums, dp, n-1);

          dp[n]=max(inc, exc);
          return dp[n];
       }

       int tabulation(vector<int> nums, int n){
            vector<int> dp(n+1, 0);
            dp[0]=nums[0];
          
            for(int i=1; i<n; i++){
              int inc=0;
              if(i-2>=0)
                 inc=dp[i-2]+nums[i];
   
              int exc=dp[i-1]+0;
              dp[i]=max(inc, exc);
            }

            return dp[n-1];
       }

        int spaceOptimised(vector<int> nums, int n){

          int prev1=nums[0];
          int prev2=0;
          
          for(int i=1; i<n; i++){
            int inc= prev2+nums[i];
            int exc= prev1+0;
           
            int ans= max(inc, exc);

            prev2=prev1;
            prev1=ans;
          }

          return prev1;
       }

    public:
       int maximumSum(vector<int> nums){
        int n=nums.size();
        
        vector<int> dp(n+1, -1);

        // return memoization(nums, dp, n-1);
        return tabulation(nums, n);
        // return spaceOptimised(nums, n);
       }

};


int main(){
    int n;
    cout<<"Enter the size : ";
    cin>>n;

    vector<int> nums(n);
    cout<<"Enter the value of "<<n<<" elements : "<<endl;
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }

    Solution s;
    int res=s.maximumSum(nums);
    cout<<"Maximum sum of "<<n<<" adjacent elements : "<<res;

    return 0;
}