
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const ll N = 5e5 + 1509;
const ll INF = 1e18;

namespace f {
ll n;
void solve() {
    string s, a, b;
    cin >> s >> a >> b;
    string s2 = b + a;
    if (s == s2) {
        cout << "YES\n";
    } else cout << "NO\n";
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
    f::solve();

  return 0;
}
