#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        double sum = 0;
        for (int i = 0; i < n; i++) {
            sum += (double)1 / (a[i] * a[(i + 1) % n] / __gcd(a[i], a[(i + 1) % n]));
            cout << sum << endl;
        }
    }
    return 0;
}