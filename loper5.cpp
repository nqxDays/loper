#include <iostream>
using namespace std;

int main() {
    double sales1, sales2, sales3;
    double salary1, salary2, salary3;

    cout << "Enter the sales of the first manager: ";
    cin >> sales1;
    cout << "Enter the sales of the second manager: ";
    cin >> sales2;
    cout << "Enter the sales of the third manager: ";
    cin >> sales3;

    salary1 = 200;
    if (sales1 <= 500) salary1 += sales1 * 0.03;
    else if (sales1 <= 1000) salary1 += sales1 * 0.05;
    else salary1 += sales1 * 0.08;

    salary2 = 200;
    if (sales2 <= 500) salary2 += sales2 * 0.03;
    else if (sales2 <= 1000) salary2 += sales2 * 0.05;
    else salary2 += sales2 * 0.08;

    salary3 = 200;
    if (sales3 <= 500) salary3 += sales3 * 0.03;
    else if (sales3 <= 1000) salary3 += sales3 * 0.05;
    else salary3 += sales3 * 0.08;

    if (salary1 >= salary2 && salary1 >= salary3) salary1 += 200;
    else if (salary2 >= salary1 && salary2 >= salary3) salary2 += 200;
    else salary3 += 200;

    cout << "Manager 1: " << salary1 << endl;
    cout << "Manager 2: " << salary2 << endl;
    cout << "Manager 3: " << salary3 << endl;

    return 0;
}
