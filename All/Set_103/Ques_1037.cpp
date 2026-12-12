// Degree of Every Vertex

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> degree(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        degree[u]++;
        degree[v]++;
    }
    for (int d : degree) cout << d << ' ';
    cout << '\n';
    return 0;
}
