
#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll N = 2e6 + 1509;

namespace b {
    ll L, R, ans;
    ll snt[N], f[N];

    void init() {
        for (int i = 2; i < N; i++)
            if (snt[i] == 0)
                for (int j = i; j < N; j += i)
                    snt[j] += i;
    }

    void solve() {
        cin >> L >> R;
        init();
        for (int i = L; i <= R; i++) ans += f[snt[i]]++;
        cout << ans << '\n';
    }
}

int main() {
    ios_base :: sync_with_stdio(false);
    cin.tie(0);

    b :: solve();
}
