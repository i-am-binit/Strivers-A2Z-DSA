/*
Problem: Inverted Number Triangle

Description:
Print a triangle of numbers with n rows.
Each row starts from 1 and ends at n-i.

Example:
Input: n = 5

Output:
1 2 3 4 5
1 2 3 4
1 2 3
1 2
1

Approach:
Use nested loops.
Outer loop controls rows.
Inner loop prints numbers from 1 to n-i.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        print1(n);
    }
    return 0;
}