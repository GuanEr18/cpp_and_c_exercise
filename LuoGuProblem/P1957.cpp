#include <iostream>
#include <vector>
#include <tuple>
#include <cstring>
using namespace std;

int main() {
    int i;
    cin >> i;
    vector<tuple<char, int, int>> a(i);
    for (int j = 0; j < i; j++) {
        string s;
        getline(cin, s);
        auto count = 0;
        for (int j = 0; j < s.size();j++) {
            string temp;
            if (s[j] == ' ') {
                temp = s.substr(0, j);
                get<size_t(count)>(a[j]) = temp[0];
                s.erase(0, j + 1);
                count++;
            }
        }
            cin >> get<0>(a[j]) >> get<1>(a[j]) >> get<2>(a[j]);
    }
    for (int j = 0; j < i;j++) {
        switch (get<0>(a[j])) {
            case 'a':
                cout << get<0>(a[j]) << '+' << get<1>(a[j]) << '=' << get<1>(a[j]) + get<2>(a[j]) << endl;
                break;
            case 'b':
                cout << get<0>(a[j]) << '-' << get<1>(a[j]) << '=' << get<1>(a[j]) - get<2>(a[j]) << endl;
                break;
            case 'c':
                cout << get<0>(a[j]) << '*' << get<1>(a[j]) << '=' << get<1>(a[j]) * get<2>(a[j]) << endl;
                break;
        }
    }
}