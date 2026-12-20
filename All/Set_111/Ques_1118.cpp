// Convert a String to Lowercase

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    for (char &c : s) c = tolower((unsigned char)c);
    cout << s << '\n';
    return 0;
}
