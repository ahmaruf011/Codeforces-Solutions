#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, vb, vs;
    cin >> n >> vb >> vs;
 
    int x[105];
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
 
    int xu, yu;
    cin >> xu >> yu;
 
    double bestTime = 1e18;
    double bestDist = 1e18;
    int ans = 2;
 
    for (int i = 2; i <= n; i++) {
        double busTime = (double)x[i] / vb;
 
        double dx = x[i] - xu;
        double dy = yu;
 
        double dist = sqrt(dx * dx + dy * dy);
        double runTime = dist / vs;
 
        double totalTime = busTime + runTime;
 
        if (totalTime < bestTime ||
            (totalTime == bestTime && dist < bestDist)) {
            bestTime = totalTime;
            bestDist = dist;
            ans = i;
        }
    }
 
    cout << ans << endl;
 
    return 0;
}