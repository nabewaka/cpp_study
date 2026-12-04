#include <bits/stdc++.h>
using namespace std;

using Graph = vector<vector <int>>;

vector<int> dist(const Graph &G, int s){
    int N = G.size();

    vector<int> dist(N, -1);
    dist[s] = 0;

    stack<int> st({s});
    
    while(!st.empty()){
        int v = st.top();
        st.pop();

        for(auto nv : G[v]){
            if(dist[nv] == -1){
                st.push(nv);
                dist[nv] = dist[v]+1;
            }
        }
    }
    return dist;
}

int main()
{
    int N;
    cin >> N;

    Graph G(N);
    for(int i = 0; i < N-1; i++){
        int a,b;
        cin >> a >> b ;
        a--;b--;

        G[a].push_back(b);
        G[b].push_back(a);
    }

    vector<int> dist0 = dist(G,0);

    int mx = -1, mv = -1;

    for(int i = 0; i < N; i++){
        if(mx < dist0[i]){
            mx = dist0[i];
            mv = i;
        }
    }

    vector<int> distmv = dist(G,mv);

    mx = -1;
    for(int i = 0; i < N; i++){
        if(mx < distmv[i]){
            mx = distmv[i];
        }
    }
    cout << mx+1 << endl;
}