#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;
    double func(int a, int b, int &c, int &d) {
        c = (a % 10) + (b % 10);
        d = min(a, b);
        return sqrt(max(a,b));
    }
int main() {
        int a = 34, b = 56;
        int c, d;
        double ret = func(a, b, c, d);
        cout << c << " " << d << " " << ret << endl;
        return 0;
}
