// Greatest Common Divisor of an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        ans = gcd(ans, x);
    }
    cout << ans << '\n';
    return 0;
}
