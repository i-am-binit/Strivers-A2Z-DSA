/*
Problem: Count Number of Odd Digits in a Number

Example:
Input: 123456
Output: 3

Approach:
1. Extract the last digit using n % 10.
2. Check whether the digit is odd (digit % 2 != 0).
3. If odd, increment the count.
4. Remove the last digit using n / 10.
5. Repeat until n becomes 0.

Time Complexity: O(log10(n))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int countOdd(int k){
    int count =0;
    while(k>0){
        int digit =k%10;
        if(digit%2!=0){
            count++;
        }
        k/=10;
    }
    return count;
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