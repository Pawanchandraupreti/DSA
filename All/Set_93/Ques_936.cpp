// Best Time to Buy and Sell Stock Once

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int low = INT_MAX, ans = 0;
    for (int i = 0; i < n; i++) {
        int price;
        cin >> price;
        low = min(low, price);
        ans = max(ans, price - low);
    }
    cout << ans << '\n';
    return 0;
}
