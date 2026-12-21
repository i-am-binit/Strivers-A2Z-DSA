/*
Problem: Factorial of a Given Number

Description:
Given an integer N, calculate its factorial
using recursion.

The factorial of N is the product of all
positive integers from 1 to N.

Example 1:
Input: N = 5
Output: 120

Explanation:
5! = 5 * 4 * 3 * 2 * 1 = 120

Example 2:
Input: N = 4
Output: 24

Approach:
To be completed.

Time Complexity: To be completed.
Space Complexity: To be completed.
*/
#include<bits/stdc++.h>
using namespace std;

long long fact(int n){  //remember use long long instead of int 
    if(n==1||n==0){   //also find the edge case during finding the solution
        return 1;
    }

    return 1LL*n*fact(n-1);  //1LL means long long ,1L means long and 1 means int 
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<fact(n)<<endl;
    }

    return 0;
}