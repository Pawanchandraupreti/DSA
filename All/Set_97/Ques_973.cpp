// Convert One Word to Another

#include <bits/stdc++.h>
using namespace std;

int main() {
    string start, target;
    cin >> start >> target;
    int n;
    cin >> n;
    unordered_set<string> words;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        words.insert(s);
    }
    if (!words.count(target)) {
        cout << "-1\n";
        return 0;
    }

    queue<pair<string, int>> q;
    q.push({start, 1});
    unordered_set<string> seen;
    seen.insert(start);
    while (!q.empty()) {
        auto [s, dist] = q.front();
        q.pop();
        if (s == target) {
            cout << dist << '\n';
            return 0;
        }
        for (int i = 0; i < (int)s.size(); i++) {
            char old = s[i];
            for (char c = 'a'; c <= 'z'; c++) {
                s[i] = c;
                if (words.count(s) && !seen.count(s)) {
                    seen.insert(s);
                    q.push({s, dist + 1});
                }
            }
            s[i] = old;
        }
    }
    cout << "-1\n";
    return 0;
}
