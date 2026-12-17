// Check if an Array is Sorted

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    bool ok = is_sorted(a.begin(), a.end());
    cout << (ok ? "YES\n" : "NO\n");
    return 0;
}
