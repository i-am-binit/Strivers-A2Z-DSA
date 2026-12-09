/*
Problem: Find the sum of the highest and lowest
frequency of elements in an array.

Example:
Input:
8
1 2 2 3 3 3 4 4

Output:
4

Explanation:
1 occurs 1 time.
2 occurs 2 times.
3 occurs 3 times.
4 occurs 2 times.

Highest frequency = 3
Lowest frequency = 1

Sum = 3 + 1 = 4

Approach:
1. Use unordered_map to count frequencies.
2. Traverse the map.
3. Find the maximum and minimum frequency.
4. Return their sum.

Time Complexity: O(n) average
Space Complexity: O(n)
*/
#include<bits/stdc++.h>
using namespace std;

int sum_of_frequencies(int n){

    unordered_map <int, int > mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x]++;
    }

    int max=0;
    int max_freq=0;
    int min=INT_MAX;
    int min_freq=0;

    for(auto x:mp){
        if(x.second>max){
            max=x.second;
            max_freq=x.first;
        }
        if(x.second< min){
            min=x.second;
            min_freq=x.first;
        }
    }
    cou<<"\n:";
    // cout<<"Highest occuring one is:";

    return max_freq + min_freq;
}


int main(){

    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;

        cout<<sum_of_frequencies(n)<<endl;
    }
    return 0;
}