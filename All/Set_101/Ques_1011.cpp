// Check if a Number is Prime

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n < 2) {
        cout << "NO\n";
        return 0;
    }
    bool ok = true;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            ok = false;
            break;
        }
    }
    cout << (ok ? "YES\n" : "NO\n");
    return 0;
}
