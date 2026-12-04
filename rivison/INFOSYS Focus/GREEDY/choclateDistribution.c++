#include<bits/stdc++.h>
using namespace std;


class Solution {
    public:
        int findMinDiff(vector<int> arr, int n, int m) {
            sort(arr.begin(), arr.end());

            int i=0;
            int j=m-1;

            int mini=INT_MAX;
            while(j<arr.size()){
                int diff=arr[j]-arr[i];
                mini=min(mini, diff);
                i++;
                j++;
            }
            return mini;
        }
};




int main() {

    int n;
    cout<<"Enter size of choclate values that shows no. of choclate in a packets : ";
    cin>>n;

    vector<int> choclate(n);
    cout<<"Enter value of "<<n<<" choclate in a packet : ";
    for(int i=0; i<n; i++){
        cin>>choclate[i];
    }


    int m;
    cout<<"Number student for choclate : ";
    cin>>m;
    
    Solution ss;
    cout<<"Aswer :- "<<ss.findMinDiff(choclate, n, m);

}




// Description :-

// Given an array arr[] of n integers where arr[i] represents the number of chocolates in ith packet. Each packet can have a variable number of chocolates. There are m students, the task is to distribute chocolate packets such that: 

// Each student gets exactly one packet.
// The difference between the maximum and minimum number of chocolates in the packets given to the students is minimized.