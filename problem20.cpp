#include <iostream>
using namespace std;

int main() {
    for (int n = 10000; n <= 100000; n += 10000) {
        double pi = 0;
        double sign = 1;
        for (int i = 1; i <= n; i++) {
            pi += sign / (2 * i - 1);
            sign = -sign;
        }
        pi *= 4;
        cout << n << " " << pi << endl;
    }
    return 0;
}