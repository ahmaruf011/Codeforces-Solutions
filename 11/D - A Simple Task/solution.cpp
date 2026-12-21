#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if (!(cin >> n >> m)) return 0;
    vector<int> adj(n, 0);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        --a;
        --b;
        adj[a] |= 1 << b;
        adj[b] |= 1 << a;
    }
    long long directed = 0;
    vector<long long> dp;
    for (int s = 0; s < n; s++) {
        int N = n - s;
        if (N < 3) break;
        vector<int> g(N, 0);
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (adj[s + i] & (1 << (s + j))) g[i] |= 1 << j;
            }
        }
        dp.assign((1 << N) * N, 0);
        dp[1 * N + 0] = 1;
        for (int mask = 1; mask < (1 << N); mask++) {
            if (!(mask & 1)) continue;
            int bits = __builtin_popcount((unsigned)mask);
            for (int v = 0; v < N; v++) {
                if (!(mask & (1 << v))) continue;
                long long cur = dp[mask * N + v];
                if (cur == 0) continue;
                if (bits >= 3 && v != 0 && (g[v] & 1)) directed += cur;
                int avail = g[v] & ~mask;
                while (avail) {
                    int u = __builtin_ctz((unsigned)avail);
                    avail &= avail - 1;
                    dp[(mask | (1 << u)) * N + u] += cur;
                }
            }
        }
    }
    cout << directed / 2 << '
';
    return 0;
}