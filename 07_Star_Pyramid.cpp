/*
Problem: Star Pyramid

Description:
Print a centered pyramid pattern using stars.
The pyramid contains n rows.
Each row has increasing odd numbers of stars,
with spaces before the stars to maintain symmetry.

Example:
Input: n = 5

Output:
        *
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *

Approach:
Use nested loops.
Outer loop controls the rows.
First inner loop prints leading spaces (n-i-1).
Second inner loop prints stars (2*i+1).

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
       for(int j=0;j<n-i-1;j++){
        cout<<"  "; // Print leading spaces
       }
       for(int j=0;j<2*i+1;++j){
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