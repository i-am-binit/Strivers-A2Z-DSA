/*
Problem: Check if an array is sorted in non-decreasing order.

Example:
Input:
5
1 2 3 4 5

Output:
true

Approach:
1. Traverse the array.
2. Compare each element with the next element.
3. If arr[i] > arr[i+1], the array is not sorted.
4. Otherwise, the array is sorted.

Time Complexity: O(n)
Space Complexity: O(n) (excluding input storage)
*/
#include<bits/stdc++.h>
using namespace std;

bool IsSorted(int n){
    vector<int> ar(n);

    for(int i=0;i<n;i++){
        cin>>ar[i];
    }

    for(int i=1;i<n;i++){
        if(ar[i]<ar[i-1]){
            return false;
        }
    }
    return true;
}



int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        cout<<(IsSorted(n) ? "true" : "false")<<endl;
    }
    return 0;
}