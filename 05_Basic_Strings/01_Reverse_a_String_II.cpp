
#include<bits/stdc++.h>
using namespace std;

string Reverse_string(string s, int k){

    int length = s.length();

    for(int i = 0; i < length; i += 2*k){

        int start = i;
        int n = min(i+k-1, length-1);

        while(start < n){

            int temp = s[start];
            s[start] = s[n];
            s[n] = temp;

            start++;
            n--;
        }
    }

    return s;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        string s;
        int k;
        cin >> s >> k;

        cout << Reverse_string(s,k) << endl;
    }

    return 0;
}
