// Print a Hollow Diamond Border Pattern

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            if (r + c == n - 1 || r == c) cout << '*';
            else cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
