// Problem: Codeforces 507A - Amr and Music
// Approach: Greedy sort by duration with 1-based index tracking.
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

    ll n, k;
    cin >> n >> k;

    vector<pair<ll, ll>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    vector<ll> temp;
    ll sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i].first;
        if (sum <= k) {
            temp.push_back(a[i].second);
        } else {
            break;
        }
    }

    cout << temp.size() << '\n';

    for (ll i = 0; i < (ll)temp.size(); i++) {
        if (i > 0) cout << ' ';
        cout << temp[i];
    }
    cout << '\n';

    return 0;
}
