/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 **/

#include <iostream>
using namespace std;
typedef long long int lli;

void solve();

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    lli q;
    cin >> q;
    while (q--)
        solve();

    return 0;
}

void solve() {
    lli n;
    cin >> n;

    if (n == 2LL) {
        cout << "10 16\n";
        return;
    } else if (n == 3LL) {
        cout << "41 81\n";
        return;
    }

    if (not (n & 1LL))
        cout << (n * n * n * n >> 1) << ' ';
    else if ((n & 3LL) == 1LL) {
        lli m = (n * n - 1LL) >> 1;
        cout << m * m + (m + 1LL) * (m + 1LL) << ' ';
    } else { // (n & 3LL) == 3LL
        lli m = (n * n - 9LL) >> 1;
        cout << (m + 4LL) * (m + 4LL) + (m + 5LL) * (m + 5LL) << ' ';
    }
    cout << n * n * n * n << '\n';
}
