/*
Problem: Half Diamond Star Pattern

Description:
Print a half-diamond pattern using stars.
The upper half increases the number of stars
in each row, while the lower half decreases them.

Example:
Input: n = 5

Output:
*
* *
* * *
* * * *
* * * * *
* * * *
* * *
* *
*

Approach:
Use two sets of nested loops.
First part:
Print an increasing triangle with i+1 stars.
Second part:
Print a decreasing triangle with n-i-1 stars.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<2*n-1;i++){
        int stars=i;
        if(i>=n){
            stars=2*n-i-2;
        }
        for(int j=0;j<=stars;++j){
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