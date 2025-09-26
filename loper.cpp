#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter six number: ";
    cin >> number;

    if (number >= 100000 && number <= 999999) {

        int d1 = number / 100000;          
        int d2 = (number / 10000) % 10;    
        int d3 = (number / 1000) % 10;     
        int d4 = (number / 100) % 10;      
        int d5 = (number / 10) % 10;       
        int d6 = number % 10;              

  
        int first_sum = d1 + d2 + d3;
        int second_sum = d4 + d5 + d6;

        if (first_sum == second_sum)
            cout << "Number happy!" << endl;
        else
            cout << "Not happy" << endl;
    }
    else {
        cout << "Invalid number!" << endl;
    }

}