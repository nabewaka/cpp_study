#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;

    string S;
    cin >> S;

    int sum1 = 0;
    for(int i = 0; i < N; i++){
        if(S[i] == '1'){
            sum1++;
        }
    }

    vector<int> ans(N-sum1+1, INT_MAX);


    int num0 = 0;
    // 一番最初の区間
    for(int i = 0; i < sum1; i++){
        if(S[i] == '0'){
            num0++;
        }
        ans[0] = num0;
    }

    for(int i = 1; i < N - sum1 +1; i++){
        ans[i] = ans[i-1];
        // 左側
        if(S[i-1] == '0'){
            ans[i]--;
        }
        // 右側
        if(S[i + sum1 -1] == '0'){
            ans[i]++;
        }
    }
    auto it = min_element(ans.begin(), ans.end());
    cout << *it << endl;
}