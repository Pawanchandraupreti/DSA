// Pascal's Triangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n);
    for (int i = 0; i < n; i++) {
        a[i].assign(i + 1, 1);
        for (int j = 1; j < i; j++) a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
    }
    for (auto &row : a) {
        for (int x : row) cout << x << ' ';
        cout << '\n';
    }
    return 0;
}
