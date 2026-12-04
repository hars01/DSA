#include<bits/stdc++.h>
using namespace std;


class Solution {
    public:
        int miniNumberOfDays(int n, int s, int m) {

            int sunday=s/7;
            int buyday=s-sunday;

            int totalFood=buyday*m;
            
            int ans=0;
            if(totalFood%n == 0){
                ans=totalFood/n;
            }else{
                ans=(totalFood/n)+1;
            }

            if(ans<=buyday){
                return ans;
            }
            return -1;
        }
};



int main() {

    int n;
    cout<<"Shop Permission to give Maximum Food Per Day : ";
    cin>>n;

    int s;
    cout<<"Food Per Day available for Living Life : ";
    cin>>s;

    int m;
    cout<<"Maximum Food be buy for survival : ";
    cin>>m;

    
    Solution ss;
    cout<<"Minimum Day To Survive With Buying Food with shop permission - "<<n<<" , limit of food for survival - "<<s<<" & maximum day to buy food for survival - "<<m<<" is : "<<ss.miniNumberOfDays(n, s, m);
    

}

// Description :- 

// Geekina got stuck on an island. There is only one shop on this island and it is open on all days of the week except for Sunday. Consider following constraints:
// Examples: 
// N – The maximum unit of food you can buy each day.
// S – Number of days you are required to survive.
// M – Unit of food required each day to survive.
// Currently, it’s Monday, and she needs to survive for the next S days, initially she has no food.
// Find the minimum number of days on which you need to buy food from the shop so that she can survive the next S days. If it is not possible to survive for S days then return -1.