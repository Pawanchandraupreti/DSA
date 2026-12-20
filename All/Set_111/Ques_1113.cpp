// Count the Odd Numbers in an Array

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2) ans++;
    }
    cout << ans << '\n';
    return 0;
}
