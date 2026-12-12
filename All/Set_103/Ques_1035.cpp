// Sum of Both Diagonals

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    for (auto &row : a) for (int &x : row) cin >> x;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i][i];
        if (i != n - 1 - i) sum += a[i][n - 1 - i];
    }
    cout << sum << '\n';
    return 0;
}
