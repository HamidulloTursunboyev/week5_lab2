#include <iostream>
using namespace std;
int main() {
    int n = 0;
    int power = 1;

    while (power * 2 < 30000) {power *= 2;n++;}
    cout << "Largest n is " << n << endl;
    return 0;
}