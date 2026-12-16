/*
 * Problem: Codeforces 1230B - Ania and Minimizing
 * Approach: Greedy left-to-right scan. If n == 1 and k > 0, output 0.
 *           Otherwise, set s[0] to '1' (if not already '1') and remaining
 *           positions to '0' (if not already '0') while k > 0.
 * Time Complexity: O(n)
 * Space Complexity: O(1) auxiliary space (excluding input string)
 */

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

    string s;
    cin >> s;

    if (n == 1 && k >= 1) {
        cout << 0 << '\n';
        return 0;
    }

    for (size_t i = 0; i < s.size() && k > 0; i++) {
        if (i == 0 && s[i] != '1') {
            s[i] = '1';
            k--;
        } else if (i > 0 && s[i] != '0') {
            s[i] = '0';
            k--;
        }
    }

    cout << s << '\n';

    return 0;
}
