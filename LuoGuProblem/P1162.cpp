/**
 * 题目没有完成
 * 这到题目目前在参考P1141的连接区块的思想
 */
#include <iostream>
#include <cstring>
#include <queue>
#include <vector>
using namespace std;

int map[31][31],
    out[31][31];
int n;
int dx[4] = {0, 0, 1, -1},
    dy[4] = {1, -1, 0, 0};
void BFS (pair<int,int> start) {
    if (map[start.first][start.second]!=0)
        return;
    
    queue<pair<int,int>> q;
    q.push(start);
    // 用来临时区分开放0区间
    map[start.first][start.second] = 3;
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        for (int i = 0; i < 4;i++) {
            int newX = x + dx[i];
            int newY = y + dy[i];
            if (newX>=0 && newX<n && newY>=0 && newY<n && map[newX][newY]==0) {
                map[newX][newY] = 3;
                q.push({newX, newY});
            }
        }
    }
}
int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n;i++) {
        for (int j = 0; j < n;j++) {
            cin >> map[i][j];
        }
    }
    for (int i = 0; i < n;i++) {
        BFS({0, i});
        BFS({i, 0});
        BFS({n-1, i});
        BFS({i, n-1});
    }
    for (int i = 0; i < n;i++) {
        for (int j = 0; j < n;j++) {
            if (map[i][j]==0)
                cout << '2';
            else if (map[i][j]==3)
                cout << '0';
            else
                cout << map[i][j];
            if (j!=n-1)
                cout << " ";
            
        }
        cout << "\n";
    }
}