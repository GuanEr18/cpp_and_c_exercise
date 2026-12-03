#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, s, a, b;
    cin >> n >> s >> a >> b;
    int height = a + b;
    vector<pair<int, int>> c;
    for (int i = 0; i < n; i++) {
        int temp1, temp2;
        cin >> temp1 >> temp2;
        if(temp1 <= height)
            c.push_back({temp1, temp2});
    }
    sort(c.begin(), c.end(), [](const pair<int, int> &x, const pair<int, int> &y) {
        return x.second < y.second;
    });
    int ans = 0;
    for(int i = 0; i < c.size(); i++) {
        if(s>0 && s>=c[i].second) {
            s-=c[i].second;
            ans++;
        }
        else {
            break;
        }
    }
    cout << ans << endl;
}