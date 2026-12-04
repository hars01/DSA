#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> insert(vector<vector<int>> intr, vector<int> nintr) {
    vector<vector<int>> res;

    int n=intr.size();
    int i=0;

    while(i<n && intr[i][1]<nintr[0]){
        res.push_back(intr[i]);
        i++;
    }

    while(i<n && intr[i][0]<=nintr[1]){
        nintr[0]=min(intr[i][0], nintr[0]);
        nintr[1]=max(intr[i][1], nintr[1]);
        i++;
    }
    res.push_back(nintr);

    while(i<n){
        res.push_back(intr[i]);
        i++;
    }

    return res;
}

int main() {

    int n=0; 
    cout<< "Enter the number of intervals: ";
    cin >> n;

    vector<vector<int>> intr(n, vector<int>(2));
    cout<<"Enter the "<<n<<" intervals: ";
    for(int i=0; i<n; i++) {
        cin >> intr[i][0] >> intr[i][1];    
    }

    cout<<"Enter the new interval: ";
    vector<int> nintr(2);
    for(int i=0; i<2; i++) {
        cin >> nintr[i]; 
    }


    vector<vector<int>> res= insert(intr, nintr);
    cout << "{";
    for (int i = 0; i < res.size(); i++) {
       cout << "{" << res[i][0] << ", " << res[i][1] << "}";
       if (i < res.size() - 1) {
             cout << ", ";
        }
    }
    cout << "}" << endl;

    return 0;
}
