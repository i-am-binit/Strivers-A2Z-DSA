/*
Problem: Hollow Square Pattern

Description:
Print a hollow square of size n.
Stars appear only on the boundary.

Example:
Input: n = 5

Output:
*****
*   *
*   *
*   *
*****

Approach:
Use nested loops.
Print '*' if the current row or column
is on the boundary.
Otherwise print a space.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||j==0||i==n-1||j==n-1){
                cout<<"*";

            }
            else{
                cout<<" ";
            }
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