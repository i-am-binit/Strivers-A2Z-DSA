/*
Problem: Increasing Number Triangle

Description:
Print a triangle containing consecutive numbers.
The numbers continue increasing across rows
instead of restarting from 1 in every row.

Example:
Input: n = 5

Output:
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

Approach:
Use nested loops.
Outer loop controls the rows.
Inner loop prints the required numbers.
Use a counter variable initialized to 1.
Increment the counter after every printed number.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    int start=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<start<<" ";
            start++;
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