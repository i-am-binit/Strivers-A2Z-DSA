/*

Problem: Longest Common Prefix

Description:
Given an array of strings, find the longest
common prefix shared by all the strings.

Example:
Input: ["flower", "flow", "flight"]

Output: "fl"

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.

*/
#include<bits/stdc++.h>
using namespace std;

string longest_common_prefix(const vector<string> &s){
    if(s.empty()){
        return "";
    }
    string ans="";

    for(int i=0;i<s[0].length();i++){
        for(int j=1;j<s.size();j++){
            if(i>=s[j].length()||s[0][i]!=s[j][i]){
                return ans;
            }

        }
        ans+=s[0][i];


    }
    return ans;
}

int main(){

    int t;
    cin >> t;

    while(t--){
        int n;
        cin>>n;
        vector<string> s(n);
        
        for(int i=0;i<n;i++){
            cin>>s[i];
        }

        cout <<  longest_common_prefix(s);
    }

    return 0;
}
