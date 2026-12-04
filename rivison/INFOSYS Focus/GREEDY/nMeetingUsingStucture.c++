#include <bits/stdc++.h>
using namespace std;

struct Meeting {
    int start;
    int end;
    int pos;
};

class Solution {
private:
    static bool cmp(Meeting a, Meeting b) {
        return a.end < b.end;
    }

public:
    int maxMeeting(const vector<int>& st, const vector<int>& end, int n) {
    // vector<int> maxMeeting(const vector<int>& st, const vector<int>& end, int n) {

        if (n == 0) return 0;
        // if (n == 0) return {0};

        vector<Meeting> v;
        // v.reserve(n);

        for (int i = 0; i < n; i++) {
            v.push_back({st[i], end[i], i + 1});
        }

        sort(v.begin(), v.end(), cmp);

        int cnt = 1;
        int freeTime = v[0].end;
        vector<int> ds = { v[0].pos }; // Store the position of the first meeting

        for (int i = 1; i < n; i++) {
            // Note: use >= if a meeting can start at the exact moment another ends
            if (v[i].start > freeTime) {
                cnt++;
                freeTime = v[i].end;
                ds.push_back(v[i].pos); // Store the position of the meeting
            }
        }

        return cnt; // Return the count of meetings that can be attended
        // return ds; // Return the vector of meeting positions
    }
};

int main() {
    int n;
    cout << "Enter size : ";
    cin >> n;

    vector<int> start(n);
    vector<int> end(n);

    cout << "Enter " << n << " start time :" << endl;
    for (int i = 0; i < n; i++) {
        cin >> start[i];
    }

    cout << "Enter " << n << " end time :" << endl;
    for (int i = 0; i < n; i++) {
        cin >> end[i];
    }

    Solution s;
    cout << "Max Meeting Attended : " << s.maxMeeting(start, end, n) << endl;

    // vector<int> result = s.maxMeeting(start, end, n);
    // cout << "Max Meeting Attended : " << result.size() << endl; 
    // cout << "Meeting positions : ";
    // for (int pos : result) {
    //     cout << pos << " ";
    // }
    // cout << endl;

    return 0;
}