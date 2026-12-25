#include <bits/stdc++.h>
#include <ios>
using namespace std;

#define ll long long
#define ld long double
#define ii pair <ll, ll>

const ll N = 2e6 + 1509;
const ll M = 1509;
#define endl "\n"
namespace b {

    void debug();

    void solve() {
        ll n, m;
        cin >> n >> m;
        vector <pair <int, string> > arr(n);
        for (auto &[c, s] : arr) {
            cin >> s;
            c = count(s.begin(), s.end(), '#');
        }
        sort(arr.begin(), arr.end());

        bool ok = true;
        for (int i = 0 ; i < n - 1 && ok; i++) {
            for (int j = 0; j < m; j++) {
                if (arr[i].second[j] == '#' && arr[i + 1].second[j] == '.') {
                    ok = false;
                    break;
                }
            }
        }
        cout << (ok ? "YES" : "NO") << endl;
    }
}

signed main() {
    ios_base:: sync_with_stdio(false);
    cin.tie(0);

    int tt = 1;
    cin >> tt;
    while (tt--) {
        b:: solve();
    }
}
