/*
Problem: Print N to 1 Using Recursion

Description:
Given an integer N, print all numbers
from N to 1 using recursion.

Example 1:
Input: 5
Output: 5 4 3 2 1

Example 2:
Input: 3
Output: 3 2 1

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

void printN_1(int n){
    if(n<1){
        return ;
    }
    cout<<n<<" ";
    return printN_1(n-1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        printN_1(n);
        cout<<'\n';
    }

    return 0;
}