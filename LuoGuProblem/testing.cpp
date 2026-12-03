#include <iostream>
#include<vector>
#include <cctype>
#include <cstring>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    if (x == 2 || x == 3) return true;
    if (x % 2 == 0 || x % 3 == 0) return false;
    for (int i = 5; (long long)i * i <= x; i += 6) {
        if (x % i == 0 || x % (i + 2) == 0)
        return false;
    }
    return true;
}
int main() {
    // 第一题
    // int x, y, c;
    // cin >> x >> y >> c;
    // if(c<y)
    //     cout << "Impossible";
    // else if(c>=y && c<x)
    //     cout << "Quick " << c - y;
    // else
    //     cout << "Fine " << c - x;

    // 第二题
    // int n;
    // cin >> n;
    // for (int i = 0; i < n;i++) {
    //     if(n-2*i>0) {
    //         for (int j = 0; j < i;j++) {
    //             cout << '.';
    //         }
    //         for (int j = 0; j < n - 2 * i;j++) {
    //             cout << '*';
    //         }
    //         for (int j = 0; j < i;j++) {
    //             cout << '.';
    //         }
    //         cout << endl;
    //     }
    //     else {
    //         for (int i = 0; i < n;i++) {
    //             cout << '.';
    //         }
    //         cout << endl;
    //     }
    // }

    // 第三题
    // int n;
    // cin >> n;
    // string s;
    // for (int i = 0; i < n;i++) {
    //     cin >> s;
    //     vector<char> input;
    //     for (int i = 0; i < s.size();i++) {
    //         if (input.empty()) {
    //             input.push_back(tolower(s[i]));
    //         } else {
    //             bool flag = false;
    //             for (int j = 0; j < input.size();j++) {
    //                 if(input[j]==tolower(s[i])) {
    //                     flag = true;
    //                     break;
    //                 }
    //             }
    //             if(flag==false)
    //                 input.push_back(tolower(s[i]));
    //         }
    //     }
    //     if(input.size()==5)
    //         cout << "Yes" << endl;
    //     else
    //         cout << "No" << endl;
    // }
    
    // 第四题
    // int n, m;
    // cin >> n >> m;
    // vector<string> grid(n);
    // for (int i = 0; i < n; i++)
    //     cin >> grid[i];
    // char maxCh = 'A';
    // for (int i = 0; i < n; i++)
    //     for (int j = 0; j < m; j++)
    //         if (grid[i][j] >= 'A' && grid[i][j] > maxCh)
    //             maxCh = grid[i][j];
    // for (char ch = 'A'; ch <= maxCh; ch++) {
    //     for (int col = 0; col < m; col++) {
    //         for (int row = n - 1; row >= 0; row--) {
    //             if (grid[row][col] == ch)
    //                 cout << row + 1 << "," << col + 1 << "\n";
    //         }
    //     }
    // }
    // return 0;

    // 第五题
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, K;
    cin >> n >> K;
    vector<int> a(n);
    int maxA = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        maxA = max(maxA, a[i]);
    }
    int ans = -1;
    for (int p = maxA; p >= 2; --p) {
        if (!isPrime(p)) continue;
        int cost = 0;
        bool flag = true;
        for (int i = 0; i < n; ++i) {
            int rem = a[i] % p;
            if (rem > 1) {
                flag = false;
                break;
            }
            if (rem == 1) {
                ++cost;
                if (cost >K) {
                    flag = false;
                    break;
                }
            }
        }
        if (flag) {
            ans = p;
            break;
        }
    }
    cout << ans << "\n";
}