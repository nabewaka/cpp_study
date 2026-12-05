#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;

    vector<vector<int>> A(N);
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            int a;
            cin >> a;

            A[i].push_back(a);
        }
    }

    int M;
    cin >> M;

    vector<vector<int>> L(N);
    for(int i = 0; i < M; i++){
        int a,b;
        cin >> a >> b;
        a--;b--;

        L[a].push_back(b);
        L[b].push_back(a);
    }

    vector<int> p(N);
    for(int i = 0; i < N; i++){
        p[i] = i;
    }


    int min = INT_MAX;
    do{
        bool ok = true;
        for(int i = 0; i < N-1; i++){
            for(auto j: L[p[i]]){
                if(p[i+1] == j){
                    ok = false;
                }
            }
        }

        if(ok){
            int time = 0;
            for(int i = 0; i < N; i++){
                time += A[p[i]][i];
            }
            if(min > time){
                min = time;
            }
        }
    }while(next_permutation(p.begin(),p.end()));

    if(min == INT_MAX){
        min = -1;
    }
    cout << min << endl;

}