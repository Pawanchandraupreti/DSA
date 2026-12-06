// Set Matrix Zeroes

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    vector<int> row(n), col(m);
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            cin >> a[r][c];
            if (a[r][c] == 0) row[r] = col[c] = 1;
        }
    }
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (row[r] || col[c]) cout << "0 ";
            else cout << a[r][c] << ' ';
        }
        cout << '\n';
    }
    return 0;
}
