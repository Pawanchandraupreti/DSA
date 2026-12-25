// Count the Words Starting with a Small Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (!s.empty() && s[0] >= 'a' && s[0] <= 'z') ans++;
    }
    cout << ans << '\n';
    return 0;
}
