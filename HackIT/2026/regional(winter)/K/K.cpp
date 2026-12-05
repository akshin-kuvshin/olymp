/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int ALPHABET_SIZE = 26,
          INF = 1'000'000'001;

void solve();
bool check(const vector<int>& cur, const vector<int>& to_remove);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    int n,
        k;
    cin >> n >> k;
    vector<char> s(n);
    for (auto& c : s)
        cin >> c;

    vector<int> cnt(ALPHABET_SIZE);
    for (auto c : s)
        ++cnt[c - 'a'];

    vector<int> to_remove(ALPHABET_SIZE);
    for (int i = 0; i < ALPHABET_SIZE; ++i)
        to_remove[i] = max(cnt[i] - k, 0);

    if (all_of(to_remove.begin(), to_remove.end(), [](int r) { return not r; })) {
        cout << "0\n";
        return;
    }

    int ans = INF,
        l = 0,
        r = 0;
    vector<int> cur(ALPHABET_SIZE);
    while (l < n) {
        while (r < n and not check(cur, to_remove))
            ++cur[s[r++] - 'a'];
        if (check(cur, to_remove))
            ans = min(ans, r - l);
        --cur[s[l++] - 'a'];
    }

    cout << ans << '\n';
}

bool check(const vector<int>& cur, const vector<int>& to_remove) {
    for (int i = 0; i < ALPHABET_SIZE; ++i)
        if (cur[i] != to_remove[i])
            return false;
    return true;
}
