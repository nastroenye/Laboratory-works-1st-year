#include<iostream>
using namespace std;

int main() {
    char atbilde;
    do{
        cout << "Atkal? (y/n): ";
        cin >> atbilde;

    } while (atbilde == 'y' || atbilde == 'Y');

    return 0;
}
