/*
Problem: Symmetric Void Pattern

Description:
Print a symmetric pattern with stars on both
sides and an increasing/decreasing middle gap.

Example:
Input: n = 5

Output:
* * * * * * * * * *
* * * *     * * * *
* * *         * * *
* *             * *
*                 *
*                 *
* *             * *
* * *         * * *
* * * *     * * * *
* * * * * * * * * *

Approach:
Use two separate parts.
First print the upper half with decreasing stars
and increasing spaces.
Then print the lower half with increasing stars
and decreasing spaces.

Time Complexity: O(n^2)
Space Complexity: O(1)
*/
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0;i<n;i++){
        // int spaces1=2*i;
        for(int j=0;j<n-i;j++){
            cout<<"* ";
        }
        for(int j=0;j<4*i;++j){
            cout<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<"* ";
        }

        cout<<endl;
    }
    for(int i=0;i<n;i++){
         int spaces=4*n-4*i-4;
        for(int j=0;j<=i;j++){
            cout<<"* ";
        }
        for(int j=0;j<spaces;++j){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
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