#include <iostream>
using namespace std;

int perfectCube(int n) {
    int num = 1;
    while (num * num * num < n) {
        num++;
    }
    for (int i = 0; i < 5; i++) {
    cout << (num * num * num) << " " << endl;
    num++;
  }

}

int main() {
    int n = 20;
    perfectCube(n);
    return 0;
}
