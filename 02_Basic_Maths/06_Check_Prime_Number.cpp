/*
Problem: Check Whether a Number Is Prime

Example:
Input: 7
Output: true

Input: 9
Output: false

Approach:
1. A prime number has exactly two factors: 1 and itself.
2. Check divisibility from 2 onwards.
3. If any number divides n completely, it is not prime.
4. Otherwise, it is prime.

Time Complexity: O(sqrt(n))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

bool Isprime(int k){
    if(k<=1){
        return false;
    }
    else if(k==2){
        return true;
    }
    else if(k%2==0){
        return false;
    }
    for(int i=3;i*i<=k;i+=2){
        if(k%i==0){
            return false;
        }
    }

  return true;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << Isprime(k) << endl;
    }
    return 0;
}