// Problem: Codeforces 299A - Ksusha and Array
// Approach: Compute the GCD of the entire array. If the GCD is present in
//   the array, it can serve as a valid minimum element; otherwise output -1.
//
// Time Complexity:  O(n * log(max(a)))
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

    ll n;
    if (!(cin >> n) || n <= 0) {
        return 0;
    }

    vector<ll> v(n);
    for (ll i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll g = v[0];
    for (ll i = 1; i < n; i++) {
        g = gcd(g, v[i]);
    }

    bool found = false;
    for (ll i = 0; i < n; i++) {
        if (v[i] == g) {
            found = true;
            break;
        }
    }

    cout << (found ? g : -1) << '\n';

    return 0;
}
