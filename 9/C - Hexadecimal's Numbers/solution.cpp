#include <iostream>
using namespace std;
 
int main() {
    long long n;
    cin >> n;
    int count = 0;
    for (int mask = 1; mask < (1 << 10); mask++) {
        long long x = 0;
        for (int i = 9; i >= 0; i--) {
            x = x * 10 + ((mask >> i) & 1);
        }
        if (x <= n) count++;
    }
    cout << count << endl;
    return 0;
}