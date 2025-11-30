#include <iostream>
using namespace std;

int main() {
    int hours, minutes, seconds;

    cout << "Enter time in hours, minutes and seconds: ";
    cin >> hours >> minutes >> seconds;

    int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

    cout << "Total time in seconds = " << totalSeconds << endl;

    return 0;
}
