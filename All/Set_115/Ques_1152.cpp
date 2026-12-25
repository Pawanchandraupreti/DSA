// Find the Largest Negative Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long ans = LLONG_MIN;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x < 0) ans = max(ans, x);
    }
    cout << (ans == LLONG_MIN ? 0 : ans) << '\n';
    return 0;
}
