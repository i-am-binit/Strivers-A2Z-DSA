/*
Problem: Check whether a number is an Armstrong Number.

An Armstrong number is a number equal to the sum of
its digits, each raised to the power of the total
number of digits.

Example:
Input: 153
Output: true

Explanation:
1^3 + 5^3 + 3^3 = 153

Approach:
1. Count the total number of digits.
2. Extract each digit.
3. Raise each digit to the power of the digit count.
4. Calculate the sum and compare it with the original number.

Time Complexity: O(d)
Space Complexity: O(1)

Here, d = number of digits.
*/
#include <bits/stdc++.h>
using namespace std;

bool armstrongNumber(int k){
    int sum =0;
    int original=k;
  int digits=(k==0 ? 1: log10(k)+1 );
    while(k>0){
        int digit =k%10;
        sum+=(pow(digit,digits));
        k/=10;

    }
    return sum==original;

}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << (armstrongNumber(k) ? "True" : "False")<<"\n";
    }
    return 0;
}
