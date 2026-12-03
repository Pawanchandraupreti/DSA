// Inorder Traversal of a Binary Tree

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> left(n), right(n), child(n);
    for (int i = 0; i < n; i++) {
        cin >> left[i] >> right[i];
        if (left[i] != -1) child[left[i]] = 1;
        if (right[i] != -1) child[right[i]] = 1;
    }
    int root = 0;
    while (child[root]) root++;

    function<void(int)> visit = [&](int u) {
        if (u == -1) return;
        visit(left[u]);
        cout << u << ' ';
        visit(right[u]);
    };
    visit(root);
    cout << '\n';
    return 0;
}
