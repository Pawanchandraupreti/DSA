// Count N-Queens Solutions

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> col(n), diag1(2 * n), diag2(2 * n);
    int ans = 0;

    function<void(int)> dfs = [&](int r) {
        if (r == n) {
            ans++;
            return;
        }
        for (int c = 0; c < n; c++) {
            if (col[c] || diag1[r + c] || diag2[r - c + n - 1]) continue;
            col[c] = diag1[r + c] = diag2[r - c + n - 1] = 1;
            dfs(r + 1);
            col[c] = diag1[r + c] = diag2[r - c + n - 1] = 0;
        }
    };
    dfs(0);
    cout << ans << '\n';
    return 0;
}
