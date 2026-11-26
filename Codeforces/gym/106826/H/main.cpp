#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int ask(int x) {
    cout << "? " << x << endl;
    cout << flush;
    int val; cin >> val;
    return val;
}

int main() {

    int par = ask(2);

    int l = 1, r = 1e9;
    while(l < r-1) {
        int p = (l + r + 1) / 2;
        if(p % 2 == 0) p++;
        int q = ask(p);
        if(par == 0) {
            if(q == 0) {
                r = p-1;
            } else {
                l = p;
            }
        } else {
            if(q == 0) {
                l = p;
            } else {
                r = p-1;
            }
        }
    }

    if(l % 2 == par) {
        cout << "! " << l << endl;
    } else {
        cout << "! " << r << endl;
    }
}