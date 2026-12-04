// Detect a Cycle in an Undirected Graph

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> g(n);
    for (int id = 0; id < m; id++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back({v, id});
        g[v].push_back({u, id});
    }

    vector<int> seen(n), parentEdge(n, -1);
    bool cycle = false;
    for (int s = 0; s < n; s++) {
        if (seen[s]) continue;
        queue<int> q;
        q.push(s);
        seen[s] = 1;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (auto [v, id] : g[u]) {
                if (!seen[v]) {
                    seen[v] = 1;
                    parentEdge[v] = id;
                    q.push(v);
                } else if (id != parentEdge[u]) {
                    cycle = true;
                }
            }
        }
    }
    cout << (cycle ? "YES\n" : "NO\n");
    return 0;
}
