/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 **/

#include <iostream>
#include <vector>
using namespace std;
typedef long long int lli;

const int LOG = 63;

void solve();

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    lli x;
    cin >> x;

    int i;
    for (i = LOG; not (x & (1LL << i)); --i);

    vector<lli> dp(i--);
    dp.front() = (x & (1LL << i--)) ? 1LL : 0LL;
    for (int j = 1; j < (int)dp.size(); ++j)
        dp[j] = (dp[j - 1] << 1) + ((x & (1LL << i--)) ? 1LL : 0LL);
    cout << dp.back() << '\n';
}
