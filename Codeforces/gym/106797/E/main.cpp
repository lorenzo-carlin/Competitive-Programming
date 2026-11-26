#include <bits/stdc++.h>
using namespace std;
using ld = long double;

void solve() {
    ld d1, d2;
    cout << "? 1 0" << endl;
    cout << flush;
    cin >> d1;
    cout << "? 1 1" << endl;
    cout << flush;
    cin >> d2;

    ld Xa, Xb, Xc, Xd, Ya, Yb, Yc, Yd;
    Xa = d1;
    Ya = 0.0;
    Xb = d2 / sqrt(2.0);
    Yb = d2 / sqrt(2.0);
    Xc = 0;
    Yc = d1,
    Xd = -Xb;
    Yd = Yb;

    ld Mr = (Ya-Yb)/(Xa-Xb);
    ld Ms = (Yc-Yd)/(Xc-Xd);

    ld X = (Mr*Xa-Ya-Ms*Xc+Ya)/(Mr-Ms);
    ld Y = Mr*(X-Xa)+Ya;

    ld area = (X*X + Y*Y)*4.0;

    cout << "! " << area << endl;
    cout << flush;
}

int main() {
    int t; cin >> t;
    while(t--) {
        solve();
    }
}