#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll N = 2e5 + 1509;
namespace a  {
    ll n, m;
    vector <ll> adj[N];
    bool visited[N];

    ll dfs(ll s, ll cnt = 1) {
        visited[s] = true;
        for (auto v : adj[s]) {
            if (!visited[v]) {
                cnt += dfs(v);
            }
        }
        return cnt;
    }

    void solve() {
        memset(visited, 0, sizeof(visited));
        cin >> n >> m;
        for (int i = 0; i < m; i++) {
            ll u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<ll> cnt;
        for (int i = 0; i < n; i++) {
            if (!visited[i + 1]) cnt.push_back(dfs(i + 1));
        }
        sort(cnt.rbegin(), cnt.rend());
        ll answer = cnt[0] + (cnt.size() >= 2 ? cnt[1] : 0);
        cout << answer << "\n";
    }
}

int main() {
    freopen("NHAKHO.INP", "r", stdin);
    freopen("NHAKHO.OUT", "w", stdout);
    ios_base :: sync_with_stdio(false);
    cin.tie(0);

    ll tt = 1;
    // cin >> tt;
    while (tt--) {
        a:: solve();
    }
}
