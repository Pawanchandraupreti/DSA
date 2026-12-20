// Count Values Between Two Limits

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, l, r;
    cin >> n >> l >> r;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x >= l && x <= r) ans++;
    }
    cout << ans << '\n';
    return 0;
}
