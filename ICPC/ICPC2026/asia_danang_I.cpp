
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const ll N = 5e5 + 1509;
const ll INF = 1e18;

struct ii {
  ll fi, se, val, id;
};

namespace i {
ll n, k;
ii a[N], s1[N], s2[N];
ll pre1[N];
bool markP[N];

bool cmp(ii a, ii b) {
  return a.fi > b.fi;
}

void solve() {
  cin >> n >> k;

  for (int j = 1; j <= n; j++) {
    cin >> a[j].fi;
    a[j].id = j;
    markP[j] = false;
  }

  for (int j = 1; j <= n; j++)
    cin >> a[j].se;

  for (int j = 1; j <= n; j++)
    cin >> a[j].val;

  for (int j = 1; j <= n; j++) {
    s1[j].fi = a[j].fi;
    s1[j].val = a[j].val;
    s1[j].id = j;

    s2[j].fi = a[j].se;
    s2[j].val = a[j].val;
    s2[j].id = j;
  }

  sort(s1 + 1, s1 + n + 1, cmp);
  sort(s2 + 1, s2 + n + 1, cmp);

  for (int j = 1; j <= n; j++)
    pre1[j] = pre1[j - 1] + s1[j].val;

  priority_queue<pair<ll, ll>> pq;

  ll sum = 0;

  for (int j = 1; j <= k; j++) {
    ll x = s2[j].id;

    pq.push({j, x});
    markP[x] = true;
    sum += a[x].val;
  }

  ll answer = INF;

  for (int j = 0; j <= k; j++) {
    answer = min(answer, pre1[j] + sum);

    if (j == k) break;

    ll x = s1[j + 1].id;

    if (markP[x]) {
      markP[x] = false;
      sum -= a[x].val;
    }
    else {
      while (!pq.empty() && !markP[pq.top().second])
        pq.pop();

      ll y = pq.top().second;
      pq.pop();

      markP[y] = false;
      sum -= a[y].val;
    }
  }

  cout << answer << '\n';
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
    i::solve();

  return 0;
}
