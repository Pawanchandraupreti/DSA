// Sort Words Alphabetically

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (string &s : words) cin >> s;
    sort(words.begin(), words.end());
    for (string &s : words) cout << s << '\n';
    return 0;
}
