// Count Letters, Digits and Other Characters

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin >> ws, s);
    int letters = 0, digits = 0, other = 0;
    for (unsigned char c : s) {
        if (isalpha(c)) letters++;
        else if (isdigit(c)) digits++;
        else other++;
    }
    cout << letters << ' ' << digits << ' ' << other << '\n';
    return 0;
}
