/*
Problem: Alpha-Hill Pattern

Description:
Print a centered pyramid using alphabets.
Each row starts with 'A', increases alphabetically
up to the middle character, then decreases
alphabetically back to 'A'.

Example:
Input: n = 5

Output:
        A
      A B A
    A B C B A
  A B C D C B A
A B C D E D C B A

Approach:
Use three parts inside the outer loop:
1. Print leading spaces.
2. Print increasing alphabets from 'A'.
3. Print decreasing alphabets back to 'A'.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        char ch='A';
       for(int j=0;j<n-i-1;j++){
        cout<<"  "; // Print leading spaces
       }
       for(int j=0;j<2*i+1;j++){
        cout<<ch<<" "; 
        if(j<=i){
            ch++;
        }
        else{
            ch--;
        } 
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