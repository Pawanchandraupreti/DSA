// Count Subarrays with Sum K

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    unordered_map<long long, long long> count;
    count[0] = 1;
    long long sum = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
        ans += count[sum - k];
        count[sum]++;
    }
    cout << ans << '\n';
    return 0;
}
