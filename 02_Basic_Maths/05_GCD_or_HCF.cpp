/*
Problem: Find the LCM (Least Common Multiple) of two numbers.

Example:
Input: 12 18
Output: 36

Approach:
1. Calculate the GCD of both numbers.
2. Use the formula:
   LCM(a, b) = (a * b) / GCD(a, b)

Time Complexity: O(log(min(a, b)))
Space Complexity: O(1)
*/
#include<bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
    while(a>0 && b>0){
        if(a>b){
            a=a%b;        }
        else{
            b=b%a;
        }
    }
       if(a==0){
            return b;
        }
       return a;
        
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int a, b;
        cin >> a>>b;
        cout << gcd(a,b) << endl;
    }
    return 0;
}