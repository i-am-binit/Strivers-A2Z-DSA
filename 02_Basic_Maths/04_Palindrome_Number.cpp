/*
Problem: Check Whether a Number Is Palindrome

Example:
Input: 121
Output: true

Input: 123
Output: false

Approach:
1. Store the original number.
2. Reverse the number using digit extraction.
3. Compare the reversed number with the original.
4. If both are equal, it is a palindrome.

Time Complexity: O(log10(n))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

bool Palindrome(int k){
    int original=k;
    int ans=0;
    while(k>0){
        int digit =k%10;
        ans=ans*10+digit;
        k/=10;
    }
    if(ans==original){
        return true;
    }
    return false;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << countOdd(k) << endl;
    }
    return 0;
}