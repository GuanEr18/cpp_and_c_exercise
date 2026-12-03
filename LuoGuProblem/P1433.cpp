#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;
/**
 * 这是一个单纯DFS的解法
 */
// int n;
// double dis[16][16];
// vector<pair<int, int>> points;
// bool visit[16];
// double ans = 1e9;
// void DFS (int now,int count,double sum) {
//     if (sum >= ans)
//         return;
//     if (count==n) {
//         ans = min(ans, sum);
//         return;
//     }
//     for (int i = 1; i <= n;i++) {
//         if (!visit[i]) {
//             visit[i] = true;
//             DFS(i, count + 1, sum + dis[now][i]);
//             visit[i] = false;
//             /**
//              * 这里状态再变回false是为了走到终点时的
//              * 往回走再找岔路做铺垫，只有标记为没访问
//              * 才会去找新路
//              */
//         }
//     }
// }
// int main () {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     cin >> n;
//     points.push_back({0, 0});
//     for (int i = 0; i < n;i++) {
//         int tempX, tempY;
//         cin >> tempX >> tempY;
//         points.push_back({tempX, tempY});
//     }
//     for (int i = 0; i <= n;i++) {
//         for (int j = i + 1; j <= n;j++) {
//             double dx = points[i].first - points[j].first;
//             double dy = points[i].second - points[j].second;
//             dis[i][j] = sqrt(dx * dx + dy * dy);
//             dis[j][i] = dis[i][j];
//         }
//     }
//     DFS(0, 0, 0);
//     cout << fixed << setprecision(2) << ans << endl;
// }
const double INF = 1e9;
double dp[32768][16];
double dis[16][16];
double x[16], y[16];
int n;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    x[0] = 0, y[0] = 0;
    for (int i = 1; i <= n;i++) {
        cin >> x[i] >> y[i];
    }
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            double dx = x[i] - x[j];
            double dy = y[i] - y[j];
            dis[i][j] = sqrt(dx * dx + dy * dy);
        }
    }
    // 初始化DP
    int full = 1 << n;
    for (int mask = 0; mask < full;mask++) {
        for (int i = 0; i <= n;i++) {
            dp[mask][i] = INF;
        }
    }
    // 从原点到第i个奶酪
    for (int i = 1; i <= n; i++) {
        dp[1 << (i - 1)][i] = dis[0][i];
    }
    for (int mask = 1; mask < full;mask++) {
        for (int i = 1; i <= n;i++) {
            if (!(mask && (1<<(i-1)))) continue;// i不在集合中
            for (int j = 1; j <= n;j++) {
                if (i == j) continue;
                if (!(mask && (1 << (j - 1)))) continue; // j 不在当前集合中
                int prev_mask = mask ^ (1 << (i - 1));
                if (dp[prev_mask][j] + dis[j][i] < dp[mask][i]) {
                    dp[mask][i] = dp[prev_mask][j] + dis[j][i];
                }
            }
        }
    }
    double ans = INF;
    int final_mask = full - 1;
    for (int i = 1; i <= n; i++) {
        ans = min(ans, dp[final_mask][i]);
    }
    printf("%.2f\n", ans);
    return 0;
}