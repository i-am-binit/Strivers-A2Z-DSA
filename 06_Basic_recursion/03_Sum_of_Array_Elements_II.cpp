/*
Problem: Sum of Array Elements II

Description:
Calculate the sum of all elements in an array
using recursion.

Example 1:
Input: [1, 2, 3, 4, 5]
Output: 15

Example 2:
Input: [10, 20, 30]
Output: 60

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

int sum(vector<int>& arr,int i){
    if(i==arr.size()){
        return 0;
    }

    return arr[i]+sum(arr,i+1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> Ar(n);
        for(int i=0;i<n;i++){
            cin>>Ar[i];
        }
        cout<<sum(Ar,0)<<endl;
    }

    return 0;
}