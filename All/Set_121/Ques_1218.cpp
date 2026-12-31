// Count Strings with the Same Last Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (string &s : words) cin >> s;
    char c;
    cin >> c;
    int ans = 0;
    for (string &s : words) if (!s.empty() && s.back() == c) ans++;
    cout << ans << '\n';
    return 0;
}
