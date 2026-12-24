// Print a Hollow Border Number Pattern

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= n; c++) {
            if (r == 1 || r == n || c == 1 || c == n) cout << r;
            else cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
