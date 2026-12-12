#include <bits/stdc++.h>
using namespace std;

int main()
{
    string S, T, U;
    cin >> S >> T >> U;

    string ans = "No";
    if(S[0] == U[0] || S[1] == U[0]){
        if(T[0] == U[1] || T[1] == U[1]){
        ans = "Yes";
        }
    }
    cout << ans << endl;
}