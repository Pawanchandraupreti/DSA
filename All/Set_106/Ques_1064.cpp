// Divide Two Numbers

#include <bits/stdc++.h>
using namespace std;

int main() {
    double a, b;
    cin >> a >> b;
    if (b == 0) cout << "Error\n";
    else cout << fixed << setprecision(2) << a / b << '\n';
    return 0;
}
