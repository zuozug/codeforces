#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int s, k, m;
        cin >> s >> k >> m;
        if (k >= s) {
            m %= k;
            if (m >= s)
                cout << 0 << endl;
            else
                cout << s - m << endl;
        }
        else {
            int temp = m / k;
            m %= k;
            if (temp % 2 == 0) {
                cout << s - m << endl;
            }
            else {
                s = k;
                if (m >= s)
                    cout << 0 << endl;
                else
                    cout << s - m << endl;
            }
        }
    }
    return 0;
}