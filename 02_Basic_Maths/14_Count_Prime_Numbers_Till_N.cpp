/*
Problem: Count the number of prime numbers from 1 to N.

Example:
Input: 10
Output: 4

Explanation:
Prime numbers = 2, 3, 5, 7

Approach:
1. Iterate from 2 to N.
2. Check whether each number is prime.
3. Increment count if it is prime.
4. Return the count.

Time Complexity: O(N * sqrt(N))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

bool isprime(int n){
    // if(k<=1){
    //     return false;
    // }
    else if(n==2){
        return true;
    }
    else if(n%2==0){
        return false;
    }
    for(int i=3;i*i<=n;i+=2){
        if(n%i==0){
            return false;
        }
    }

  return true;
}
int Nprime(int k){
    int count = 0;
    for(int i=2;i<=k;i++){
        if(isprime(i)){
            count++;
        }
    }
    return count;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int k;
        cin >> k;
        cout << Nprime(k) << endl;
    }
    return 0;
}