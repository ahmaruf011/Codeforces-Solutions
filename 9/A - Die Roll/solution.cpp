#include <algorithm>
#include <iostream>
#include <numeric>
 
using namespace std;
 
int main() {
    int y, w;
    if (cin >> y >> w) {
        int m = max(y, w);
        int a = 7 - m;
        int b = 6;
        int g = gcd(a, b);
        cout << (a / g) << "/" << (b / g) << "
";
    }
    return 0;
}