#include <iostream>
using namespace std;

int main() {
    int A[100];
    int n;

    cout << "Enter the number of elements in the array: ";
    cin >> n;

    cout << "Enter the elements of the array:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // Find the first and last odd numbers
    int firstNegIndex = -1, lastNegIndex = -1;
    for (int i = 0; i < n; i++) {
        if (A[i] % 2 != 0) {
            if (firstNegIndex == -1) {
                firstNegIndex = i;
            }
            lastNegIndex = i;
        }
    }

    if (firstNegIndex == -1 || lastNegIndex == -1 || firstNegIndex == lastNegIndex) {
        cout << "There should be at least two odd numbers." << endl;
    } else {
        // Calculate the sum of elements between the first and last negative numbers
        double sum = 0;
        for (int i = firstNegIndex + 1; i < lastNegIndex; i++) {
            if (A[i] % 2 == 0) {
                sum += A[i];
            }
        }
        cout << "The sum of elements between the first and last negative numbers is: " << sum << endl;
    }

    return 0;
}
