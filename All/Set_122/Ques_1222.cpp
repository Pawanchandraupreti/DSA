// Count Values Between the First and Last Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int l = min(a[0], a[n - 1]);
    int r = max(a[0], a[n - 1]);
    int ans = 0;
    for (int x : a) if (x >= l && x <= r) ans++;
    cout << ans << '\n';
    return 0;
}
