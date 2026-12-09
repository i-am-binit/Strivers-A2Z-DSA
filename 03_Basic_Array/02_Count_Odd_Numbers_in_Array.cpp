/*
Problem: Count the number of odd elements in an array.

Example:
Input:
5
1 2 3 4 5

Output:
3

Approach:
1. Initialize count = 0.
2. Traverse the array.
3. Check if each element is odd using arr[i] % 2 != 0.
4. Increment count for every odd element.

Time Complexity: O(n)
Space Complexity: O(1) (excluding array storage)
*/
#include<bits/stdc++.h>
using namespace std;

void countOdd(int n){
    int ar[n];
    int count=0;

    for(int i=0;i<n;i++){
        cin>>ar[i];
        if(ar[i]%2!=0){
            count++;
        }

    }
    cout<<"Total odd elements in the array are: "<<count<<endl;

    return;
}



int main(){

    int t;
    cin>>t;
    while(t--){

        int n;
        cin>>n;
        countOdd(n);
    }
    return 0;
}