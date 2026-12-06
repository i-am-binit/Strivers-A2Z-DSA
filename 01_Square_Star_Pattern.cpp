/*
Problem: Print a Square Pattern

Description:
Print an n x n square pattern using stars.

Approach:
Use nested loops.
Outer loop controls rows.
Inner loop prints n stars in each row.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"* ";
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