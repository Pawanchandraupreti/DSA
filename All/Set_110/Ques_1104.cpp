// Find the Difference of Two Arrays

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    for (int i = 0; i < n; i++) cout << a[i] - b[i] << ' ';
    cout << '\n';
    return 0;
}
