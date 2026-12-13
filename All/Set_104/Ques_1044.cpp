// Remove a Character from a String

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    char c;
    cin >> s >> c;
    for (char x : s) if (x != c) cout << x;
    cout << '\n';
    return 0;
}
