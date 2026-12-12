/*
Problem: Largest Odd Number in a String

Description:
Given a string representing a large integer,
return the largest-valued odd integer (as a string)
that is a non-empty substring of the given number.

Example:
Input: "35427"
Output: "35427"

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

string Largest_odd(string s){
    string ans;

    int length = s.length();
    int mark=-1;

    for(int i = length-1; i >=0; i--){
        
        if(s[i]%2!=0){
            mark=i;
            break;
        }

    }
    if(mark!=-1){
      ans=s.substr(0,mark+1); 
    }
    elsse {
        return "";
    }

    return ans;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s;
        cin >> s ; 

        cout << Largest_odd(s);
    }

    return 0;
}
