#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    if (!(cin >> s)) return 0;
    int n = (int)s.size();
    const long long SCALE = 100000000LL;
    vector<int> need(n, -1);
    vector<int> stayCost(n, 0);
    long long foot = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'L') {
            need[i] = (i & 1);
            foot++;
        } else if (s[i] == 'R') {
            need[i] = 1 ^ (i & 1);
            foot++;
        }
        if (i > 0 && s[i] == s[i - 1] && s[i] != 'X') stayCost[i] = 2;
    }
    int min0 = (s[n - 1] == s[0] && s[0] != 'X') ? 1 : 0;
    long long minGaps = min0;
    for (int i = 1; i < n; i++) if (stayCost[i] == 2) minGaps++;
    long long pOdd = n + minGaps;
    if ((pOdd & 1LL) == 0) pOdd++;
    long long bestK = (SCALE * foot) / (2 * pOdd);
    auto feasible = [&](long long K) {
        const long long NEG = (long long)-4e18;
        long long best = NEG;
        for (int a = 0; a < 2; a++) {
            long long dp[2] = {NEG, NEG};
            dp[a] = (need[0] == a ? SCALE : 0);
            for (int i = 1; i < n; i++) {
                long long ndp[2];
                for (int x = 0; x < 2; x++) {
                    long long reward = (need[i] == x ? SCALE : 0);
                    ndp[x] = reward + max(dp[x] - K * stayCost[i], dp[1 - x] - K);
                }
                dp[0] = ndp[0];
                dp[1] = ndp[1];
            }
            for (int b = 0; b < 2; b++) {
                if (dp[b] == NEG) continue;
                int p = a;
                int low = min0 ? 1 - a : 0;
                int req = (n + b) & 1;
                int suffix = low + ((low & 1) != req ? 1 : 0);
                long long value = dp[b] - K * (n + p + suffix);
                best = max(best, value);
            }
        }
        return best >= 0;
    };
    long long lo = 0, hi = SCALE + 1;
    while (lo + 1 < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (feasible(mid)) lo = mid;
        else hi = mid;
    }
    bestK = max(bestK, lo);
    cout << bestK / 1000000 << '.';
    cout << setw(6) << setfill('0') << bestK % 1000000 << '
';
    return 0;
}