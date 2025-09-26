#include <iostream>
using namespace std;
int main() {

    long binary;
    cin >> binary;
    int decimal = 0, base = 1;
    while (binary > 0) {
        decimal += (binary % 10) * base;
        binary /= 10;
        base *= 2;
    }
    cout << decimal;
    return 0;
}