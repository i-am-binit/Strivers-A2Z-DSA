/*
Problem: Find the sum of all divisors of a number.

Example:
Input: 12
Output: 28

Explanation:
Divisors = 1, 2, 3, 4, 6, 12
Sum = 1 + 2 + 3 + 4 + 6 + 12 = 28

Approach:
1. Iterate from 1 to n.
2. Check whether n is divisible by i.
3. If divisible, add i to the sum.

Time Complexity: O(n)
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int sumOfAllDivisors(int n){
    int sum = 0;
    for(int i = 1; i*i <= n; i++){
        if(n % i == 0){
            sum += i;
            if(n/i != i){
                sum += n/i;
            }
        }
    }
    return sum;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        cout << sumOfAllDivisors(n) << "\n";
    }
    return 0;
}


