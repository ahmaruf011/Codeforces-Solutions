#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int p[55], d[55];
 
int find(int x) {
    return p[x] == x ? x : p[x] = find(p[x]);
}
 
int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) p[i] = i;
    int comps = n;
    bool cycle = false;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        d[x]++;
        d[y]++;
        if (d[x] > 2 || d[y] > 2) {
            cout << "NO" << endl;
            return 0;
        }
        if (find(x) == find(y)) cycle = true;
        else {
            p[find(x)] = find(y);
            comps--;
        }
    }
    if (cycle) {
        if (comps == 1 && m == n) cout << "YES" << endl << 0 << endl;
        else cout << "NO" << endl;
        return 0;
    }
    vector<pair<int, int>> res;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (d[i] < 2 && d[j] < 2 && find(i) != find(j)) {
                p[find(i)] = find(j);
                d[i]++;
                d[j]++;
                res.push_back({i, j});
            }
        }
    }
    vector<int> ends;
    for (int i = 1; i <= n; i++) {
        while (d[i] < 2) {
            ends.push_back(i);
            d[i]++;
        }
    }
    if (ends.size() == 2) res.push_back({ends[0], ends[1]});
    sort(res.begin(), res.end());
    cout << "YES" << endl << res.size() << endl;
    for (auto &e : res) cout << e.first << " " << e.second << endl;
    return 0;
}