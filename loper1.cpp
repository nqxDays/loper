#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter four number: ";
    cin >> number;

    if (number >= 1000 && number <= 9999) {
        int d1 = number / 1000;          
        int d2 = (number / 100) % 10;    
        int d3 = (number / 10) % 10;     
        int d4 = number % 10;            

        int newNumber = d2 * 1000 + d1 * 100 + d4 * 10 + d3;

        cout << "New number: " << newNumber << endl;
    }
    else {
        cout << "Invalid!" << endl;
    }

}



