/*
Problem: Palindrome Check

Description:
Given a string, check whether it is a palindrome.
A palindrome reads the same forwards and backwards.

Example:
Input: "madam"
Output: true

Approach:
Use two pointers, one at the beginning and
one at the end. Compare characters and move
both pointers towards the centre.

Time Complexity: O(n)
Space Complexity: O(1) auxiliary space
*/
#include<bits/stdc++.h>
using namespace std;

bool palindrome(string s){

    int length = s.length();

    for(int i = 0; i < length/2; i++){
        
        if(s[i]!=s[length-1-i]){
            return false;
        }
    }

    return true;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s;
        cin >> s ;

        cout << (palindrome(s) ? "True" : "False");
    }

    return 0;
}
