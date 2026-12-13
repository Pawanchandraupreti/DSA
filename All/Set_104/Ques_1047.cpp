// Check if a Matrix is Upper Triangular

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    bool ok = true;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            int x;
            cin >> x;
            if (r > c && x != 0) ok = false;
        }
    }
    cout << (ok ? "YES\n" : "NO\n");
    return 0;
}
