/*
Problem: Inverted Star Pyramid

Description:
Print an inverted centered pyramid using stars.
The pyramid contains n rows.
The number of stars decreases in each row,
while the leading spaces increase.

Example:
Input: n = 5

Output:
* * * * * * * * *
  * * * * * * *
    * * * * *
      * * *
        *

Approach:
Use nested loops.
Outer loop controls the rows.
First inner loop prints leading spaces (i).
Second inner loop prints stars (2*n - 2*i - 1).

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<"  ";
        }
        for(int j=0;j<2*n-2*i-1;++j){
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