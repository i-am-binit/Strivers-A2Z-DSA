/*
Problem: Reverse the elements of an array.

Example:
Input:
5
1 2 3 4 5

Output:
5 4 3 2 1

Approach:
1. Use two pointers: start and end.
2. Swap the elements at both positions.
3. Move start forward and end backward.
4. Continue until start >= end.

Time Complexity: O(n)
Space Complexity: O(1) (excluding array storage)
*/
#include<bits/stdc++.h>
using namespace std;

void Sorted(int n){
    vector<int> ar(n);

    for(int i=0;i<n;i++){
        cin>>ar[i];
    }

    for(int i=0;i<n/2;i++){
        int d=n-1-i;
        swap(ar[i],ar[d]);
    }

    for(auto i:ar){
        cout<<i<<" ";   
    }
}



int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        Sorted(n);;
    }
    return 0;
}