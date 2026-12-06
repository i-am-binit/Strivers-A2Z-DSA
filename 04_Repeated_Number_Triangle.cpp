/*
Problem: Number Triangle with Repeated Rows

Description:
Print n rows.
Each row contains its row number repeated
as many times as the row number.

Approach:
Nested loops.
Print i instead of j.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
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