#include <iostream>
#include <vector>
#include <cmath>
#include <climits>
 
using namespace std;
 
int main() {
    int n, k;
    cin >> n >> k;
 
    int xc = (k + 1) / 2;
    int yc = (k + 1) / 2;
 
    vector<vector<bool>> occupied(k + 1, vector<bool>(k + 1, false));
 
    for (int req = 0; req < n; req++) {
        int m;
        cin >> m;
 
        int best_dist = INT_MAX;
        int best_x = -1, best_yl = -1, best_yr = -1;
 
        for (int x = 1; x <= k; x++) {
            for (int yl = 1; yl + m - 1 <= k; yl++) {
                int yr = yl + m - 1;
                bool free_segment = true;
                int dist = 0;
 
                for (int y = yl; y <= yr; y++) {
                    if (occupied[x][y]) {
                        free_segment = false;
                        break;
                    }
                    dist += abs(x - xc) + abs(y - yc);
                }
 
                if (free_segment && dist < best_dist) {
                    best_dist = dist;
                    best_x = x;
                    best_yl = yl;
                    best_yr = yr;
                }
            }
        }
 
        if (best_x == -1) {
            cout << -1 << '
';
        } else {
            cout << best_x << " " << best_yl << " " << best_yr << '
';
            for (int y = best_yl; y <= best_yr; y++) {
                occupied[best_x][y] = true;
            }
        }
    }
 
    return 0;
}