#include <iostream>
using namespace std;

int main() {
    int distAB, distBC, weight;
    cout << "Enter distance A-B: ";
    cin >> distAB;
    cout << "Enter distance B-C: ";
    cin >> distBC;
    cout << "Enter the weight of the cargo (kg): ";
    cin >> weight;

    int fuelAB, fuelBC;

    if (weight <= 500) {
        fuelAB = distAB * 1;
        fuelBC = distBC * 1;
    }
    else if (weight <= 1000) {
        fuelAB = distAB * 4;
        fuelBC = distBC * 4;
    }
    else if (weight <= 1500) {
        fuelAB = distAB * 7;
        fuelBC = distBC * 7;
    }
    else if (weight <= 2000) {
        fuelAB = distAB * 9;
        fuelBC = distBC * 9;
    }
    else {
        cout << "The aircraft cannot lift loads exceeding 2000 kg!" << endl;
        return 0;
    }

    if (fuelAB > 300 || fuelBC > 300) {
        cout << "It is impossible to cover such a distance with such a load!" << endl;
        return 0;
    }

    int fuelLeft = 300 - fuelAB;

    int needAtB = 0;
    if (fuelBC > fuelLeft) {
        needAtB = fuelBC - fuelLeft;
    }

    cout << "Minimum refuelling at point B: " << needAtB << " l" << endl;

}