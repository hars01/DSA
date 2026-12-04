#include<bits/stdc++.h>
using namespace std;


class Solution {
    public:
        string reverse(string s) {
            string ans="";
            string temp="";

            for(int i=s.length()-1; i>=0; i--){
                if(s[i] == '.'){
                    std::reverse(temp.begin(), temp.end());
                    ans=ans+temp;
                    ans.push_back('.');
                    temp="";
                } else {
                    temp.push_back(s[i]);
                }
            }

            std::reverse(temp.begin(), temp.end());
            ans=ans+temp;
            return ans;
            
        }
};




int main() {

    string s;
    cout<<"Enter String also add (.) when a word completed : ";
    getline(cin, s);

    
    Solution ss;
    cout<<"Reverse string ("<<s<<") is like that :- "<<ss.reverse(s);

}