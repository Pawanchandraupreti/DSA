// Count Prime Numbers up to N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<bool> prime(n + 1, true);
    if (n >= 0) prime[0] = false;
    if (n >= 1) prime[1] = false;
    for (int i = 2; 1LL * i * i <= n; i++) {
        if (!prime[i]) continue;
        for (int j = i * i; j <= n; j += i) prime[j] = false;
    }
    int ans = 0;
    for (bool x : prime) ans += x;
    cout << ans << '\n';
    return 0;
}
