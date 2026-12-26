// Count Zero Digits in a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    n = llabs(n);
    int ans = n == 0;
    while (n) {
        if (n % 10 == 0) ans++;
        n /= 10;
    }
    cout << ans << '\n';
    return 0;
}
