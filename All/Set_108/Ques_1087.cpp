// Replace Spaces with a Character

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    char c;
    getline(cin >> ws, s);
    cin >> c;
    for (char x : s) cout << (x == ' ' ? c : x);
    cout << '\n';
    return 0;
}
