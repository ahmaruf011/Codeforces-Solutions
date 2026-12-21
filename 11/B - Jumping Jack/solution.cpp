#include <iostream>
#include <cstdlib>
using namespace std;
 
int main() {
    long long x;
    cin >> x;
    x = llabs(x);
    long long n = 0, s = 0;
    while (s < x || (s - x) % 2 != 0) {
        n++;
        s += n;
    }
    cout << n << endl;
    return 0;
}