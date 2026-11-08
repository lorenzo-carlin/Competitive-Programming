#include "bits/stdc++.h"

#define pb push_back
#define all(a) a.begin(), a.end()
#define rall(a) a.rbegin(), a.rend()
#define ll long long
using i64 = long long;
using namespace std;
ll const mod = 1000000007;
mt19937 rng((uint32_t)chrono::steady_clock::now().time_since_epoch().count());
template <class T>
using pqg = priority_queue<T, vector<T>, greater<T>>;
ll cdiv(ll a, ll b)
{
    return a / b + ((a ^ b) > 0 && a % b);
}
#define int ll

using namespace std;

void solve() {
    
}   

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<int> v(n);
    vector<int> uni, due;
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        if(v[i] == 1) {
            uni.push_back(i);
        }
        if(v[i] == 2) {
            due.push_back(i);
        }
    }

    if(uni.size() > 1) {
        cout << uni[0]+1 << " " << uni[1]+1 << "\n";
        return 0;
    }

    if(uni.size() > 0 && due.size() > 0) {
        cout << uni[0]+1 << " " << due[0]+1 << "\n";
        return 0;
    }

    vector<int> fibo;
    map<int,int> posFibo;
    fibo.push_back(1);
    fibo.push_back(1);
    posFibo[1] = 1;
    int x = 1, y = 1, cnt = 2;
    while(x+y <= 1e6) {
        int z = x+y;
        fibo.push_back(z);
        posFibo[z] = cnt++;
        x = y;
        y = z;
    }

    vector<int> posV(32, -1);
    for(int i = 0; i < n; i++) {
        if(posFibo.count(v[i])) {
            int x = posFibo[v[i]];
            posV[x] = i;
        }
    }

    for(int i = 0; i < 31; i++) {
        if(posV[i] != -1 && posV[i+1] != -1) {
            cout << posV[i]+1 << " " << posV[i+1]+1 << "\n";
            return 0;
        }
    }

    cout << "impossible\n";

    return 0;
}