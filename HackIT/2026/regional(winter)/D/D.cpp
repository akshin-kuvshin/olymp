/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 */

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

const int INF = 1'000'000'001;

void solve();

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    string s;
    cin >> s;

    unordered_map<char, int> m;
    for (auto c : s)
        ++m[c];

    int ans = INF;
    for (auto c : { 'H', 'L', 'Y', 'V', 'P', 'R', 'D' })
        ans = min(ans, m[c]);
    ans = min(ans, m['A'] / 3);
    ans = min(ans, m['I'] >> 1);

    cout << ans << '\n';
}
