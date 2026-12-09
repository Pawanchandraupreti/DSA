// Base Conversion to Base K

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    if (n == 0) {
        cout << "0\n";
        return 0;
    }
    string ans;
    while (n) {
        int d = n % k;
        if (d < 10) ans += char('0' + d);
        else ans += char('A' + d - 10);
        n /= k;
    }
    reverse(ans.begin(), ans.end());
    cout << ans << '\n';
    return 0;
}
