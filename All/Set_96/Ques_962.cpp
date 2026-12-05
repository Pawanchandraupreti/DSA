// Longest Palindromic Substring

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int start = 0, best = 1;
    for (int i = 0; i < (int)s.size(); i++) {
        for (int d = 0; d < 2; d++) {
            int l = i, r = i + d;
            while (l >= 0 && r < (int)s.size() && s[l] == s[r]) {
                if (r - l + 1 > best) {
                    start = l;
                    best = r - l + 1;
                }
                l--;
                r++;
            }
        }
    }
    cout << s.substr(start, best) << '\n';
    return 0;
}
