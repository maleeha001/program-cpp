#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c;

    cout << "Enter the three sides: ";
    cin >> a >> b >> c;

    float s = (a + b + c) / 2;
    float area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << "The area of the triangle is: " << area << endl;

    return 0;
}
