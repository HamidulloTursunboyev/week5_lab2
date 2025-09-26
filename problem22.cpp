#include <iostream>
using namespace std;

int main() {
    cout << "i\tKilometers\n";
    for (int i = 1; i <= 10; i++) {
        double km = i * 1.609;
        cout << i << "\t" << km << endl;
    }
    return 0;
}