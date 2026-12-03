#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int n;
int ans[20];
bool col[20];   // 这列有没有被占用
bool diag1[40];  // 主对角线
bool diag2[40]; // 副对角线
int count = 0;
void DFS(int row) {
    // 所有行都有放置
    if(row>n) {
        count++;
        // 输出前三个
        if(count<=3) {
            for (size_t i = 1; i <= n; i++)
            {
                if(i>1)
                    cout << " ";
                cout << ans[i];
            }
            cout << "\n";
        }
        return;
    }
    // 枚举每一列
    for (int i = 1; i <= n;i++) {
        if(!col[i] && !diag1[row+i] && !diag2[row-i+n]) {
            // 放置标记
            ans[row] = i;
            diag1[row + i] = true;
            diag2[row - i + n] = true;
            col[i] = true;
            // 
            DFS(row + 1);
            // 回退操作
            col[i] = false;
            diag1[row + i] = false;
            diag2[row - i + n] = false;
        }
    }
}
int main () {
    cin >> n;
    DFS(1);
    memset(diag1, false, sizeof(diag1));
    memset(diag2, false, sizeof(diag2));
    memset(col, false, sizeof(col));
    cout << count << "\n";
}