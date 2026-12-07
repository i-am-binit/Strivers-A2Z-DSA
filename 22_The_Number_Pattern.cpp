/*
Problem: The Number Pattern

Description:
Print a square number pattern where numbers
decrease towards the centre.

Example:
Input: n = 3

Output:
33333
32223
32123
32223
33333

Approach:
Use nested loops.
For each cell, calculate its distance from
the four boundaries and use that to determine
the number to print.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
// #include<iostream>
#include<bits/stdc++.h>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            
            int right =j;
            int left=n-j-1;
            int top=i;
            int bottom=n-i-1;
            int x = min(min(right,left), min(top,bottom));
            cout<<n-x;
        }
        cout<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        print1(n);
    }
    return 0;
}