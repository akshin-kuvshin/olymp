/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 */

#include <iostream>
#include <vector>
using namespace std;
using lli = long long int;

#define pb(elem_)   push_back(elem_)

void solve();
lli gcd_R(lli a, lli b);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    lli n;
    cin >> n;

    vector<lli> divs;
    for (lli d = 1; d * d <= n; ++d) {
        if (n % d)
            continue;

        divs.pb(d);
        if (d * d != n)
            divs.pb(n / d);
    }
    int divs_size = (int)divs.size();

    int ans = 0;
    for (int i = 0; i < divs_size; ++i)
        for (int j = i + 1; j < divs_size; ++j)
            if (gcd_R(divs[i], divs[j]) == 1)
                ++ans;
    ans = (ans << 1) + 1;

    cout << ans << '\n';
}

lli gcd_R(lli a, lli b) {
    return a && b ? gcd_R(b, a % b) : a | b;
}
