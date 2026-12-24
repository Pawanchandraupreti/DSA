// Find the Maximum Absolute Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long ans = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        ans = max(ans, llabs(x));
    }
    cout << ans << '\n';
    return 0;
}
