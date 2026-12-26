// Count Words Ending in a Vowel

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        char c = tolower((unsigned char)s.back());
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') ans++;
    }
    cout << ans << '\n';
    return 0;
}
