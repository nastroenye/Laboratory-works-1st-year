#include<iostream>
using namespace std;

void fillSquare(int A[], int N) {
    for (int i = 0; i < N + 1; ++i) {
        A[i] = i * i;
    }
}
int main() {
    int N = 10;
    int A[N];
    fillSquare(A, N);
    cout << "A = {";
    for (int i = 1; i < N + 1; ++i) {
        cout << A[i];
        if (i < N) {
            cout << ", ";
        }
    }
    cout << "}" << endl;
}
