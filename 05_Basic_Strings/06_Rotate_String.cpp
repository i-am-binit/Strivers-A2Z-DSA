/*
Problem: Rotate String

Description:
Given two strings s and goal, determine whether
goal is a rotation of s.

A rotation is formed by moving characters from
the beginning of a string to its end, or vice versa.

Example 1:
Input: s = "abcde", goal = "cdeab"
Output: true

Example 2:
Input: s = "abcde", goal = "abced"
Output: false

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

bool Rotate_string(string s,string goal){
    if(s.length()!=goal.length()){
        return false;
    }
    if((s+s).find(goal)!=string::npos){
        return true;
    }
    
    return false;

}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s,goal;

        cin >> s >> goal;

        cout << (Rotate_string(s,goal) ? "True" : "False") << endl;
    }

    return 0;
}