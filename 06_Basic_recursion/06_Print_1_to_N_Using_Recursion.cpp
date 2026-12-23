/*
Problem: Print 1 to N Using Recursion

Description:
Given an integer N, print all numbers
from 1 to N using recursion.

Example 1:
Input: 5
Output: 1 2 3 4 5

Example 2:
Input: 3
Output: 1 2 3

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

void print1_N(int n,int i){
    if(i>n){
        return ;
    }
    cout<<i<<" ";
    return print1_N(n,i+1);
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        print1_N(n,1);
        cout<<'\n';
    }

    return 0;
}


/*
Solution using Backtracking(print after the recursive call).

just change function call by 
print1_N(n,n);



and function defination by 
void print1_N(int n,int i){
    if(i==0){
        return;
    }

    print1_N(n,i-1);
    cout<<i<<" ";
}


*/