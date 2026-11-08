#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s; cin >> s;
    while(!s.empty() && s.back() == '0') {
        s.pop_back();
    }

    int n = s.size();
    if(n == 0) {
        cout << 0 << "\n";
        return 0;
    }

    string r;
    for(auto c: s) {
        int x = (c-'0');
        int rr = 9-x;
        char v = ('0'+rr);
        r += v;
    }
    char c = s.back();
    r.pop_back();
    int x = (c-'0');
    int rr = 10-x;
    char v = ('0'+rr);
    r += v;

    int dp[n+1][2];
    bool memo[n+1][2] = {};

    function<int(int, int)> dpMemo = [&](int i, int bit) -> int {
        if(memo[i][bit]) {
            return dp[i][bit];
        }

        memo[i][bit] = true;

        if(i == n) {
            return dp[i][bit] = 0;
        }

        char cur;
        if(bit == 0) {
            cur = s[i];
        } else {
            cur = r[i];
        }

        if(cur == '9') {
            int j = n;
            for(int k = i+1; k < n; k++) {
                if(bit == 0 && s[k] != '9') {
                    j = k;
                    break;
                } else  if(bit == 1 && r[k] != '9') {
                    j = k;
                    break;
                }
            }
            int delta = (j == n) ? (1) : (0);
            int tmp = min(1+delta+dpMemo(j, 1-bit), 9*(j-i)+dpMemo(j, bit));
            return dp[i][bit] = tmp;
        } else {
            return dp[i][bit] = min((cur - '0')+1+dpMemo(i+1, 1-bit), (cur-'0')+dpMemo(i+1, bit));
        }
    };

    cout << min(dpMemo(0, 0), dpMemo(0, 1)+1) << "\n";
}