#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>

const ll N = 2e6 + 1509;
const ll M = 1509;
#define endl "\n"

namespace c {

    void debug();

    void solve() {
        ll n;
        cin >> n;
        vector <ll> hq(n, 0);
        for (int i = 0; i < n; i++) {
            cin >> hq[i];
        }
        ll mv = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0 && abs(hq[i] - hq[i - 1]) > 1) {
                mv = -1;
                break;
            }
            ll ok = (i > 0 && hq[i - 1] == hq[i] - 1) || (i + 1 < n && hq[i + 1] == hq[i] - 1);
            if (!ok) mv++;
        }
        cout << mv << endl;
    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        c:: solve();
    }
}
