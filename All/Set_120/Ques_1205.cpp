// Replace Values Greater Than the Median

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b;
    for (int &x : a) cin >> x;
    b = a;
    sort(b.begin(), b.end());
    double median;
    if (n % 2) median = b[n / 2];
    else median = (b[n / 2 - 1] + b[n / 2]) / 2.0;
    for (int x : a) cout << (x > median ? 0 : x) << ' ';
    cout << '\n';
    return 0;
}
