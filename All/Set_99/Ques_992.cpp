// Power of X Raised to N

#include <bits/stdc++.h>
using namespace std;

int main() {
    long double x;
    long long n;
    cin >> x >> n;
    long double ans = 1;
    long double base = x;
    bool negative = n < 0;
    unsigned long long exp = negative ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    while (exp) {
        if (exp & 1) ans *= base;
        base *= base;
        exp >>= 1;
    }
    if (negative) ans = 1.0L / ans;
    cout << fixed << setprecision(6) << ans << '\n';
    return 0;
}
