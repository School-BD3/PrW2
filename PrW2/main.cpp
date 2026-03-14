#include <iostream>
#include <limits>

using namespace std;

bool readEvent(const string& name) {
    int value;

    while (true) {
        cout << "Did event " << name << " occur? (1 = yes, 0 = no): ";
        cin >> value;

        if (cin.fail()) {
            cout << "Error: invalid input. Enter 0 or 1.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (value != 0 && value != 1) {
            cout << "Error: please enter only 0 or 1.\n";
            continue;
        }

        return value == 1;
    }
}

int main() {
    cout << "Check event: none of A, B, C, D occurred\n\n";

    bool A = readEvent("A");
    bool B = readEvent("B");
    bool C = readEvent("C");
    bool D = readEvent("D");

    bool result = (!A && !B && !C && !D);

    cout << "\nResult:\n";

    if (result) {
        cout << "Event occurred: none of A, B, C, D happened.\n";
    }
    else {
        cout << "Event did NOT occur: at least one event happened.\n";
    }

    return 0;
}