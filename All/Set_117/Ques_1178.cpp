// Count Strings Shorter Than a Given Length

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, length;
    cin >> n >> length;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if ((int)s.size() < length) ans++;
    }
    cout << ans << '\n';
    return 0;
}
