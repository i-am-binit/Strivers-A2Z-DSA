/*
Problem: Increasing Number Triangle

Description:
Print a triangle with n rows.
Each row contains numbers from 1 to its row number.

Approach:
Nested loops.
Outer loop controls rows.
Inner loop prints numbers from 1 to i.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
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