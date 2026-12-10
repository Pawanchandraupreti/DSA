// Remove Spaces from a String

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    for (char c : s) if (c != ' ') cout << c;
    cout << '\n';
    return 0;
}
