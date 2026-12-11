// Minimum Number of Railway Platforms

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n), dep(n);
    for (int &x : arr) cin >> x;
    for (int &x : dep) cin >> x;
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int i = 0, j = 0, now = 0, ans = 0;
    while (i < n) {
        if (j == n || arr[i] <= dep[j]) {
            now++;
            ans = max(ans, now);
            i++;
        } else {
            now--;
            j++;
        }
    }
    cout << ans << '\n';
    return 0;
}
