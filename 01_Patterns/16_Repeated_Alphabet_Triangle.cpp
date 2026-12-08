/*
Problem: Repeated Alphabet Triangle

Description:
Print a triangle where each row contains
the same alphabet repeated multiple times.
The character changes from A to B to C
as we move to the next row.

Example:
Input: n = 5

Output:
A
B B
C C C
D D D D
E E E E E

Approach:
Use nested loops.
Outer loop controls the rows.
For each row, calculate the character using 'A' + i.
Inner loop prints that character i+1 times.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        char ch='A'+i;
        for(int j=0;j<=i;j++){
            cout<<ch<<" ";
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