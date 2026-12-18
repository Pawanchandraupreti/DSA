// Print a Hollow Inverted Triangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < r; c++) cout << ' ';
        for (int c = r; c < n; c++) {
            if (r == 0 || c == r || c == n - 1) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
