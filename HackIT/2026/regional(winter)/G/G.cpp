/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using lli = long long int;

void solve();

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    int n;
    lli s,
        q;
    cin >> n >> s >> q;
    vector<lli> a(n),
                b(n);
    for (auto& a_i : a)
        cin >> a_i;
    for (auto& b_i : b)
        cin >> b_i;

    auto c = b;
    sort(c.begin(), c.end());

    lli ans = 0;
    for (int i = 0; i < n; ++i) {
        auto p = upper_bound(c.begin(), c.end(), s - a[i]);
        ans += (lli)(p - c.begin());
        if (a[i] + b[i] > s and (a[i] + b[i]) * (100 - q) <= s * 100)
            ++ans;
    }

    cout << ans << '\n';
}
