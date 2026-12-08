#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int n, p1, p2, p3, t1, t2;
    cin >> n >> p1 >> p2 >> p3 >> t1 >> t2;
 
    int total_power = 0;
    int prev_r = -1;
 
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
 
        if (i > 0) {
            int gap = l - prev_r;
 
            int normal_idle = min(gap, t1);
            total_power += normal_idle * p1;
            gap -= normal_idle;
 
            int screensaver_idle = min(gap, t2);
            total_power += screensaver_idle * p2;
            gap -= screensaver_idle;
 
            total_power += gap * p3;
        }
 
        total_power += (r - l) * p1;
        prev_r = r;
    }
 
    cout << total_power << '
';
    return 0;
}