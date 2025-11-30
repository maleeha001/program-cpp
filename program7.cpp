#include <iostream>
using namespace std;

int main() {
    int rollNo, pf, ic, cg, total;
    float average;

    cout << "Enter Roll No: ";
    cin >> rollNo;

    cout << "Enter marks in Programming Fundamentals: ";
    cin >> pf;
    cout << "Enter marks in Introduction to Computing: ";
    cin >> ic;
    cout << "Enter marks in Computer Graphics: ";
    cin >> cg;

    total = pf + ic + cg;
    average = total / 3.0;

    cout << "\nRoll No: " << rollNo << endl;
    cout << "Programming Fundamentals: " << pf << endl;
    cout << "Introduction to Computing: " << ic << endl;
    cout << "Computer Graphics: " << cg << endl;
    cout << "Total Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;

    return 0;
}
