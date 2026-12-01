#include <iostream>
using namespace std;

int main() {
    const int SENTINEL = -99;
    int current_number;
    int smallest;
    int largest;
    bool has_data = false;

    cout << "Enter integers one at a time (-99 to stop).\n";
    cout << "Enter an integer: ";

    while (cin >> current_number && current_number != SENTINEL) {
        if (!has_data) {
            smallest = current_number;
            largest = current_number;
            has_data = true;
        } else {
            if (current_number < smallest) {
                smallest = current_number;
            }

            if (current_number > largest) {
                largest = current_number;
            }
        }

        cout << "Enter an integer: ";
    }

    if (!has_data) {
        cout << "No data values were entered.\n";
    } else {
        cout << "Smallest value: " << smallest << '\n';
        cout << "Largest value: " << largest << '\n';
    }

    return 0;
}
