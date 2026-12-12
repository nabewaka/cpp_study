#include <bits/stdc++.h>
using namespace std;

int main() {
    long long MOD = 1000000007; 
    int N, L;
    cin >> N >> L;

    vector<long long> dp(N+1, 0);
    dp[0] = 1;
    for (int i = 1; i < N+1; i++) {
        dp[i] = dp[i-1];
        if(i >= L){
            dp[i] += dp[i-L];
        }
        dp[i] %= MOD; 
    }
    cout << dp[N] << endl;
}