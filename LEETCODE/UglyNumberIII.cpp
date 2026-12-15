#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
class Solution {
public:

    int lcm(ll a, ll b) {
        return (a * b) / __gcd(a, b);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll arr[3] = {a, b, c};
        sort(arr, arr + 3);
        ll ans = (ll) arr[0] * n;
        ans -= (ans / arr[1]) - (ans / lcm(arr[0], arr[1]));
        ans -= (ans / arr[2]) - (ans / lcm(arr[1], arr[2])) - (ans/ lcm(arr[0], arr[2])) - (ans / lcm(arr[0], lcm(arr[1], arr[2])));

        return ans;
    }
};


signed main() {
    ll n, a, b, c;
    cin >> n >> a >> b >> c;
    Solution solution;
    cout << solution.nthUglyNumber(n, a, b, c) << endl;
}
