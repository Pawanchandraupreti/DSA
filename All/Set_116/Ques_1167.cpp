// Count Words with Equal First and Last Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (s.size() > 1 && s.front() == s.back()) ans++;
    }
    cout << ans << '\n';
    return 0;
}
