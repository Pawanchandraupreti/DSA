// Check if a String has Repeated Characters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> seen(256);
    for (unsigned char c : s) {
        if (seen[c]) {
            cout << "YES\n";
            return 0;
        }
        seen[c] = 1;
    }
    cout << "NO\n";
    return 0;
}
