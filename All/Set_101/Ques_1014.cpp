// Reverse a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long ans = 0;
    while (n) {
        ans = ans * 10 + n % 10;
        n /= 10;
    }
    cout << ans << '\n';
    return 0;
}
