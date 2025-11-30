#include <iostream>
#define PI 3.14159
using namespace std;

int main() {
    float radius;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    float area = PI * radius * radius;
    float circumference = 2 * PI * radius;

    cout << "\nArea of the circle = " << area << endl;
    cout << "Circumference of the circle = " << circumference << endl;

    return 0;
}
