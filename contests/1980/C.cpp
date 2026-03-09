#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        map<int, int> cnt, cntb;
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++) {
            cin >> b[i];
            if (b[i] != a[i])
                cnt[b[i]]++;
            cntb[b[i]]++;
        }
        int m;
        cin >> m;
        vector<int> d(m);
        for (int i = 0; i < m; i++)
            cin >> d[i];
        if (cntb[d[m - 1]] == 0) {
            cout << "NO" << endl;
            continue;
        }
        for (int i = m - 1; i >= 0; i--) {
            if (cnt.count(d[i])) {
                cnt[d[i]]--;
                if (cnt[d[i]] == 0)
                    cnt.erase(d[i]);
            }
        }
        if (cnt.empty())
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}