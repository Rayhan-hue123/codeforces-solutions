// Problem: Codeforces 1090M - Rajnikanth
// Approach: Scan once for the longest contiguous subarray where adjacent
//   elements differ (v[i] != v[i + 1]), resetting the run length to 1 on ties.
//
// Time Complexity:  O(n)
// Space Complexity: O(n)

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
    if (!(cin >> n >> k) || n <= 0) {
        return 0;
    }

    vector<ll> v(n);
    for (ll i = 0; i < n; i++) {
        cin >> v[i];
    }

    if (n == 1 || k == 1) {
        cout << 1 << '\n';
        return 0;
    }

    ll cnt = 1;
    ll mx = 1;
    for (ll i = 0; i < n - 1; i++) {
        if (v[i] != v[i + 1]) {
            cnt++;
            mx = max(mx, cnt);
        } else {
            cnt = 1;
        }
    }

    cout << mx << '\n';
    return 0;
}
