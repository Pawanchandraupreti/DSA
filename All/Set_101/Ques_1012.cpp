// Factorial of a Number

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    unsigned long long ans = 1;
    for (int i = 2; i <= n; i++) ans *= i;
    cout << ans << '\n';
    return 0;
}
