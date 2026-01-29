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
        if (n % 2 == 0) {
            cout << n / 2 << " ";
            for (int i = 1; i <= n / 2 - 1; i++)
                cout << n / 2 + i << " " << n / 2 - i << " ";
            cout << n << endl;
        }
        else {
            cout << n / 2 + 1 << " ";
            for (int i = 1; i <= n / 2; i++)
                cout << n / 2 + 1 + i << " " << n / 2 - i + 1 << " ";
            cout << endl;
        }
    }
    return 0;
}