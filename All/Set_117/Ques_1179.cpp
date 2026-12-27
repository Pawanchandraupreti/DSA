// Print a Left-Aligned Reverse Alphabet Triangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = n; i >= 1; i--) {
        for (int j = i - 1; j >= 0; j--) cout << char('A' + j);
        cout << '\n';
    }
    return 0;
}
