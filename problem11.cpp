#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer, the input ends if it is 0: ";
    cin >> n;
    int a = n, count_positive = 0, count_negative = 0;
    while (true) {
        if (n == 0) {
            break;
        }
        if (n < 0) {
            count_negative +=1;
        } else if (n > 0) {
            count_positive +=1;
        }
        cin >> n;
        a += n;
    }
    cout << "The number of positivies: " << count_positive;
    cout << "\nThe number of negatives: " << count_negative;
    cout << "\nThe total : " << count_positive + count_negative; //We are not counting 0
    cout << "\nThe average : " << a/(count_positive + count_negative);

    return 0;
}