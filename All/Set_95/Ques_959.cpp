// Integer Square Root

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long l = 0, r = min(n, 3037000499LL), ans = 0;
    while (l <= r) {
        long long mid = l + (r - l) / 2;
        if (mid == 0 || mid <= n / mid) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
    return 0;
}
