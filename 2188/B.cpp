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
        string s;
        cin >> s;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                while (i < n && s[i] == '1') {
                    cnt++;
                    i++;
                }
            }
            else {
                int l = 0;
                while (i < n && s[i] == '0') {
                    if (i < n - 1 && s[i + 1] == '1')
                        break;
                    else
                        l++;
                    i++;
                }
                if (l == 0)
                    continue;
                cnt += (l - 1) / 3 + 1;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}