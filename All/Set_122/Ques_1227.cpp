// Count Strings Starting and Ending with the Same Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (s.size() >= 2 && s.front() == s.back()) ans++;
    }
    cout << ans << '\n';
    return 0;
}
