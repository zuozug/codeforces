#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        vector<vector<int>> dp(50, vector<int>(100, 0));
        dp[0][0] = 1;
        for (int i = 1; i < 50; i++) {
            for (int j = 2 * i; j < 100; j++) {
                dp[i][j] = dp[i][j - 1] + dp[i - 1][min(j - 2, (int)99)];
            }
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 20; j++)
                cout << dp[i][j] << " ";
            cout << endl;
        }
        int n, k;
        cin >> n >> k;
        int temp = n;
        int len = 0;
        while (temp) {
            temp /= 2;
            len++;
        }
        cout << n - dp[len - 1][min((int)101, k) - 2] << endl;
    }
    return 0;
}