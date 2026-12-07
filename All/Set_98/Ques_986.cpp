// Number of Ways to Make an Amount

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, amount;
    cin >> n >> amount;
    vector<int> coin(n);
    for (int &x : coin) cin >> x;
    sort(coin.begin(), coin.end());
    coin.erase(unique(coin.begin(), coin.end()), coin.end());

    const long long mod = 1000000007;
    vector<long long> dp(amount + 1);
    dp[0] = 1;
    for (int x : coin) {
        for (int sum = x; sum <= amount; sum++)
            dp[sum] = (dp[sum] + dp[sum - x]) % mod;
    }
    cout << dp[amount] << '\n';
    return 0;
}
