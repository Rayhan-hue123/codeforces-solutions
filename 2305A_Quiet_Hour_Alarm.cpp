// Problem: New Year's Eve Alarm (Codeforces-style simulation)
// Approach: Simulate the k rings directly. If a scheduled minute falls inside
//   the quiet window [l, r], postpone it to r + 1 before advancing by d.
//
// Time Complexity:  O(t * k)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int t;
    if (!(cin >> t)) {
        return 0;
    }

    while (t--) {
        ll a, d, l, r;
        int k;
        cin >> a >> d >> l >> r >> k;

        ll ring_time = a;
        if (ring_time >= l && ring_time <= r) {
            ring_time = r + 1;
        }

        for (int i = 1; i < k; i++) {
            ring_time += d;
            if (ring_time >= l && ring_time <= r) {
                ring_time = r + 1;
            }
        }

        cout << ring_time << '\n';
    }

    return 0;
}
