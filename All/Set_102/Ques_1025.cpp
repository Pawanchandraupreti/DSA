// Find the First Repeating Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    unordered_set<int> seen;
    int ans = -1;
    for (int &x : a) cin >> x;
    for (int i = n - 1; i >= 0; i--) {
        if (seen.count(a[i])) ans = a[i];
        seen.insert(a[i]);
    }
    cout << ans << '\n';
    return 0;
}
