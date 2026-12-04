#include<bits/stdc++.h>
using namespace std;

class Solve{
    
    public:

        static bool cmp(vector<int>a, vector<int>b) {
            return a[1] < b[1];
        }


        int func(vector<vector<int>> arr){
            int n=arr.size();
            int m=arr[0].size();


            sort(arr.begin(), arr.end(),  cmp);

            int cnt=1;
            int freeTime=arr[0][1];

            for(int i=1; i<n; i++){
                if(arr[i][0] >= freeTime){
                    cnt++;
                    freeTime=arr[i][1];
                }
            }

            return n-cnt;
        }

};

int main() {
    int n=0, m=2; 
    cout<< "Enter the number of intervals: ";
    cin >> n;


    vector<vector<int>> arr(n, vector<int>(m));
    cout<<"Enter the "<<n<<" intervals: ";
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> arr[i][j];    
        }
    }

    Solve s;
    int result = s.func(arr);
    cout << "Minimum number of non-overlapping intervals: " << result << endl;

    return 0;
}