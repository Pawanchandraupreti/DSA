// Maximum Depth of a Binary Tree

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> left(n, -1), right(n, -1);
    for (int i = 0; i < n; i++) cin >> left[i] >> right[i];

    function<int(int)> depth = [&](int u) {
        if (u == -1) return 0;
        return 1 + max(depth(left[u]), depth(right[u]));
    };
    cout << depth(0) << '\n';
    return 0;
}
