#include<iostream>
using namespace std;

int sumbiggesttwo(int N) {
    int firstn = N % 10000;
    int secondn = (N / 1000) % 10;
    int thirdn = (N / 100) % 10;

    N = secondn + thirdn;
    return N;
}
int main() {
    int N = 8;
    cout << sumbiggesttwo(N) << endl;
    return 0;
}
