#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main () {
    int n;
    cin >> n;
    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.end(), [](const pair<int, int> &x, const pair<int, int> &y) {
        if (x.second != y.second) {
            return x.second < y.second;
        }
        return x.first > y.first;
    });
    int end = 0, ans = 0;
    for(int i=0; i < n; i++) {
        if (a[i].first >= end) {
            end = a[i].second;
            ans++;
        }
    }
    cout << ans << endl;
}