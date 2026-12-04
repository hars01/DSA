#include<bits/stdc++.h>
using namespace std;

class Solve{
    public:
       int minimumPlateform(vector<int> arr, vector<int> dep){
          int n=arr.size();
          sort(arr.begin(), arr.end());
          sort(dep.begin(), dep.end());
          int i=0, j=0, cnt=0, maxCnt=0; 


          while(i<n){
            if(arr[i] <= dep[j]){
                cnt++;
                i++;
            }
            else{
                cnt--;
                j++;
            }

            maxCnt=max(maxCnt, cnt);
          }

          return maxCnt;
       }
};

int main() {
    int n;
    cout<< "Enter the number of trains: ";
    cin >> n;

    vector<int> arr(n), dep(n);
    cout<<"Enter the arrival times: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout<<"Enter the departure times: ";
    for(int i = 0; i < n; i++) {
        cin >> dep[i];
    }

    Solve s;
    int result = s.minimumPlateform(arr, dep);
    cout << "Minimum number of platforms required: " << result << endl;

    return 0;
}