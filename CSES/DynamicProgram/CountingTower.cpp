#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define ii pair<ll, ll>

#define pb push_back
#define fi first
#define se second
#define endl "\n"

const ll N = 2e6 + 1905;
const ll M = 1905;

namespace dp {
void solve() {
  ll n;
  cin >> n;
  cout << n * n << endl;
}
} // namespace dp

signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  ll t;
  cin >> t;
  while (t--) {
    dp::solve();
  }
}
