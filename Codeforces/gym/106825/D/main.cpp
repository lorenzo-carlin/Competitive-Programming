#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n; cin >> n;
    vector<ll> v(n);
    for(ll &i: v) cin >> i;

    auto possible = [&] (ll k) -> bool {
        vector<ll> tmp(n);
        for(int i = 0; i < n; i++) {
            tmp[i] = v[i];
        }

        ll C = 0;
        for(int i = 0; i < n-1; i++) {
            ll energia = k;
            if(energia < tmp[i]) {
                if(C < (tmp[i]-energia)) {
                    return false;
                } else {
                    C -= (tmp[i]-energia);
                }
            } else {
                energia -= tmp[i];
                tmp[i] = 0;
                if(energia < tmp[i+1]) {
                    tmp[i+1] -= energia;
                    energia = 0;
                } else {
                    energia -= tmp[i+1];
                    if((energia & 1) && tmp[i+1]>0) {
                        energia++;
                        tmp[i+1] = 1;
                    } else {
                        tmp[i+1] = 0;
                    }
                    C += (energia/2);
                }
            }
        }

        ll energia = k;
        if(energia < tmp.back()) {
            if(C < (tmp.back()-energia)) {
                return false;
            } else {
                C -= (tmp.back()-energia);
            }
        }

        return true;
    };


    ll l = 0, r = 2e9;
    while(l < r-1) {
        ll m = (l + r) / 2;
        if(possible(m)) {
            r = m;
        } else {
            l = m+1;
        }
    }

    if(possible(l)) {
        cout << l << "\n";
    } else {
        cout << r << "\n";
    }
}