
#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll N = 2e6 + 1509;

namespace d {
    ll n, m, ans;
    ll a[N], f[N];

    bool check(ll x) {
        ll rmd = 0;
        for (int i = 1; i <= n; i++) {
            rmd += ceil(a[i]*1.0/x);
        }
        cout << rmd << endl;
        return (rmd <= n);
    }

    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= m; i++) cin >> a[i];
        ll l = 1, r = 1e18, ans = 0;
        while (l <= r) {
            ll g = (l + r) >> 1;
            if (check(g)) {
                ans = g;
                r = g - 1;
            } else {
                l = g + 1;
            }
        }
        cout << ans << "\n";
    }
}

int main() {
    ios_base :: sync_with_stdio(false);
    cin.tie(0);

    d :: solve();
}
