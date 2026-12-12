#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, L, K;
    cin >> N >> L >> K;

    vector<int> A(N);
    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    auto cut = [&](int x) -> bool{
        int num = 0;
        int pre = 0;

        for(int i = 0; i < N;i++){
            if(A[i] - pre >= x && L - A[i] >= x){
                pre = A[i];
                num++;
            }
        }
        return (num >= K);
    };

    int left = -1, right = L+1;

    while(right - left > 1){
        int mid = (left + right)/2;
        if(cut(mid)){
            left = mid;
        }else{
            right = mid;
        }
    }

    cout << left << endl;


}