// Count Connected Components

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    while (m--) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<int> seen(n);
    int ans = 0;
    for (int s = 0; s < n; s++) {
        if (seen[s]) continue;
        ans++;
        queue<int> q;
        q.push(s);
        seen[s] = 1;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : g[u]) if (!seen[v]) {
                seen[v] = 1;
                q.push(v);
            }
        }
    }
    cout << ans << '\n';
    return 0;
}
