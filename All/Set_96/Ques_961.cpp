// Count the Frequency of Every Value

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> cnt;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
    }
    for (auto [x, c] : cnt) cout << x << ' ' << c << '\n';
    return 0;
}
