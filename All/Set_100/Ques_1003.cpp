// Convert Decimal to Binary

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n == 0) {
        cout << "0\n";
        return 0;
    }
    string ans;
    while (n) {
        ans += char('0' + (n & 1));
        n >>= 1;
    }
    reverse(ans.begin(), ans.end());
    cout << ans << '\n';
    return 0;
}
