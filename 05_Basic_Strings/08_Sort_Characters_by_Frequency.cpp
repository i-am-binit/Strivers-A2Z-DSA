/*
Problem: Sort Characters by Frequency

Description:
Given a string s, sort its characters in
decreasing order based on their frequency.

If two characters have the same frequency,
either order is acceptable.

Example 1:
Input: s = "tree"
Output: "eert" or "eetr"

Example 2:
Input: s = "cccaaa"
Output: "aaaccc" or "cccaaa"

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

string character_sorting(const string& s){
    string ans = "";
    unordered_map<char,int> mp;
    for(int i=0;i<s.length();i++){
        mp[s[i]]++;
    }
    vector<pair<char,int>> v;
    for(auto x:mp){
        v.push_back({x.first,x.second});
    }
    sort(v.begin(),v.end(), [](auto a,auto b){
        return a.second>b.second
    });
    for(auto x:v){
        for(int i=0;i<x.second;i++){
            ans.push_back(x.first);
        }
    }
    return ans;
}

int main(){

    int t;
    cin >> t;

    while(t--){
        string s;
        cin>>s;


        cout <<  character_sorting(s)<<endl;
    }

    return 0;
}
