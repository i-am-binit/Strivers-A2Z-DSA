/*
Problem: Increasing Letter Triangle

Description:
Print a triangle of alphabets.
Each row starts from 'A' and prints
consecutive letters until the row number.

Example:
Input: n = 5

Output:
A
A B
A B C
A B C D
A B C D E

Approach:
Use nested loops.
Outer loop controls the rows.
Inner loop prints characters from 'A'
up to the current row number.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+i;ch++){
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