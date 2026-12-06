// Remove Duplicate Letters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> last(26), used(26);
    for (int i = 0; i < (int)s.size(); i++) last[s[i] - 'a'] = i;
    string ans;
    for (int i = 0; i < (int)s.size(); i++) {
        int c = s[i] - 'a';
        if (used[c]) continue;
        while (!ans.empty() && ans.back() > s[i] &&
               last[ans.back() - 'a'] > i) {
            used[ans.back() - 'a'] = 0;
            ans.pop_back();
        }
        ans.push_back(s[i]);
        used[c] = 1;
    }
    cout << ans << '\n';
    return 0;
}
