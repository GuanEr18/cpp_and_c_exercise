#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, x;
    cin >> n >> x;
    vector<long long> a(n);
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long eat = 0;
    for (long long i = 1; i < n; i++) {
        long long sum = a[i - 1] + a[i];
        if (sum > x) {
            long long need = sum - x;
            eat += need;
            if (a[i] >= need) {
                a[i] -= need;
            } else {
                long long rest = need - a[i];
                a[i] = 0;
                a[i - 1] -= rest;
            }
        }
    }
    cout << eat << endl;
}