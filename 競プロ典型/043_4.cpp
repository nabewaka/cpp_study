#include <bits/stdc++.h>
using namespace std;

int main() {
    int H, W, sx, sy,gx, gy;
    cin >> H >> W >> sy >> sx >> gy >> gx;
    sx--;sy--;gx--,gy--;

    vector<string> S(H);
    for(int i=0;i < H; i++){
        cin >> S[i];
    }

    vector<vector<vector<int>>> dist(
    H, vector<vector<int>>(W, vector<int>(4, INT_MAX)));
    for(int i = 0; i < 4; i++) dist[sy][sx][i] = 0;

    vector<int> dx = {1, -1, 0, 0};
    vector<int> dy = {0, 0, 1, -1};

    deque<tuple<int,int,int>> q;
    q.push_back({sy,sx,-1});

    while(!q.empty()){
        auto [y, x ,z] = q.front();
        q.pop_front();
        for(int i = 0; i < 4; i++){
            int ny = y + dy[i], nx = x + dx[i];
            if(ny < 0 || ny >= H || nx < 0 || nx >= W) continue;
            if(S[ny][nx] == '#') continue;
            int cost = (z != -1 && z != i);
            int nd = (z == -1 ? 0 : dist[y][x][z]) + cost;

            if(nd < dist[ny][nx][i]){
                nd = dist[ny][nx][i] ;
                if(cost == 0) q.push_front({ny, nx, i});
                else q.push_back({ny, nx, i});
            }

        }
    }

    int ans = dist[gy][gx][0];
    for(int i =1; i < 4 ;i++){
        ans = min(ans,dist[gy][gx][i]);
    }

    cout << ans << endl;


}