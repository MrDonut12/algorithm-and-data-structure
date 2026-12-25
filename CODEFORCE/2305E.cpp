#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>
#define fi first
#define se second
#define endl "\n"


const ll N = 2e6 + 1509;
const ll M = 1509;

namespace e {

    void debug();

    ii arr[N];
    ll n;
    void solve() {
        cin >> n;
        for (int i = 1; i <= n; i++) {
            char c;
            cin >> c;
            arr[i] = arr[i - 1];
            if (c == 'S') {
                arr[i].se ^= 1;
            } else {
                ll gk;
                 cin >> gk;
                 if (arr[i].se) arr[i].fi -= gk;
                 else arr[i].fi += gk;
            }
        }
        sort(arr, arr + 1 + n);

        ll tw = 0, cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (arr[i] == arr[i - 1]) cnt++; else cnt = 0;
            tw += cnt;
        }

        cout << tw << endl;
    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        e :: solve();
    }
}
