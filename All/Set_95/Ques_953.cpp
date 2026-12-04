// Compress Consecutive Characters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    string ans;
    for (int i = 0; i < (int)s.size();) {
        int j = i;
        while (j < (int)s.size() && s[j] == s[i]) j++;
        ans += s[i];
        ans += to_string(j - i);
        i = j;
    }
    cout << ans << '\n';
    return 0;
}
