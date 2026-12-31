// Count Values Between the Median and Maximum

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
    int mx = a.back();
    int ans = 0;
    for (int x : a) if (x > median && x <= mx) ans++;
    cout << ans << '\n';
    return 0;
}
