/*
Problem: Diamond Star Pattern

Description:
Print a diamond pattern using stars.
The diamond consists of an upper pyramid
and a lower inverted pyramid.

Example:
Input: n = 5

Output:
        *
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *
* * * * * * * * *
  * * * * * * *
    * * * * *
      * * *
        *

Approach:
Use two sets of nested loops.
The first part prints the upper pyramid.
The second part prints the inverted pyramid.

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