// Count the Words in a Sentence

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    stringstream ss(s);
    string word;
    int ans = 0;
    while (ss >> word) ans++;
    cout << ans << '\n';
    return 0;
}
