// Count the Palindrome Words

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        string t = s;
        reverse(t.begin(), t.end());
        if (s == t) ans++;
    }
    cout << ans << '\n';
    return 0;
}
