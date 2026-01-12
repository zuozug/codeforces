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
        vector<int> last()
        vector<int> ans(n - 1, 0);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 1; i < n; i++) {
            int num = abs(a[i] - a[i - 1]);

        }
    }
    return 0;
}