// Partition Array into Equal Sum

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    for (int &x : a) {
        cin >> x;
        sum += x;
    }
    if (sum % 2) {
        cout << "NO\n";
        return 0;
    }
    int target = sum / 2;
    vector<char> dp(target + 1);
    dp[0] = 1;
    for (int x : a) {
        for (int v = target; v >= x; v--) {
            if (dp[v - x]) dp[v] = 1;
        }
    }
    cout << (dp[target] ? "YES\n" : "NO\n");
    return 0;
}
