/*
Problem: Check if a String is Palindrome

Description:
Given a string, check whether it is a
palindrome using recursion.

A palindrome reads the same forwards and backwards.

Example 1:
Input: "madam"
Output: true

Example 2:
Input: "hello"
Output: false

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

bool palindrome(string& s,int i){
    int n=s.size();
    if(i>=n/2){
        return true;
    }
    if(s[i]!=s[n-i-1]){
        return false;
    }
    return palindrome(s,i+1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        cout<<(palindrome(s,0) ? "true" : "false")<<endl;
    }
    return 0;
}