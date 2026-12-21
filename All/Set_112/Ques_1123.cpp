// Count Perfect Square Values

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x >= 0) {
            int r = sqrtl(x);
            if (r * r == x) ans++;
        }
    }
    cout << ans << '\n';
    return 0;
}
