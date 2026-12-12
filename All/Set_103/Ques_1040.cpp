// Check an Arithmetic Sequence

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    bool ok = n < 2;
    if (n >= 2) {
        int d = a[1] - a[0];
        ok = true;
        for (int i = 2; i < n; i++) {
            if (a[i] - a[i - 1] != d) {
                ok = false;
                break;
            }
        }
    }
    cout << (ok ? "YES\n" : "NO\n");
    return 0;
}
