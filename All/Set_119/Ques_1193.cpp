// Count Values in the Upper Half of the Range

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int mn = *min_element(a.begin(), a.end());
    int mx = *max_element(a.begin(), a.end());
    int mid = mn + (mx - mn) / 2;
    int ans = 0;
    for (int x : a) if (x > mid) ans++;
    cout << ans << '\n';
    return 0;
}
