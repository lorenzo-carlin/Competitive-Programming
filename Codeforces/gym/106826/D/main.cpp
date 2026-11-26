#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int x1, y1, r1, x2, y2, r2;
    cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;

    auto dist = [&] () -> int {
        return ((x1-x2)*(x1-x2) + (y1-y2)*(y1-y2));
    };

    // cerchi sovrapposti
    if(x1 == x2 && y1 == y2 && r1 == r2) {
        cout << "2\n";
        return;
    }

    // cerchi secanti
    if(dist() > (r1-r2)*(r1-r2) && dist() < (r1+r2)*(r1+r2)) {
        cout << "4\n";
        return;
    }

    cout << "3\n";    
}

int main() {
    int t; cin >> t;
    while(t--) solve();
}