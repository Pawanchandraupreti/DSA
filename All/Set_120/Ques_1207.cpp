// Count Strings with the Same Length as the First

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (string &s : words) cin >> s;
    int length = words[0].size();
    int ans = 0;
    for (string &s : words) if ((int)s.size() == length) ans++;
    cout << ans << '\n';
    return 0;
}
