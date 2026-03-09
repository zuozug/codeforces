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
        int flag = 1;
        for (int i = 0; i < n; i++) {
            if (a[i] == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 0) {
            if (a[0] == 1 || a[n - 1] == 1)
                flag = 1;
        }
        if (flag == 1)
            cout << "Alice" << endl;
        else
            cout << "Bob" << endl;
    }
    return 0;
}