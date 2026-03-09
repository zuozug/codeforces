#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int n, m, k;
        cin >> n >> m >> k;
        int ans = 1;
        for (int i = 1; i < k; i++) {
            int l = k - i;
            int temp = m - (2 * l - 1);
            if (temp < 0)
                continue;
            int r = (temp + 1) / 2;
            r = max(r, min(temp, l));
            if (k + r > n)
                r = n - k;
            // cout << l + r + 1 << endl;
            ans = max(ans, l + r + 1);
        }
        cout << endl;
        for (int i = k + 1; i <= n; i++) {
            int r = i - k;
            int temp = m - (2 * r - 1);
            if (temp < 0)
                continue;
            int l = (temp + 1) / 2;
            l = max(l, min(temp, r));
            if (k - l < 1)
                l = k - 1;
            // cout << l + r + 1 << endl;
            ans = max(ans, l + r + 1);
        }
        cout << ans << endl;
    }
    return 0;
}
