/*
Problem: Reverse Letter Triangle

Description:
Print an inverted triangle of alphabets.
The first row contains n letters, and
each following row contains one fewer letter.
Every row starts from 'A'.

Example:
Input: n = 5

Output:
A B C D E
A B C D
A B C
A B
A

Approach:
Use nested loops.
Outer loop controls the rows.
Inner loop prints alphabets from 'A'
up to the required number of characters.
The number of characters decreases by one per row.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<'A'+n-i;ch++){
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