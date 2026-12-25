// Count Values Divisible by 3 or 5

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 3 == 0 || x % 5 == 0) ans++;
    }
    cout << ans << '\n';
    return 0;
}
