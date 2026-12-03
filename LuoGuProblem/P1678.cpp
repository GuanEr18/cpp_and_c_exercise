#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include<climits>
using namespace std;

int m, n;
vector<int> a;
vector<int> b;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> n;
    for (int i = 0; i < m;i++) {
        int temp;
        cin >> temp;
        a.push_back(temp);
    }
    for (int i = 0; i < n;i++) {
        int temp;
        cin >> temp;
        b.push_back(temp);
    }
    sort(a.begin(),a.end());
    long long answer = 0;
    // 这里应该对学生进行遍历
    for (int i = 0; i < n;i++) {
        int l = 0, r = m-1;
        int pos = -1;
        // 满足a[mid]<=b[i] 的最大位置
        while(l<=r) {
            int mid = l + (r - 1) / 2;
            if(a[mid]<=b[i]) {
                l = mid+1;
                pos = mid;
            }
            else
                r = mid-1;
        }
        int cur = INT_MAX;
        if (pos != -1) 
            cur = min(cur, abs(a[pos] - b[i]));
        if (pos + 1 < m) {
            cur = min(cur, abs(a[pos + 1] - b[i]));
        }
        answer += cur;
    }
    cout << answer;
}