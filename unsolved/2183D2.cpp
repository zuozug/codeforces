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
        int type;
        int flag;
        for (int i = 0; i < h.size(); i++) {
            if (h[i].size() > ans) {
                type = 1;
                flag = i;
            }
            ans = max(ans, (int)h[i].size());
        }
        if (node[0].children.size() + 1 >= ans) {
            type = 2;
            flag = 0;
        }
        ans = max(ans, (int)node[0].children.size() + 1);
        for (int i = 1; i < k; i++) {
            if (node[i].children.size() >= ans) {
                type = 2;
                flag = i;
            }
            ans = max(ans, (int)node[i].children.size());
        }
        cout << ans << endl;
        if (type == 1) {
            for (auto i : h[flag]) {
                vector<int> a(1, i);
                int temp = i;
                for (int j = flag - 1; j >= 0; j--) {
                    for (auto no : h[j]) {
                        if (node[no].father != temp && node[temp].father != no) {
                            a.push_back(no);
                            temp = no;
                            h[j].erase(no);
                            break;
                        }
                    }
                }
                for (int j = flag + 1; j < h.size(); j++) {
                    for (auto no : h[j]) {
                        if (node[no].father != temp && node[temp].father != no) {
                            a.push_back(no);
                            temp = no;
                            h[j].erase(no);
                            break;
                        }
                    }
                }
                cout << a.size() << " ";
                for (auto j : a)
                    cout << j + 1 << " ";
                cout << endl;
            }
        }
        else {
            for (auto i : node[flag].children) {
                if (i == node[flag].father)
                    continue;
                vector<int> a(1, i);
                int temp = i;
                for (int j = node[i].h - 1; j >= 0; j--) {
                    for (auto no : h[j]) {
                        if (node[no].father != temp && node[temp].father != no) {
                            a.push_back(no);
                            temp = no;
                            h[j].erase(no);
                            break;
                        }
                    }
                }
                for (int j = node[i].h + 1; j < h.size(); j++) {
                    for (auto no : h[j]) {
                        if (node[no].father != temp && node[temp].father != no) {
                            a.push_back(no);
                            temp = no;
                            h[j].erase(no);
                            break;
                        }
                    }
                }
                cout << a.size() << " ";
                for (auto j : a)
                    cout << j + 1 << " ";
                cout << endl;
            }
            vector<int> a(1, flag);
            int temp = flag;
            for (int j = node[flag].h - 1; j >= 0; j--) {
                for (auto no : h[j]) {
                    if (node[no].father != temp && node[temp].father != no) {
                        a.push_back(no);
                        temp = no;
                        h[j].erase(no);
                        break;
                    }
                }
            }
            for (int j = node[flag].h + 1; j < h.size(); j++) {
                for (auto no : h[j]) {
                    if (node[no].father != temp && node[temp].father != no) {
                        a.push_back(no);
                        temp = no;
                        h[j].erase(no);
                        break;
                    }
                }
            }
            cout << a.size() << " ";
            for (auto j : a)
                cout << j + 1 << " ";
            cout << endl;
        }
    }
    return 0;
}