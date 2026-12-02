// 2D Range Sum Queries

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<vector<long long>> p(n + 1, vector<long long>(m + 1));
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= m; c++) {
            int x;
            cin >> x;
            p[r][c] = x + p[r - 1][c] + p[r][c - 1] - p[r - 1][c - 1];
        }
    }
    while (q--) {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;
        r1++; c1++; r2++; c2++;
        cout << p[r2][c2] - p[r1 - 1][c2] - p[r2][c1 - 1] + p[r1 - 1][c1 - 1] << '\n';
    }
    return 0;
}
