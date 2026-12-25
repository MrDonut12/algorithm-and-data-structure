#include <bits/stdc++.h>
#include <ios>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>

const ll N = 2e6 + 1509;
const ll M = 1509;
#define endl "\n"
namespace a {

    void debug();

    void solve() {
        ll a, d, l ,r, k;
        cin >> a >> d >> l >> r >> k;
        ll curr = a;
        for (int i = 1; i <= k; i++) {
            if (l <= curr && curr <= r) curr = r + 1;
            if (i < k) curr += d;
        }
        cout << curr << endl;
    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        a:: solve();
    }
}
