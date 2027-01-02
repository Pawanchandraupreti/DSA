// Count Values in an Array between Its Min and Median

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    sort(a.begin(), a.end());
    double median;
    if (n % 2) median = a[n / 2];
    else median = (a[n / 2 - 1] + a[n / 2]) / 2.0;
    int ans = 0;
    for (int x : a) if (x >= a[0] && x < median) ans++;
    cout << ans << '\n';
    return 0;
}
