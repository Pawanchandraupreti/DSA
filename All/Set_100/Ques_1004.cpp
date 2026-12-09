// Check a Leap Year

#include <bits/stdc++.h>
using namespace std;

int main() {
    int y;
    cin >> y;
    bool leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
    cout << (leap ? "YES\n" : "NO\n");
    return 0;
}
