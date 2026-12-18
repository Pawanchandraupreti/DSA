// Find the Last Occurrence of a Character

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    char c;
    cin >> s >> c;
    int pos = s.rfind(c);
    cout << pos << '\n';
    return 0;
}
