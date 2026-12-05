#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N;
    cin >> N;

    vector<vector<int>> A(N, vector<int>(N));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> A[i][j];
        }
    }

    vector<vector<vector<int>>> dist(N, vector<vector<int>>(N, vector<int>(2, INT_MAX)));
    dist[0][0][1] = 1;

    queue<tuple<int, int, int>> q;
    q.push({0, 0, 1});

    vector<int> dx = {1, -1, 0, 0};
    vector<int> dy = {0, 0, 1, -1};

    //bool even = true;

    while (!q.empty())
    {
        auto [y, x, z] = q.front();
        q.pop();
        for (int i = 0; i < 4; i++)
        {
            int ny = y + dy[i], nx = x + dx[i];
            if (ny < 0 || ny >= N || nx < 0 || nx >= N)
                continue;
            if (z == 0)
            { // 前が偶数，今が奇数の場合
                if (dist[ny][nx][1] != INT_MAX)
                    continue;
                if (A[y][x] < A[ny][nx])
                {
                    dist[ny][nx][1] = dist[y][x][0] + 1;
                    q.push({ny, nx, 1});
                }
            }
            else if (A[y][x] > A[ny][nx])
            {
                dist[ny][nx][0] = dist[y][x][1] + 1;
                q.push({ny, nx, 0});
            }
            else
            {
                continue;
            }
        }
    }
    if (dist[N - 1][N - 1][0] == INT_MAX && dist[N - 1][N - 1][1] == INT_MAX)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << min(dist[N - 1][N - 1][0],dist[N - 1][N - 1][1]) << endl;
    }
}