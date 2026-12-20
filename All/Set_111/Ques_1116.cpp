// Count Special Characters in a String

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    int ans = 0;
    for (unsigned char c : s) {
        if (!isalnum(c) && c != ' ') ans++;
    }
    cout << ans << '\n';
    return 0;
}
