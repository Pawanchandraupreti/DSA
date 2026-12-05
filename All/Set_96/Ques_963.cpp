// Search a Value in a Sorted Matrix

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    for (auto &row : a) for (int &v : row) cin >> v;
    cin >> x;

    int r = 0, c = m - 1;
    while (r < n && c >= 0) {
        if (a[r][c] == x) {
            cout << r << ' ' << c << '\n';
            return 0;
        }
        if (a[r][c] > x) c--;
        else r++;
    }
    cout << "-1 -1\n";
    return 0;
}
