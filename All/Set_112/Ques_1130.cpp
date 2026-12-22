// Print a Hollow Right-Angled Triangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= r; c++) {
            if (r == n || c == 1 || c == r) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}


