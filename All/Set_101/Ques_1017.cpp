// Union of Two Sorted Arrays

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    int i = 0, j = 0;
    int last = INT_MIN;
    bool first = true;
    while (i < n || j < m) {
        int x;
        if (j == m || (i < n && a[i] < b[j])) x = a[i++];
        else x = b[j++];
        if (first || x != last) {
            cout << x << ' ';
            last = x;
            first = false;
        }
    }
    cout << '\n';
    return 0;
}
