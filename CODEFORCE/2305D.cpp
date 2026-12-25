#include <bits/stdc++.h>
#include <climits>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>
#define fi first
#define se second

const ll N = 2e6 + 1509;
const ll M = 1509;
const ll L = 1LL << 30;
#define endl "\n"

namespace d {
    void debug();

    ll arr[N];
    void solve() {
        ll n;
        cin >> n;
        map <ll, ll> mp;
        for (int i = 1; i <= n; i++) cin >> arr[i], mp[arr[i]]++;
        ll m = 0;
        while (!mp.empty()) {
            ii curr = *mp.begin();
            mp.erase(mp.begin()); // lay xong xoa
            ll x = curr.fi , k = curr.se;
            if (x == L) {
                m += k * (k - 1) /2;
                break;
            }
            if (k > 1) { // k - 1 jump tip
                m += k - 1;
                mp[x + (x & -x)] += k - 1;
            }
        }
        cout << m << endl;
    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        d:: solve();
    }
}
