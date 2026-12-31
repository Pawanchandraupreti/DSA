// Count Strings Having a Given Substring

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    string part;
    cin >> n >> part;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (s.find(part) != string::npos) ans++;
    }
    cout << ans << '\n';
    return 0;
}
