// String to Integer

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    long long sign = 1, value = 0;
    int i = 0;
    while (i < (int)s.size() && s[i] == ' ') i++;
    if (i < (int)s.size() && (s[i] == '+' || s[i] == '-')) {
        if (s[i] == '-') sign = -1;
        i++;
    }
    while (i < (int)s.size() && isdigit((unsigned char)s[i])) {
        value = value * 10 + (s[i] - '0');
        if (sign * value > INT_MAX) {
            cout << INT_MAX << '\n';
            return 0;
        }
        if (sign * value < INT_MIN) {
            cout << INT_MIN << '\n';
            return 0;
        }
        i++;
    }
    cout << sign * value << '\n';
    return 0;
}
