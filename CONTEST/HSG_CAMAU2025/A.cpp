#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll N = 2e5 + 1509;
namespace a  {
    ll n, k, a[N];
    map <ll, ll> lst_idx;
    void solve() {
        cin >> k >> n;;
        lst_idx.clear();
        ll curr = 0, answer = 0;
        lst_idx[0] = 0;
        for (int i = 1; i <= n ;i++) cin >> a[i];
        for (int i = 1; i <= n; i++) {
            curr += a[i];
            if (lst_idx.find(curr % k) == lst_idx.end()) {
                lst_idx[curr % k] = i;
            } else {
                answer = max(answer, (i - lst_idx[curr % k]));
            }
        }
        cout << answer << "\n";
    }
}

int main() {
    freopen("MUICM.INP", "r", stdin);
    freopen("MUICM.OUT", "w", stdout);
    ios_base :: sync_with_stdio(false);
    cin.tie(0);

    ll tt;
    cin >> tt;
    while (tt--) {
        a:: solve();
    }
}
