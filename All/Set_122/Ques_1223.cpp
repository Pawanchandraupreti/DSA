// Count Strings with the Same Length as the Longest

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    int length = 0;
    for (string &s : words) {
        cin >> s;
        length = max(length, (int)s.size());
    }
    int ans = 0;
    for (string &s : words) if ((int)s.size() == length) ans++;
    cout << ans << '\n';
    return 0;
}
