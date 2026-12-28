// Count Values in an Array Greater Than Their Average

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    long long sum = 0;
    for (int &x : a) {
        cin >> x;
        sum += x;
    }
    int ans = 0;
    for (int x : a) if (1LL * x * n > sum) ans++;
    cout << ans << '\n';
    return 0;
}
