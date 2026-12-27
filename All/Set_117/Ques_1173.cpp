// Count Values Between the Minimum and Maximum

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int mn = *min_element(a.begin(), a.end());
    int mx = *max_element(a.begin(), a.end());
    int ans = 0;
    for (int x : a) if (x > mn && x < mx) ans++;
    cout << ans << '\n';
    return 0;
}
