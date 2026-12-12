#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long MOD = 1000000007;
    int N;
    cin >> N;

    string S;
    cin >> S;

    string T = "atcoder";

    vector<vector<long long>> dp(N+1, vector<long long>(T.size()+1,0));
    dp[0][0] = 1;
    for(int i = 0; i < N; i++){
        for(int j = 0; j <= T.size(); j++){
            dp[i+1][j] += dp[i][j] % MOD;
            if(j < T.size() && S[i] == T[j]){
                dp[i+1][j+1] += dp[i][j] % MOD;
            }
        }
    }
    cout << dp[N][T.size()] % MOD << endl;
}