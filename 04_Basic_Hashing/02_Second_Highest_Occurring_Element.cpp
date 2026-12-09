/*
Problem: Find the element with the second highest frequency
in an array.

Example:
Input:
8
1 2 2 3 3 3 4 4

Output:
4

Approach:
1. Use unordered_map to calculate the frequency of each element.
2. Find the highest frequency.
3. Find the second highest distinct frequency.
4. Return the element having that frequency.

Time Complexity: O(n) average
Space Complexity: O(n)
*/
#include<bits/stdc++.h>
using namespace std;

int Snd_Highest_one(int n){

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
    int max2=0,ans2=0;
    for(auto x: mp){
        if(x.second>max2 && x.second<max){
            max2=x.second;
            ans2=x.first;
        }
    }
    // cout<<"Highest occuring one is:";

    return ans2;
}


int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        cout<<Snd_Highest_one(n)<<endl;
    }
    return 0;
}