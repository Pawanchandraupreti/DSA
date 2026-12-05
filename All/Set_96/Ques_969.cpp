// Schedule Jobs to Minimize Lateness

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> job(n);
    for (auto &[deadline, time] : job) cin >> deadline >> time;
    sort(job.begin(), job.end());

    int now = 0, late = 0;
    for (auto [deadline, time] : job) {
        now += time;
        late = max(late, now - deadline);
    }
    cout << late << '\n';
    return 0;
}
