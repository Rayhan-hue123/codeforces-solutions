// Problem: Codeforces 1101A - Minimum Integer
// Approach: Smallest positive multiple of d outside [l, r] is either d
//           (if d < l) or the first multiple strictly greater than r.
// Time Complexity:  O(n)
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

    ll n;
    if (!(cin >> n)) {
        return 0;
    }

    while (n--) {
        ll l, r, d;
        cin >> l >> r >> d;

        ll ans = (d < l) ? d : ((r / d) + 1) * d;
        cout << ans << '\n';
    }

    return 0;
}
