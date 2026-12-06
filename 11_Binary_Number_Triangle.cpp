/*
Problem: Binary Number Triangle

Description:
Print a triangle containing alternating 1s and 0s.
Each row starts with either 1 or 0.
The starting value alternates between consecutive rows.

Example:
Input: n = 5

Output:
1
0 1
1 0 1
0 1 0 1
1 0 1 0 1

Approach:
Use nested loops.
Outer loop controls the rows.
For each row, initialize a variable to
1 or 0 depending on the row number.
Print the current value and toggle it
between 1 and 0 after every iteration.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        int start=1;
        if(i%2==1){
            start=0;
        }
        for(int j=0;j<=i;j++){
            cout<<start<<" ";
            start=1-start;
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