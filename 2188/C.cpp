#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        vector<int> aa = a;
        sort(aa.begin(), aa.end());
        if (a == aa) {
            cout << -1 << endl;
            continue;
        }
        int mi = aa[0], ma = aa[n - 1];
        set<int> dif;
        for (int i = 0; i < n; i++) {
            if (a[i] != aa[i])
                dif.insert(a[i]);
        }
        int ans = ma - mi;
        for (auto i : dif) {
            ans = min(ans, max(i - mi, ma - i));
        }
        cout << ans << endl;
    }
    return 0;
}