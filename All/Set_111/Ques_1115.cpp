// Count Digits in a String

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int ans = 0;
    for (char c : s) if (isdigit((unsigned char)c)) ans++;
    cout << ans << '\n';
    return 0;
}
