/*
Problem: Isomorphic Strings

Description:
Given two strings s and t, determine whether
they are isomorphic.

Two strings are isomorphic if characters in s
can be replaced to get t, while preserving the
order of characters.

Each character must map consistently to another
character, and no two different characters can
map to the same character.

Example 1:
Input: s = "egg", t = "add"
Output: true

Example 2:
Input: s = "foo", t = "bar"
Output: false

Example 3:
Input: s = "paper", t = "title"
Output: true

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

bool is_Isomorphic(string s,string t){

   if(s.length()!=t.length()){
    return false;
   }

   unordered_map<char,char> mp1;
   unordered_map<char,char> mp2;
   
   for(int i=0;i<s.length();i++){
    if(mp1.find(s[i])!=mp1.end()){
        if(t[i]!=mp1[s[i]]){
            return false;
        }
    }
    else{
        mp1[s[i]]=t[i];
    }

    if(mp2.find(t[i])!=mp2.end()){
    if(s[i]!=mp2[t[i]]){
         return false;
        }
    }
    else{
        mp2[t[i]]=s[i];
    }
   }


   return true;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s,t;

        cin >> s >> t;

        cout << (is_Isomorphic(s,t) ? "True" : "False") << endl;
    }

    return 0;
}