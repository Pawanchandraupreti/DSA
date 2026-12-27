// Replace the Maximum Value with Zero

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int mx = *max_element(a.begin(), a.end());
    for (int i = 0; i < n; i++) {
        if (a[i] == mx) a[i] = 0;
        cout << a[i] << ' ';
    }
    cout << '\n';
    return 0;
}
