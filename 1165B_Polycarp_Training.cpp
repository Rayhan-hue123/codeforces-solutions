// Problem: Codeforces 1165B - Polycarp Training
// Approach: Greedy - sort contest sizes ascending and match days 1, 2, 3, ...
// Time Complexity:  O(n log n)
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
    cin >> n;

    vector<ll> v(n);
    for (ll i = 0; i < n; i++) {
        cin >> v[i];
    }


    sort(v.begin(), v.end());

    ll day = 1, cnt = 0;
    for (ll i = 0; i < n; i++) {
        if (v[i] >= day) {
            cnt++;
            day++;
        }
    }


    cout << cnt  << '\n';

    return 0;
}
