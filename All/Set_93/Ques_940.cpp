// Spiral Order of a Matrix

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int>(m));
    for (auto &row : a) for (int &x : row) cin >> x;

    int top = 0, bottom = n - 1, left = 0, right = m - 1;
    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; c++) cout << a[top][c] << ' ';
        top++;
        for (int r = top; r <= bottom; r++) cout << a[r][right] << ' ';
        right--;
        if (top <= bottom) {
            for (int c = right; c >= left; c--) cout << a[bottom][c] << ' ';
            bottom--;
        }
        if (left <= right) {
            for (int r = bottom; r >= top; r--) cout << a[r][left] << ' ';
            left++;
        }
    }
    cout << '\n';
    return 0;
}
