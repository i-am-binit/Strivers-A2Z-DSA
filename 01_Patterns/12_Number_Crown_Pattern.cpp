/*
Problem: Number Crown Pattern

Description:
Print a crown pattern using increasing and decreasing
numbers separated by spaces.

Example:
Input: n = 5

Output:
1        1
12      21
123    321
1234  4321
1234554321

Approach:
Use nested loops.
1. First loop prints increasing numbers from 1 to i.
2. Second loop prints decreasing spaces.
3. Third loop prints decreasing numbers from i to 1.

The number of spaces decreases as the row number increases.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    int spaces=2*n-2;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        for(int j=i;j>0;j--){
            cout<<j;
        }
        cout<<endl;
        spaces-=2;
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