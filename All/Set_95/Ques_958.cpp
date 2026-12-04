// Rotate a Square Matrix 90 Degrees Clockwise

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    for (auto &row : a) for (int &x : row) cin >> x;

    for (int c = 0; c < n; c++) {
        for (int r = n - 1; r >= 0; r--) cout << a[r][c] << ' ';
        cout << '\n';
    }
    return 0;
}
