/*
Problem: Return the Largest Digit in a Number.

Example:
Input: 58321
Output: 8

Approach:
1. Extract each digit using % 10.
2. Compare each digit with the current maximum.
3. Update the maximum whenever a larger digit is found.
4. Return the maximum digit.

Time Complexity: O(d)
Space Complexity: O(1)

Here, d = number of digits.
*/
#include <bits/stdc++.h>
using namespace std;

int Largest(int k){
    int max=0;
    while(k>0){
        int digit =k%10;
        if(digit>max){
            max=digit;
        }
        k/=10;

    }
    return max;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout <<"Largest digit is: "<<Largest(k) << endl;
    }
    return 0;
}