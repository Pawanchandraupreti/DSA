// Validate a Binary Search Tree

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> left(n), right(n);
    for (int i = 0; i < n; i++) cin >> left[i] >> right[i];

    vector<int> values(n);
    for (int &x : values) cin >> x;
    function<bool(int, long long, long long)> valid =
        [&](int u, long long low, long long high) {
            if (u == -1) return true;
            if (values[u] <= low || values[u] >= high) return false;
            return valid(left[u], low, values[u]) &&
                   valid(right[u], values[u], high);
        };
    cout << (valid(0, LLONG_MIN, LLONG_MAX) ? "YES\n" : "NO\n");
    return 0;
}
