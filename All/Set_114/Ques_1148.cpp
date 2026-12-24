// Count Words Ending with a Given Character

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
        if (!s.empty() && s.back() == c) ans++;
    }
    cout << ans << '\n';
    return 0;
}
