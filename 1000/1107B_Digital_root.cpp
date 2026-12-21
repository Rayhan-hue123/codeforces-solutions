// Problem: Codeforces 1107B - Digital root
// Approach: Arithmetic progression with common difference 9: (k - 1) * 9 + x.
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
        ll k, x;
        cin >> k >> x;

        ll ans = (k - 1) * 9 + x;
        cout << ans << '\n';
    }

    return 0;
}
