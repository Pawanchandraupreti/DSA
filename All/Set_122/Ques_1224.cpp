// Count Strings with the Same Length as the Shortest

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    int length = INT_MAX;
    for (string &s : words) {
        cin >> s;
        length = min(length, (int)s.size());
    }
    int ans = 0;
    for (string &s : words) if ((int)s.size() == length) ans++;
    cout << ans << '\n';
    return 0;
}
