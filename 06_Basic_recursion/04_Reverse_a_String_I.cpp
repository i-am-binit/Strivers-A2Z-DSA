/*
Problem: Reverse a String I

Description:
Given a string, reverse it using recursion.

Example 1:
Input: "hello"
Output: "olleh"

Example 2:
Input: "abcd"
Output: "dcba"

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

string reverse(string& s,int i){
    int n=s.size();
    if(i>=n/2){
        return s;
    }
    swap(s[i],s[n-i-1]);
    return reverse(s,i+1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<reverse(s,0)<<endl;
    }

    return 0;
}