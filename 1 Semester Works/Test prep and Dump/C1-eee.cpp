#include<iostream>
#include<algorithm>
using namespace std;

bool func(int a, int &b, int c, double &d) {
    bool ret = 0;
    if (a % 2 == 0 && b % 2 == 0 && c % 2 == 0)
        ret = 1;
    if (a * c > b)
        b = a * c;
    d = (min(a, b) + min(b, c)) / 2.0;
    return ret;
}

int main () {
    int a = 5, b = 9, c = -4;
    double d;
    bool ret = func (a, b, c, d);
    cout << a << " " << b << " " << c << " " << ret << " " << d << endl;
    return 0;
}
