// Count Set Bits from 0 to N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> dp(n + 1);
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        dp[i] = dp[i >> 1] + (i & 1);
        ans += dp[i];
    }
    cout << ans << '\n';
    return 0;
}
