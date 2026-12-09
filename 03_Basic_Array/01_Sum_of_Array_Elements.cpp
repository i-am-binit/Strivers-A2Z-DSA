/*
Problem: Find the sum of all elements in an array.

Example:
Input:
5
1 2 3 4 5

Output:
15

Approach:
1. Initialize sum = 0.
2. Traverse the array.
3. Add each element to sum.
4. Return the total sum.

Time Complexity: O(n)
Space Complexity: O(1)
*/
#include<bits/stdc++.h>
using namespace std;

void sum(int n){
    int ar[n];
    int sum=0;

    for(int i=0;i<n;i++){
        cin>>ar[i];
        sum+=ar[i];

    }
    cout<<"Sum of array elements is: "<<sum<<endl;

    return;
}



int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        sum(n);
    }
    return 0;
}