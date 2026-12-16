// Check if a Point is Inside a Rectangle

#include <bits/stdc++.h>
using namespace std;

int main() {
    int x1, y1, x2, y2, x, y;
    cin >> x1 >> y1 >> x2 >> y2 >> x >> y;
    bool inside = x >= min(x1, x2) && x <= max(x1, x2) &&
                  y >= min(y1, y2) && y <= max(y1, y2);
    cout << (inside ? "YES\n" : "NO\n");
    return 0;
}
