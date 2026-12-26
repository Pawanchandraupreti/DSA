// Print a Hollow Reversed Triangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= n - r + 1; c++) {
            if (r == 1 || c == 1 || c == n - r + 1) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
