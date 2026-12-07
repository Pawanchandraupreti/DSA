// Longest Subarray with Sum K

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    unordered_map<long long, int> first;
    first[0] = -1;
    long long sum = 0;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
        if (first.count(sum - k)) ans = max(ans, i - first[sum - k]);
        if (!first.count(sum)) first[sum] = i;
    }
    cout << ans << '\n';
    return 0;
}
