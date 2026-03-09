#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        queue<int> q;
        map<int, int> cnt;
        set<int> used;
        q.push(n);
        cnt[n] = 0;
        while (!q.empty()) {
            int x = q.front();
            q.pop();
            if (used.count(x))
                continue;
            used.insert(x);
            if (x % 2 == 0) {
                if (!cnt.count(x / 2)) {
                    cnt[x / 2] = cnt[x] + 1;
                    q.push(x / 2);
                }
            }
            else {
                if (!cnt.count(x / 2)) {
                    cnt[x / 2] = cnt[x] + 1;
                    q.push(x / 2);
                }
                if (!cnt.count(x / 2 + 1)) {
                    cnt[x / 2 + 1] = cnt[x] + 1;
                    q.push(x / 2 + 1);
                }
            }
        }
        // for (auto i : cnt)
        //     cout << i.first << "" << i.second << endl;
        if (!cnt.count(k))
            cout << -1 << endl;
        else
            cout << cnt[k] << endl;
    }
    return 0;
}