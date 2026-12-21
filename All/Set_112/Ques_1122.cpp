// Count Composite Values in an Array

#include <bits/stdc++.h>
using namespace std;

bool prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x > 1 && !prime(x)) ans++;
    }
    cout << ans << '\n';
    return 0;
}
