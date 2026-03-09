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
        vector<int> a(n);
        unordered_map<int, int> cnt;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            cnt[a[i]]++;
        }
        pair<int, int> ans = {-1, -1};
        int ma = 0;
        for (int i = 0; i < n; i++) {
            int l = i;
            while (i < n && cnt[a[i]] == 1)
                i++;
            if (i - l > ma) {
                ma = i - l;
                ans = {l + 1, i};
            }
        }
        if (ma != 0) {
            cout << ans.first << " " << ans.second << endl;
        }
        else
            cout << 0 << endl;
    }
    return 0;
}