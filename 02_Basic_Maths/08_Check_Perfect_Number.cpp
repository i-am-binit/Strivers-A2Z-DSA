/*
Problem: Check whether a number is a Perfect Number.

A perfect number is a positive integer equal to the sum
of all its positive divisors excluding itself.

Example:
Input: 28
Output: true

Explanation:
1 + 2 + 4 + 7 + 14 = 28

Approach:
1. Find all proper divisors of n.
2. Calculate their sum.
3. Check whether the sum equals n.

Time Complexity: O(sqrt(n)) (optimized approach)
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

bool perfectNumber(int k){
    // vector <int> ls;
    int sum=0;
    for(int i=1;i*i<=k;i++){
        if(k%i==0&&i!=k){
            // ls.push_back(i);
          sum+=i;
            if(k/i!=i&&i!=k){
                // ls.push_back(k/i);}
              sum+=(k/i);
        }
    }
    // sort(ls.begin(),ls.end());
    // for(int x:ls){
    //     if(x!=k){
    //         sum+=x;
    //     }

    // }
    if(sum==k){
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
        cout<<(perfectNumber(k) ? "Perfect Number" : "Not Perfect")<<'\n';
    }
    return 0;
}