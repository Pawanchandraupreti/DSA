// Count Nodes at a Given Depth

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, depth;
    cin >> n >> depth;
    vector<int> left(n, -1), right(n, -1);
    for (int i = 0; i < n; i++) cin >> left[i] >> right[i];

    int ans = 0;
    function<void(int, int)> dfs = [&](int u, int d) {
        if (u == -1) return;
        if (d == depth) ans++;
        dfs(left[u], d + 1);
        dfs(right[u], d + 1);
    };
    dfs(0, 0);
    cout << ans << '\n';
    return 0;
}
