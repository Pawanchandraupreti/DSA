// Move Zeroes to the End

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    int pos = 0;
    for (int x : a) if (x != 0) a[pos++] = x;
    while (pos < n) a[pos++] = 0;

    for (int x : a) cout << x << ' ';
    cout << '\n';
    return 0;
}
