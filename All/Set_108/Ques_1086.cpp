// Count Vowels in a Sentence

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    int ans = 0;
    for (char c : s) {
        c = tolower((unsigned char)c);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') ans++;
    }
    cout << ans << '\n';
    return 0;
}
