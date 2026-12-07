// Search Insert Position

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int &v : a) cin >> v;
    cout << lower_bound(a.begin(), a.end(), x) - a.begin() << '\n';
    return 0;
}
