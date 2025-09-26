#include <iostream>

using namespace std;
int main() {
    int rent =1000;
    int sum=0;
    for (int i = 1; i <= 5; i++) {
        cout <<"The total rent for year " << i << " is "<<(rent)*12<<endl;
        sum=sum+rent*12;
        rent = rent +rent*0.03;

    }
    cout << "the total sum is"<<sum << endl;
      return 0;

}