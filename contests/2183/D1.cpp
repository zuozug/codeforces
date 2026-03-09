#include "bits/stdc++.h"
using namespace std;
#define int long long
struct Node {
    vector<int> children;
    int father = -1;
    int h;
};
signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        int k;
        cin >> k;
        int ans = 0;
        vector<Node> node(k);
        vector<set<int>> h;
        set<int> newset;
        for (int i = 0; i < k - 1; i++) {
            int u, v;
            cin >> u >> v;
            node[u - 1].children.push_back(v - 1);
            node[v - 1].children.push_back(u - 1);
        }
        node[0].h = 0;
        queue<int> q;
        q.push(0);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (auto i : node[u].children) {
                if (i == node[u].father)
                    continue;
                node[i].father = u;
                node[i].h = node[u].h + 1;
                q.push(i);
            }
        }
        for (int i = 0; i < k; i++) {
            while (node[i].h >= h.size())
                h.push_back(newset);
            h[node[i].h].insert(i);
        }
        // for (auto i : h) {
        //     for (auto j : i)
        //         cout << j << " ";
        //     cout << endl;
        // }
        //
        for (auto i : h)
            ans = max(ans, (int)i.size());
        ans = max(ans, (int)node[0].children.size() + 1);
        for (int i = 1; i < k; i++)
            ans = max(ans, (int)node[i].children.size());
        cout << ans << endl;
    }
    return 0;
}