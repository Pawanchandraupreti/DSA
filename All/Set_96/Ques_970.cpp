// Print All Paths from Start to Destination

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, start, target;
    cin >> n >> m >> start >> target;
    vector<vector<int>> g(n);
    while (m--) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
    }
    vector<int> path;
    vector<int> seen(n);

    function<void(int)> dfs = [&](int u) {
        seen[u] = 1;
        path.push_back(u);
        if (u == target) {
            for (int v : path) cout << v << ' ';
            cout << '\n';
        } else {
            for (int v : g[u]) if (!seen[v]) dfs(v);
        }
        path.pop_back();
        seen[u] = 0;
    };
    dfs(start);
    return 0;
}
