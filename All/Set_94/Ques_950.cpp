// Longest Consecutive Sequence

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    unordered_set<int> s;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.insert(x);
    }

    int ans = 0;
    for (int x : s) {
        if (x != INT_MIN && s.count(x - 1)) continue;
        int len = 1;
        long long next = 1LL * x + 1;
        while (next <= INT_MAX && s.count((int)next)) {
            len++;
            next++;
        }
        ans = max(ans, len);
    }
    cout << ans << '\n';
    return 0;
}
