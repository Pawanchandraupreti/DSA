// Check if a String Contains Only Letters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    bool ok = !s.empty();
    for (char c : s) if (!isalpha((unsigned char)c)) ok = false;
    cout << (ok ? "YES\n" : "NO\n");
    return 0;
}


