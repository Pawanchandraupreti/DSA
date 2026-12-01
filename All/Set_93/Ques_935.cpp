// Shortest Distances in an Unweighted Graph

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, start;
    cin >> n >> m >> start;
    vector<vector<int>> g(n);
    while (m--) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> d(n, -1);
    queue<int> q;
    q.push(start);
    d[start] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : g[u]) if (d[v] == -1) {
            d[v] = d[u] + 1;
            q.push(v);
        }
    }
    for (int x : d) cout << x << ' ';
    cout << '\n';
    return 0;
}
