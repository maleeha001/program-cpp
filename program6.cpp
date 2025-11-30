#include <iostream>
using namespace std;
int main() {
    int ageYears;
    cout << "Enter your age in years: ";
    cin >> ageYears;

    int ageMonths = ageYears * 12;

    cout << "Your age in months = " << ageMonths << endl;

    return 0;
}
