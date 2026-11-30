/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 **/

#include <iostream>
using namespace std;

void solve();

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    int n;
    cin >> n;

    if (n == 1)
        cout << "1\n"
             << "9\n";
    else if (n == 2)
        cout << "1\n"
             << "99\n";
    else if (n == 3)
        cout << "2\n"
             << "909\n"
             << "999\n";
    else { // n >= 4
        string s(n, '9');
        for (int i = n >> 1; i + 1 < n; ++i)
            s[i] = '0';

        cout << "1\n"
             << s << '\n';
    }
}
