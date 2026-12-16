// Count Uppercase and Lowercase Letters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int upper = 0, lower = 0;
    for (char c : s) {
        if (c >= 'A' && c <= 'Z') upper++;
        if (c >= 'a' && c <= 'z') lower++;
    }
    cout << upper << ' ' << lower << '\n';
    return 0;
}
