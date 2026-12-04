#include<bits/stdc++.h>
using namespace std;

class Solution{
    private:
        static bool cmp(pair<int, int> a, pair<int, int> b){
            return a.second<b.second;
        }

    public:
        int maxMeeting(vector<int> st, vector<int> end, int n){
            vector<pair<int, int>> v;

            for(int i=0; i<n; i++){
                pair<int, int> p = make_pair(st[i], end[i]);
                v.push_back(p); 
            }

            sort(v.begin(), v.end(), cmp);

            int cnt=1;
            int ansEnd=v[0].second;

            for(int i=1; i<n; i++){
                if(v[i].first > ansEnd){
                    cnt++;
                    ansEnd=v[i].second;
                }
            }

            return cnt;
        }
};

int main(){
    int n;
    cout<<"Enter size : ";
    cin>>n;

    vector<int> start(n);
    vector<int> end(n);

    cout<<"Enter "<<n<<" start time :"<<endl;
    for(int i=0; i<n; i++){
        cin>>start[i];
    }

    cout<<"Enter "<<n<<" end time :"<<endl;
    for(int i=0; i<n; i++){
        cin>>end[i];
    }


    Solution s;
    cout<<"Max Meeting Attended : "<<s.maxMeeting(start, end, n);

}

