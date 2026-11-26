#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;

typedef complex<ld> P;
#define X real()
#define Y imag()

constexpr ld gam = 1e-9;

bool equals(P a, P b) {
    return ((abs(a.X - b.X)) <= gam && (abs(a.Y - b.Y) <= gam));
}

ld fromDegToGrad(int deg) {
    return ((ld) ((ld) deg) * ((2.0L*acos(0.0)) / 180.0));
}

void solve() {
    int alpha, beta; cin >> alpha >> beta;
    int delta;
    if(alpha > beta) {
        delta = alpha-beta;
    } else {
        delta = beta-alpha;
    }
    if((delta == 0) || ((360 % delta) != 0)) {
        cout << -1 << "\n";
        return;
    }

    vector<P> points;
    P cur = {1.0, 0.0}, init = {0.0, 0.0};
    bool dx = true;
    int curAngle = 0;

    while(!equals(cur, init)) {
        points.push_back(cur);
        if(dx) {
            curAngle -= alpha;
        } else {
            curAngle += beta;
        }
        dx = !dx;
        cur = polar(1.0L, fromDegToGrad(curAngle)) + cur;;
    }

    points.push_back({0.0, 0.0});
    points.push_back({1.0, 0.0});

    ld area = 0.0;

    for(int i = 0; i < points.size()-1; i++) {
        area += (points[i].X*points[i+1].Y - points[i+1].X*points[i].Y);
    }
    area = abs(area);
    area = ((ld) (area / 2.0L));

    cout << area << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout << fixed << setprecision(10);

    int t; cin >> t;
    while(t--) solve();
}