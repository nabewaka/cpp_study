#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;

    vector<int> sum1(N+1,0),sum2(N+1,0);
    for(int i = 1; i <= N; i++){
        int c,p;
        cin >> c >> p;

        if(c == 1){
            sum1[i] += sum1[i-1] + p;
            sum2[i] += sum2[i-1];
        }else{
            sum2[i] += sum2[i-1] + p;
            sum1[i] += sum1[i-1];
        }
    }

    int Q;
    cin >> Q;

    for(int i = 0; i < Q; i++){
        int l,r;
        cin >> l >> r;

        cout << sum1[r]-sum1[l-1]<< " ";
        cout << sum2[r]-sum2[l-1]<< endl;
    }

}