#include <iostream>
#include<cstring>
#include <tuple>
#include <vector>
#include <queue>
using namespace std;

int m;
vector<tuple<int, int, int>> star;
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};
int dist[302][302];
int danger[505][505];
void Init() {
    memset(danger, -1, sizeof(danger));
    for (int i = 0; i < m; i++) {
        int x = get<0>(star[i]);
        int y = get<1>(star[i]);
        int time = get<2>(star[i]);
        if (danger[x][y] == -1 || danger[x][y] > time)
            danger[x][y] = time;
        for (int j = 0; j < 4; j++) {
            int nx = x + dx[j];
            int ny = y + dy[j];
            if (nx >= 0 && ny >= 0) {
                if (danger[nx][ny] == -1 || danger[nx][ny] > time)
                    danger[nx][ny] = time;
            }
        }
    }
}
int BFS() {
    queue<pair<int, int>> q;
    memset(dist, -1, sizeof(dist));
    // 起点在第0秒就被摧毁
    if (danger[0][0] == 0)
        return -1;
    q.push({0, 0});
    dist[0][0] = 0;
    while (!q.empty()) {
        int nowX = q.front().first;
        int nowY = q.front().second;
        q.pop();
        // 到达永久安全的位置
        if (danger[nowX][nowY] == -1)
            return dist[nowX][nowY];
        for (int i = 0; i < 4; i++) {
            int newX = nowX + dx[i];
            int newY = nowY + dy[i];
            int nextStep = dist[nowX][nowY] + 1;
            if (newX >= 0 && newX < 505 &&
                newY >= 0 && newY < 505 &&
                dist[newX][newY] == -1 &&
                (danger[newX][newY] == -1 ||
                 nextStep < danger[newX][newY])) {
                dist[newX][newY] = nextStep;
                q.push({newX, newY});
            }
        }
    }
    return -1;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> m;
    for (int i = 0; i < m; i++) {
        int x, y, time;
        cin >> x >> y >> time;

        star.push_back({x, y, time});
    }
    Init();
    cout << BFS();
    return 0;
}