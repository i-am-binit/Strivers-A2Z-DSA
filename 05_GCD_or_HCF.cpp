/*
Problem: Find GCD (Greatest Common Divisor) of Two Numbers

Example:
Input: 12 18
Output: 6

Approach:
1. Find the common divisors of both numbers.
2. Identify the greatest common divisor.
3. Return the GCD.

Time Complexity: Depends on the approach.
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