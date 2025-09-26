#include <iostream>
using namespace std;

int main() {
    int d1, m1, y1, d2, m2, y2;
    cout << "Enter the first date (day, month, year): ";
    cin >> d1 >> m1 >> y1;
    cout << "Enter the second date (day, month, year): ";
    cin >> d2 >> m2 >> y2;

    int daysPerMonth[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

    int days1 = 0;
    for (int y = 1; y < y1; y++)
        days1 += ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? 366 : 365;
    for (int m = 1; m < m1; m++) {
        if (m == 2 && ((y1 % 400 == 0) || (y1 % 4 == 0 && y1 % 100 != 0)))
            days1 += 29;
        else
            days1 += daysPerMonth[m - 1];
    }
    days1 += d1;

    int days2 = 0;
    for (int y = 1; y < y2; y++)
        days2 += ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? 366 : 365;
    for (int m = 1; m < m2; m++) {
        if (m == 2 && ((y2 % 400 == 0) || (y2 % 4 == 0 && y2 % 100 != 0)))
            days2 += 29;
        else
            days2 += daysPerMonth[m - 1];
    }
    days2 += d2;

    int diff = days1 - days2;
    if (diff < 0) diff = -diff;

    cout << "Number of days between dates: " << diff << endl;

}
