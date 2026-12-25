// Count the Words Starting with a Capital Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (!s.empty() && s[0] >= 'A' && s[0] <= 'Z') ans++;
    }
    cout << ans << '\n';
    return 0;
}
