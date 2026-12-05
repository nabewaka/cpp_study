#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;

    vector<int> A(N);
    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    sort(A.begin(),A.end());

    int Q;
    cin >> Q;
    for(int i = 0; i < Q; i++){
        int B;
        cin >> B;

        int ijou = lower_bound(A.begin(),A.end(),B) - A.begin();

        int minimam = INT_MAX;
        if(ijou == 0){
            minimam = abs(A[0] - B);
        }else if(ijou == N){
            minimam = abs(A[N-1] - B);
        }else{
            minimam = min(abs(A[ijou] - B),abs(A[ijou-1] - B));
        }

        cout << minimam << endl;

    }

}