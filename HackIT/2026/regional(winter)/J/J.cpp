/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 */

#include <iostream>
#include <vector>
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
    int n,
        m,
        k,
        c;
    cin >> n >> m >> k >> c;
    vector<vector<int>> cnt(n, vector<int>(c));
    for (int i = 0; i < n; ++i)
        for (int _ = 0; _ < m; ++_) {
            int color;
            cin >> color;
            ++cnt[i][color - 1];
        }



    vector<vector<int>> dp(k, vector<int>(c, INF));
    vector<int> dp_min(k, INF);

    for (int color = 0; color < c; ++color) {
        int cost = m - cnt.front()[color];
        dp.front()[color] = cost;
        dp_min.front() = min(dp_min.front(), dp.front()[color]);
    }

    for (int i = 1; i < n; ++i) {
        vector<vector<int>> dp_new(k, vector<int>(c, INF));
        vector<int> dp_min_new(k, INF);

        for (int color = 0; color < c; ++color) {
            int cost = m - cnt[i][color];
            dp_new.front()[color] = dp.front()[color] + cost;
            dp_min_new.front() = min(dp_min_new.front(), dp_new.front()[color]);
        }

        for (int j = 1; j <= min(k - 1, i); ++j)
            for (int color = 0; color < c; ++color) {
                int cost = m - cnt[i][color];
                dp_new[j][color] = min(dp_min[j - 1], dp[j][color]) + cost;
                dp_min_new[j] = min(dp_min_new[j], dp_new[j][color]);
            }

        dp = dp_new;
        dp_min = dp_min_new;
    }



    cout << dp_min.back() << '\n';
}
