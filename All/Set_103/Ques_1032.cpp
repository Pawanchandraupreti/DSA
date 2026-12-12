// Find the First Capital Letter

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    for (char c : s) {
        if (c >= 'A' && c <= 'Z') {
            cout << c << '\n';
            return 0;
        }
    }
    cout << "-1\n";
    return 0;
}
