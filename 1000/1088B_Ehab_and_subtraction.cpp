// Problem: Codeforces 1088B - Ehab and subtraction
// Approach: Sort once, then maintain a `sub` offset and `idx` pointer to avoid
//           O(k * n) per-step subtractions.
// Time Complexity:  O(n log n + k)
// Space Complexity: O(1) auxiliary (ignoring input vector and sort stack)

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

    ll n, k;
    if (!(cin >> n >> k)) {
        return 0;
    }

    vector<ll> a(n);
    for (ll i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    ll idx = 0; // First index whose effective value (a[idx] - sub) is non-zero
    ll sub = 0; // Cumulative amount subtracted from all remaining elements

    for (ll step = 0; step < k; ++step) {
        while (idx < n && a[idx] - sub == 0) {
            ++idx;
        }

        if (idx == n) {
            cout << 0 << '\n';
            continue;
        }

        ll cur = a[idx] - sub;
        cout << cur << '\n';
        sub += cur;
    }

    return 0;
}
