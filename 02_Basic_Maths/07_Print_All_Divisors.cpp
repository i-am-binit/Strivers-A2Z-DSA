/*
Problem: Print All Divisors of a Number

Example:
Input: 12
Output: 1 2 3 4 6 12

Approach:
1. Iterate from 1 to n.
2. Check whether n % i == 0.
3. If divisible, print i.

Time Complexity: O(n)
Space Complexity: O(1) (excluding output)
*/
#include <bits/stdc++.h>
using namespace std;

void printDivisors(int k){
    vector <int> ls;
    for(int i=1;i*i<=k;i++){
        if(k%i==0){
            ls.push_back(i);
            if(k/i!=i){
                ls.push_back(k/i);}
        }
    }
    sort(ls.begin(),ls.end());
    cout<<"Divisors of "<<k<<" are: ";
    for(int x:ls){
        cout<<x<<" ";
    }
    cout << endl;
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