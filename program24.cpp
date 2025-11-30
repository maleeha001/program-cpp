#include <iostream>
using namespace std;

int main() {
    int sub1, sub2, sub3, sub4, sub5;

    cout << "Enter marks of 5 subjects: ";
    cin >> sub1 >> sub2 >> sub3 >> sub4 >> sub5;

    int total = sub1 + sub2 + sub3 + sub4 + sub5;
    float average = total / 5.0;

    cout << "\nTotal Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;

    return 0;
}
