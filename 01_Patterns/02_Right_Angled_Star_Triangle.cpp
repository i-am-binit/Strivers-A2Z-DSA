/*
Problem: Right-Angled Triangle Pattern

Description:
Print a triangle of stars with n rows.
Each row contains one more star than the previous row.

Approach:
Use nested loops.
Outer loop controls rows.
Inner loop prints i+1 stars.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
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