// Count the Islands in a Grid

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> a(n);
    for (string &s : a) cin >> s;
    int ans = 0;
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (a[r][c] != '1') continue;
            ans++;
            queue<pair<int, int>> q;
            q.push({r, c});
            a[r][c] = '0';
            while (!q.empty()) {
                auto [x, y] = q.front();
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int nr = x + dr[k], nc = y + dc[k];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < m && a[nr][nc] == '1') {
                        a[nr][nc] = '0';
                        q.push({nr, nc});
                    }
                }
            }
        }
    }
    cout << ans << '\n';
    return 0;
}
