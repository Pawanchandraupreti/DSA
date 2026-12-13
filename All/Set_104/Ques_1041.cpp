// Find the Absolute Difference of the Largest and Smallest

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mn = INT_MAX, mx = INT_MIN;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mn = min(mn, x);
        mx = max(mx, x);
    }
    cout << mx - mn << '\n';
    return 0;
}
