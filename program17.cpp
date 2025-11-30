#include <iostream>
using namespace std;

int main() {
    float num = 15.58971;
    int integralPart = (int)num;
    float fractionalPart = num - integralPart;

    cout << "Number = " << num << endl;
    cout << "Integral Part = " << integralPart << endl;
    cout << "Fractional Part = " << fractionalPart << endl;

    return 0;
}
