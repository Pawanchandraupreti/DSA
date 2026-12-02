// First Non-repeating Character

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> cnt(256);
    for (unsigned char c : s) cnt[c]++;
    for (int i = 0; i < (int)s.size(); i++) {
        if (cnt[(unsigned char)s[i]] == 1) {
            cout << i << '\n';
            return 0;
        }
    }
    cout << "-1\n";
    return 0;
}
