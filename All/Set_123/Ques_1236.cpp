// Count Strings with a Given Middle Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    char c;
    cin >> n >> c;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (!s.empty() && s.size() % 2 == 1 && s[s.size() / 2] == c) ans++;
    }
    cout << ans << '\n';
    return 0;
}
