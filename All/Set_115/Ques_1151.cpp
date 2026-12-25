// Find the Smallest Positive Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long ans = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x > 0) ans = min(ans, x);
    }
    cout << (ans == LLONG_MAX ? -1 : ans) << '\n';
    return 0;
}
