/*
Problem: Find the factorial of a given number.

Example:
Input: 5
Output: 120

Explanation:
5! = 5 * 4 * 3 * 2 * 1 = 120

Approach:
1. Initialize factorial = 1.
2. Iterate from 1 to n.
3. Multiply factorial by each number.
4. Return the result.

Time Complexity: O(n)
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int fact(int k){
    long long ans = 1; 
    if(k<0){
        return -1;
    }
    while(k>0){
        ans*=k;
        k--;
        
    }
    return ans;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout <<fact(k) << endl;
    }
    return 0;
}