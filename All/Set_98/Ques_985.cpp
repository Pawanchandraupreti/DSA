// Minimum Length Subarray with Positive Values and Sum at Least K

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    int left = 0, ans = n + 1;
    long long sum = 0;
    for (int right = 0; right < n; right++) {
        sum += a[right];
        while (sum >= k) {
            ans = min(ans, right - left + 1);
            sum -= a[left++];
        }
    }
    cout << (ans == n + 1 ? 0 : ans) << '\n';
    return 0;
}
