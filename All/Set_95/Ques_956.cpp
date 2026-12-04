// Maximum Product Subarray

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long x;
    cin >> x;
    long long hi = x, lo = x, ans = x;
    for (int i = 1; i < n; i++) {
        cin >> x;
        if (x < 0) swap(hi, lo);
        hi = max(x, hi * x);
        lo = min(x, lo * x);
        ans = max(ans, hi);
    }
    cout << ans << '\n';
    return 0;
}
