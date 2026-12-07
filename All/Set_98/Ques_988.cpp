// Right Side View of a Binary Tree

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> left(n), right(n);
    for (int i = 0; i < n; i++) cin >> left[i] >> right[i];
    queue<int> q;
    q.push(0);
    while (!q.empty()) {
        int size = q.size();
        int last = -1;
        while (size--) {
            int u = q.front();
            q.pop();
            last = u;
            if (left[u] != -1) q.push(left[u]);
            if (right[u] != -1) q.push(right[u]);
        }
        cout << last << ' ';
    }
    cout << '\n';
    return 0;
}
