#include <bits/stdc++.h>
using namespace std;
// 5 3
// 1 2
// 2 3
// 4 5
// ここに UnionFind を貼る
struct UnionFind {
    vector<int> par;
    UnionFind(int n) : par(n, -1) {}

    int root(int x) {
        if (par[x] < 0) return x;
        return par[x] = root(par[x]);
    }
    bool same(int a, int b) { return root(a) == root(b); }
    void unite(int a, int b) {
        a = root(a); b = root(b);
        if (a == b) return;
        if (par[a] > par[b]) swap(a, b);
        par[a] += par[b];
        par[b] = a;
    }
};

int main() {
    int N, M;
    cin >> N >> M;
    UnionFind uf(N);
    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        a--; b--;
        uf.unite(a, b);
    }

    int count = 0;
    for (int i = 0; i < N; i++) {
        if(uf.par[i]< 0){
            count++;
        }
    }
    cout << count << endl;
}