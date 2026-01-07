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
        vector<int> a(n);
        vector<int> flag(n + 1, 0);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            flag[a[i]] = 1;
        }
        int ans = k - 1;
        for (int i = 0; i < k - 1; i++) {
            if (flag[i] == 0) {
                ans = i;
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
