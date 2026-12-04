#include<bits/stdc++.h>
using namespace std;

class Solution {
    public: 
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> st;
        for(int i=0; i<nums.size(); i++){
            for(int j=i+1; j<nums.size(); j++){
                for(int k=j+1; k<nums.size(); k++){
                    for(int l=k+1; l<nums.size(); l++){ 
                        if(nums[i]+nums[j]+nums[k]+nums[l] == 0){
                          vector<int> temp={nums[i], nums[j], nums[k], nums[l]};
                          sort(temp.begin(), temp.end());
                          st.insert(temp);
                        }
                    }
                }
            }
        }

        vector<vector<int>> res(st.begin(), st.end());
        return res;
    }


    vector<vector<int>> threeSumOptimised(vector<int>& nums) {
        set<vector<int>> st;
        for(int i=0; i<nums.size(); i++){
            set<int> hashset;
            for(int j=i+1; j<nums.size(); j++){
                
                int third = -(nums[i]+nums[j]);

                if(hashset.find(third) != hashset.end()){
                    vector<int> temp={nums[i], nums[j], third};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
            
            }
        }

        vector<vector<int>> res(st.begin(), st.end());
        return res;
    }


};

int main() {
    int n;
    cout<< "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout<<"Enter the elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    
    Solution s;
    vector<vector<int>> res = s.threeSum(nums);
    for(int i=0; i<res[0].size(); i++){
        for(int j=0; j<res.size(); j++){
            cout<<res[j][i]<<" ";
        }
        cout<<endl;
    }

    return 0;
}