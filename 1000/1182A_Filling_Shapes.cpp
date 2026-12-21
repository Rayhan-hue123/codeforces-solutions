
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

    if(n%2 == 0){
      ll ans = pow(2,n/2);
      cout << ans << endl;
    }
    else{
      cout << 0 << endl;
    }

  
    return 0;
}
