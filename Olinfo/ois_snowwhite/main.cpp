#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int w, s, d; cin >> w >> s >> d;

    int gnomi = 7 - min(7, (w-s)/d);
    int gnomiPerCorsa = w/d;

    cout << 2*((gnomi+gnomiPerCorsa-1)/gnomiPerCorsa)+1 << "\n"; 
}