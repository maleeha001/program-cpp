#include <iostream>
using namespace std;

int main() {
    float rupees = 12000;
    float rate = 60;
    float dollars = rupees / rate;

    cout << "Amount in Rupees: " << rupees << endl;
    cout << "Converted amount in Dollars: " << dollars << endl;

    return 0;
}
