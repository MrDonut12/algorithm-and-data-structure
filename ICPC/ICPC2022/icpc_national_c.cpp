
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const ll N = 5e5 + 1509;
const ll INF = 1e18;

namespace c {
ll n;
void solve() {
    cin >> n;
    bool ok = true;
    ll x = n;
    if (n == 1) {cout << "UGLY\n";return;}
    ll cnt = 1;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) cnt *= i;
        while(n % i == 0) {
            n /= i;
        }
    }
    if (n > 1) cnt *= n;
    ok = (cnt == x);
    if (ok) cout << "NICE\n";
        else cout << "UGLY\n";
}
}

signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);

  if (fopen("input.txt", "r")) {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
  }

  ll t;
  cin >> t;

  while (t--)
    c::solve();

  return 0;
}
