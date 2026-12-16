// Find the Median of a Sorted Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<double> a(n);
    for (double &x : a) cin >> x;
    sort(a.begin(), a.end());
    if (n % 2) cout << fixed << setprecision(2) << a[n / 2] << '\n';
    else cout << fixed << setprecision(2) << (a[n / 2 - 1] + a[n / 2]) / 2 << '\n';
    return 0;
}
