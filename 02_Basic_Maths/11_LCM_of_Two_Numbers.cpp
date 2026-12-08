/*
Problem: Find the GCD (Greatest Common Divisor) of two numbers.

Example:
Input: 12 18
Output: 6

Approach:
1. Use the Euclidean algorithm.
2. Repeatedly calculate a % b.
3. Replace a with b and b with the remainder.
4. When b becomes 0, a is the GCD.

Time Complexity: O(log(min(a, b)))
Space Complexity: O(1)
*/
#include <bits/stdc++.h>
using namespace std;

int lcm(int a,int b){
    int lcm;
    int original_a=a;
    int original_b=b;
    while(a>0 && b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if(a==0){
        lcm=(original_a*original_b)/b;
    }
    else{
        lcm=(original_a*original_b)/a;
    }
    return lcm;
}
    

    

int main(){
    int t;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a>>b;
        cout << "LCM is :"<<lcm(a,b) << "\n";
    }
    return 0;
}


