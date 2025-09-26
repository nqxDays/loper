#include <iostream>
using namespace std;

int main() {
    int number, maxNum;

    cout << "Enter seven number:" << endl;

    cin >> maxNum;

    for (int i = 1; i < 7; i++) {
        cin >> number;
        if (number > maxNum) {
            maxNum = number;
        }
    }

    cout << "Max num: " << maxNum << endl;

}