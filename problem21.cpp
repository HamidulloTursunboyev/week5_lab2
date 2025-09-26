#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    int s;
    cin >> s;
    for (int i = s; i > 0; i--) {
        cout << i << endl;
        Sleep(1000);
    }
    cout << "stop please";
    return 0;
}