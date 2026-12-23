// Count Capital Letters in a String

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int ans = 0;
    for (char c : s) if (c >= 'A' && c <= 'Z') ans++;
    cout << ans << '\n';
    return 0;
}
