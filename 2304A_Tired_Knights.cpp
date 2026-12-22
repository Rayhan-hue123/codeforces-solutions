// Problem: Codeforces 2304A - Tired Knights
// Approach: Edge-vs-interior reduction formula.
//   - Either endpoint (a[0] or a[n - 1]) only needs to absorb one side,
//     so its best possible final strength is max(a[0], a[n - 1]) - 1.
//   - Any interior knight a[i] (1 <= i < n - 1) has knights on both sides,
//     so at best it loses 2 -> a[i] - 2.
//
// Sample check:
//   [1, 1, 5, 5, 1, 1]
//     - Outer 1s duel -> [0, 5, 5, 0]
//     - Absorb 0s into 5s -> [4, 4]
//     - Final duel -> 3 (matches a[i] - 2 = 5 - 2 = 3)
//
// Time Complexity:  O(n) per test case
// Space Complexity: O(n) for storing the array

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Local file redirection (disabled on online judges)
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int t;
    if (!(cin >> t)) {
        return 0;
    }

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // Best result from either boundary knight (only 1 side to clear)
        int ans = max(a[0], a[n - 1]) - 1;

        // Best result from any interior knight (both sides must be cleared)
        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, a[i] - 2);
        }

        cout << ans << '\n';
    }

    return 0;
}
