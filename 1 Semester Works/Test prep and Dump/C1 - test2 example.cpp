#include <iostream>
using namespace std;

void findPerfectSquare(int N) {
  int num = 1;
  while (num * num < N) {
    num++;
  }
  for (int i = 0; i < 5; i++) {
    cout << (num * num) << " " << endl;
    num++;
  }
  cout << endl;
}

int main() {
  int N = 20;
  findPerfectSquare(N);
  return 0;
}