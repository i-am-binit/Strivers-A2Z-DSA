/*
Problem: Sum of First N Numbers

Description:
Given an integer N, calculate the sum of
the first N natural numbers using recursion.

Example 1:
Input: N = 5
Output: 15

Explanation:
1 + 2 + 3 + 4 + 5 = 15

Example 2:
Input: N = 3
Output: 6

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

int sum(int n){
    if(n==0){
        return 0;
    }

    return n+sum(n-1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<sum(n)<<endl;
    }

    return 0;
}