/*
Problem: Valid Anagram

Description:
Given two strings s and t, determine whether
t is an anagram of s.

An anagram is formed by rearranging the
characters of another string, using each
character exactly the same number of times.

Example 1:
Input: s = "anagram", t = "nagaram"
Output: true

Example 2:
Input: s = "rat", t = "car"
Output: false

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

bool is_anagram(string s,string t){

   if(s.length()!=t.length()){
    return false;
   }

   unordered_map<char,int> mp1;
   unordered_map<char,int> mp2;
   
   for(int i=0;i<s.length();i++){
    mp1[s[i]]++;
    mp2[t[i]]++;
   }


   return mp1==mp2;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s,t;

        cin >> s >> t;

        cout << (is_anagram(s,t) ? "True" : "False") << endl;
    }

    return 0;
}

/*
above answer is mine the optimized answer is mention below

bool is_anagram(string s, string t){

    if(s.length() != t.length()){
        return false;
    }

    int freq[26] = {0};

    for(int i = 0; i < s.length(); i++){
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for(int i = 0; i < 26; i++){
        if(freq[i] != 0){
            return false;
        }
    }

    return true;
}


*/
