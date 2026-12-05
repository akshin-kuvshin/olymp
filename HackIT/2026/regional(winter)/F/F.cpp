/* authors:
 * 1) Danila "akshin_" Axyonov;
 * 2) Alexander "Valeev_Alex" Valeev;
 * 3) Nikita "benchik_228" Terebinov.
 *
 * God bless Shmyrin!
 */

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
using pdd = pair<double, double>;

const double INF = 1e18;

void solve();
pdd P(pdd A, pdd B, double t);
double dist(pdd A, pdd B);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}

void solve() {
    pdd A,
        B,
        C,
        D;
    cin >> A.first >> A.second
        >> B.first >> B.second
        >> C.first >> C.second
        >> D.first >> D.second;

    double l = -INF,
           r = INF;
    for (int _ = 0; _ < 5267; ++_) {
        double m1 = l + (r - l) / 3.,
               m2 = r - (r - l) / 3.;
        pdd P1 = P(A, B, m1),
            P2 = P(A, B, m2);
        double dist1 = dist(C, P1) + dist(P1, D),
               dist2 = dist(C, P2) + dist(P2, D);
        if (dist1 > dist2)
            l = m1;
        else
            r = m2;
    }
    pdd M = P(A, B, l);
    double ans = dist(C, M) + dist(M, D);

    cout << fixed << setprecision(20) << ans << '\n';
}

pdd P(pdd A, pdd B, double t) {
    return {
        A.first + t * (B.first - A.first),
        A.second + t * (B.second - A.second)
    };
}

double dist(pdd A, pdd B) {
    return sqrt(
        (A.first - B.first) * (A.first - B.first) +
        (A.second - B.second) * (A.second - B.second)
    );
}
