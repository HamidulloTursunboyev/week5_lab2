#include <iostream>
using namespace std;
int main() {
    float number;
    cout << "enter the number of terms" << endl;
    cin >> number;
    double sum = 0;
    for (float i = 1; i <= number; i++) {
        sum += 1 / i;
        cout << "1/"<<i;
        if (i == number) cout << endl;
        else cout << " + ";

    }
    cout<<"the total is"<<sum<<endl;
    return 0;
}