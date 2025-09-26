#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter the number" << endl;
    cin >> n;
    string n_string= to_string(n);
    int size = n_string.size();
    int sum = 0;
    for (int i = 0; i < size; i++){
        int n_digit=n_string[i]-'0';
    sum += n_digit;
}
    cout << "the sum is"<<sum << endl;
    return 0;


}