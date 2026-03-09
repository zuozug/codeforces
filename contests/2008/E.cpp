#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        if (n % 2 == 0) {
            map<char, int> cnt[2];
            for (int i = 0; i < n; i++)
                cnt[i % 2][s[i]]++;
            int mi = 1e18;
            for (auto i : cnt[0])
                mi = min(mi, n / 2 - i.second);
            int ans = mi;
            mi = 1e18;
            for (auto i : cnt[1])
                mi = min(mi, n / 2 - i.second);
            ans += mi;
            cout << ans << endl;
        }
        else {
            if (n == 1) {
                cout << 1 << endl;
                continue;
            }
            vector<vector<vector<int>>> cntfront(2, vector<vector<int>>(n + 2, vector<int>(26, 0)));
            vector<vector<vector<int>>> cntback(2, vector<vector<int>>(n + 2, vector<int>(26, 0)));
            for (int i = 1; i <= n; i++) {
                for (int j = 0; j < 26; j++) {
                    cntfront[0][i][j] = cntfront[0][i - 1][j];
                    cntfront[1][i][j] = cntfront[1][i - 1][j];
                }
                cntfront[i % 2][i][s[i - 1] - 'a']++;
            }
            for (int i = n; i >= 1; i--) {
                for (int j = 0; j < 26; j++) {
                    cntback[0][i][j] = cntback[0][i + 1][j];
                    cntback[1][i][j] = cntback[1][i + 1][j];
                }
                cntback[i % 2][i][s[i - 1] - 'a']++;
            }
            int ans = 1e18;
            for (int i = 1; i <= n; i++) {
                int mi = 1e18;
                for (int j = 0; j < 26; j++)
                    mi = min(mi, n / 2 - cntfront[0][i - 1][j] - cntback[1][i + 1][j]);
                int temp = mi + 1;
                mi = 1e18;
                for (int j = 0; j < 26; j++)
                    mi = min(mi, n / 2 - cntfront[1][i - 1][j] - cntback[0][i + 1][j]);
                temp += mi;
                ans = min(ans, temp);
            }
            cout << ans << endl;
        }
    }
    return 0;
}