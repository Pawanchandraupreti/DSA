// Count Multiples of a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (i % k == 0) ans++;
    }
    cout << ans << '\n';
    return 0;
}
