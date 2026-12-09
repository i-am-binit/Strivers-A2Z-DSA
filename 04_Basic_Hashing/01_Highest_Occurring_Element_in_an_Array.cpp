/*
Problem: Find the element that occurs the maximum number
of times in an array.

Example:
Input:
7
1 2 2 3 3 3 4

Output:
3

Approach:
1. Use hashing to store the frequency of each element.
2. Traverse the frequency map.
3. Find the element having the maximum frequency.

Time Complexity: O(n) average
Space Complexity: O(n)
*/
#include<bits/stdc++.h>
using namespace std;

int Highest_one(int n){

    unordered_map <int, int > mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x]++;
    }

    int max=0;
    int ans=0;

    for(auto x:mp){
        if(x.second>max){
            max=x.second;
            ans=x.first;
        }
    }
     cout<<"Highest occuring one is:";

    return ans;
}


int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        cout<<Highest_one(n)<<endl;
    }
    return 0;
}