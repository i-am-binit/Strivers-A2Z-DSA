/*
Problem: Alpha-Triangle

Description:
Print an alphabet triangle where each row
starts with a character moving backward
from the previous row.

Example:
Input: n = 5

Output:
E
D E
C D E
B C D E
A B C D E

Approach:
Use nested loops.
The starting character of each row is
'A' + n - i - 1.
Print characters in increasing order.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        char ch='A'+n-i-1;
        for(int j=0;j<=i;j++){
            cout<<ch+j<<" ";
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