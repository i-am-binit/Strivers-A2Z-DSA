/*
Problem: Reverse a Number

Example:
Input: 1234
Output: 4321

Approach:
1. Initialize rev = 0.
2. Extract the last digit using n % 10.
3. Update rev = rev * 10 + digit.
4. Remove the last digit using n / 10.
5. Repeat until n becomes 0.

Time Complexity: O(log10(n))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int reverse(int k){
    int ans =0;
    while(k>0){
        int digit =k%10;
        ans=ans*10+digit;
        k/=10;

    }
    return ans;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << reverse(k) << endl;
    }
    return 0;
}