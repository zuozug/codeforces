#include "bits/stdc++.h"
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int x, yyyy;
        cin >> x >> yyyy;
        map<int, pair<int, int>> ans;
        int tempx = 0, tempy = 0;
        for (int ii = 40; ii >= 0; ii--) {
            int y = yyyy >> (ii + 1) << (ii + 1);
            y += (1 << ii) - 1;
            for (int i = 40; i >= 0; i--) {
                // cout << i << endl;
                // cout << tempx << " " << tempy << endl;
                int xx = x >> i & 1;
                int yy = y >> i & 1;
                if (xx == 1) {
                    tempx += 1 << i;
                    if (yy == 1) {
                        y = y >> (i + 1) << (i + 1);
                        y += (1 << i) - 1;
                    }
                }
                else {
                    if (yy == 1)
                        tempy += 1 << i;
                    else {
                        int tempxx, tempyy;
                        // cout << "double0 happens:" << endl;
                        tempx += 1 << i;
                        if (tempy < y >> (i + 1) << (i + 1))
                            tempyy = tempy + (1 << i) - 1;
                        else
                            tempyy = tempy + y % (1 << i);
                        // cout << tempx << " " << tempyy << endl;
                        ans[abs(x - tempx) + abs(yyyy - tempyy)] = {tempx, tempyy};
                        tempx -= 1 << i;

                        tempy += 1 << i;
                        if (tempx < x >> (i + 1) << (i + 1))
                            tempxx = tempx + (1 << i) - 1;
                        else
                            tempxx = tempx + x % (1 << i);
                        // cout << tempxx << " " << tempy << endl;
                        ans[abs(x - tempxx) + abs(yyyy - tempy)] = {tempxx, tempy};
                        tempy -= 1 << i;
                    }
                }
                // cout << endl;
            }
            ans[abs(x - tempx) + abs(y - tempy)] = {tempx, tempy};
        }
        cout << ans.begin()->second.first << " " << ans.begin()->second.second << endl;
    }
    return 0;
}