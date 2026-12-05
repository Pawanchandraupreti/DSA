// Combination Sum

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, target;
    cin >> n >> target;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    sort(a.begin(), a.end());
    vector<vector<int>> ans;
    vector<int> cur;

    function<void(int, int)> dfs = [&](int start, int sum) {
        if (sum == target) {
            ans.push_back(cur);
            return;
        }
        if (sum > target) return;
        for (int i = start; i < n; i++) {
            if (i > start && a[i] == a[i - 1]) continue;
            cur.push_back(a[i]);
            dfs(i, sum + a[i]);
            cur.pop_back();
        }
    };
    dfs(0, 0);

    cout << ans.size() << '\n';
    for (auto &row : ans) {
        for (int x : row) cout << x << ' ';
        cout << '\n';
    }
    return 0;
}
