#include<bits/stdc++.h>
using namespace std;


class Solution {

    public:
        vector<int> maxCandies(vector<int> cnd, int n, int k){

            sort(cnd.begin(), cnd.end());
            int mini=0;
            int buy=0;
            int free=n-1;

            while(buy<=free){
                mini=mini+cnd[buy];
                buy++;
                free=free-k;
            }

            int maxi=0;
            buy=n-1; 
            free=0;

            while(free<=buy){
                maxi=maxi+cnd[buy];
                buy--;
                free=free+k;
            }

            vector<int> ans;
            ans.push_back(mini);
            ans.push_back(maxi);

            return ans;

        }
};



int main() {

    int n;
    cout<<"Enter size : ";
    cin>>n;

    int k;
    cout<<"How Free Candy Got at One Time Buy : ";
    cin>>k;

    vector<int> candies(n);
    cout<<"Enter "<<n<<" candies rate :"<<endl;
    for(int i=0; i<n; i++){
        cin>>candies[i];
    }


    Solution s;
    vector<int> res(2);

    res = s.maxCandies(candies, n, k);
    cout<<"Minimum amount to buy candy : "<<res[0]<<endl;
    cout<<"Maximum amount to buy candy : "<<res[1];

}