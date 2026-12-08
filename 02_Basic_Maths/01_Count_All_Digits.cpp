/*
Problem: Count all Digits of a Number

Example:
Input: 7789
Output: 4

Approach:
1. Initialize count = 0.
2. Repeatedly divide the number by 10.
3. Increment count after each division.
4. Stop when the number becomes 0.

Time Complexity: O(log10(n))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int countDigits(int k){
    int ans =log10(k) +1;
    return ans;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << countDigits(k) << endl;
    }
    return 0;
}