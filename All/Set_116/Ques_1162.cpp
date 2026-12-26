// Count Prime Digits in a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    n = llabs(n);
    int ans = 0;
    while (n) {
        int d = n % 10;
        if (d == 2 || d == 3 || d == 5 || d == 7) ans++;
        n /= 10;
    }
    cout << ans << '\n';
    return 0;
}
